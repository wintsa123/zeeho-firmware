// 功能：实现 bslDisconnectHandler：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、ap_is_log_enable、get_log_level，使用字符串 "%s id=0x%X"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：bslDisconnectHandler
// 地址：0x106054
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void bslDisconnectHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;

  iVar4 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x14);
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  uVar1 = *(undefined2 *)(iVar5 + 2);
  *puVar3 = 6;
  puVar3[1] = uVar1;
  CsrSchedMessagePut(CSR_BT_BSL_IFACEQUEUE,0x112,puVar3);
  iVar2 = __stack_chk_guard;
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s id=0x%X","handleBslDisconnectInd",
                        *(undefined2 *)(iVar5 + 2));
  }
  if (*(short *)(iVar5 + 2) == *(short *)(panAppInstData + 0x20)) {
    stop_turn();
    ap_send_pan_status(panAppInstData + 0x18,1,1,"bt-pan");
    ap_send_pan_disconnect(panAppInstData + 0x18);
    *(undefined2 *)(panAppInstData + 0x20) = 0xffff;
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      if (iVar2 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"known bsl disconnected id:0x%X",
                            *(undefined2 *)(iVar5 + 2));
        return;
      }
      goto LAB_001070d2;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_001070d2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
