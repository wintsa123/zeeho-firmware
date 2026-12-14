// 功能：恢复 GATT 扫描参数请求，核对两个时间字段并更新应用缓存，按参与数量和整数比决定是否重新启动扫描。
// 名称：FUN_002ddca8
// 地址：0x2ddca8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2 与 Thumb 指令复核，按调用和返回边界手工还原

void FUN_002ddca8(byte *ctx, byte *queue)
{
  uint guard = __stack_chk_guard;
  byte *req = *(byte **)(queue + 0x10);
  byte *list = ctx + 0x28;
  byte *item = CsrCmnListSearch(list, *(code **)0x46d084, req + 4);
  uint status = 0;
  if (!item) {
    CsrStateEventExceptionWithInfo("CSR_BT_GATT_PARAM_SCAN_REQ no appElement",
                                  0x131, *(ushort *)req, 0, (char *)0x43a21c, 0x49d);
    goto restore;
  }
  ushort interval = *(ushort *)(req + 8), window = *(ushort *)(req + 10);
  if ((ushort)(interval - 4) > 0x3ffc || (ushort)(window - 4) > 0x3ffc) {
    if (ap_is_log_enable() && get_log_level() > 1)
      __android_log_print(4, "goc", "%s %d", "csrBtGattParamScanRestoreHandler", 0x495);
    status = 1;
    goto confirm;
  }
  byte *params = *(byte **)(item + 0x48);
  if (!params) {
    params = memset(CsrPmemAlloc(20), 0, 20);
    *(byte **)(item + 0x48) = params;
  }
  *(ushort *)(params + 2) = interval;
  *(ushort *)(params + 4) = window;
  if (*(ushort *)(item + 0x54) & 2) {
    byte *current = *(byte **)(ctx + 4);
    byte *active = *(byte **)(current + 0x48);
    if (!active) {
      CsrStateEventExceptionWithInfo("No Private scan params", 0x131, *(ushort *)req,
                                    0, (char *)0x43a21c, 0x48d);
      goto confirm;
    }
    struct { byte *ctx; ushort count; } walk = {ctx, 0};
    CsrCmnListIterate(list, FUN_002dce4c, &walk);
    ushort oldInterval = *(ushort *)(active + 2), oldWindow = *(ushort *)(active + 4);
    // 只有一项且参数变化时直接更新，否则比较两个无符号整除结果的低半字。
    if ((walk.count == 1 && (interval != oldInterval || window != oldWindow)) ||
        (ushort)__aeabi_uidiv(window, interval) > (ushort)__aeabi_uidiv(oldWindow, oldInterval)) {
      *(ushort *)(active + 2) = interval;
      *(ushort *)(active + 4) = window;
      if ((*(ushort *)(current + 0x54) & 3) == 2) {
        CsrBtGattStartScanProcedure(ctx, 2);  // 0x2ddd74 从状态取低两位，命中 2 后保留 r1。
        goto done;
      }
    }
  }
confirm:
  CsrBtGattStdCfmSend(0x8028, *(uint *)(req + 4), status, 0x2e);
restore:
  CsrBtGattQueueRestoreHandler(ctx, queue);
done:
  if (guard != __stack_chk_guard) __stack_chk_fail();
}
