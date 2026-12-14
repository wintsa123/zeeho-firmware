// 功能：实现 CsrBtAvrcpFreeUpstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，操作全局量 LAB_0017252c、LAB_00172614，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpFreeUpstreamMessageContents
// 地址：0x172514
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpFreeUpstreamMessageContents(int param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (param_1 != 0x11b) goto LAB_0017252c;
  uVar1 = *param_2;
  if (uVar1 == 0x820a) {
LAB_00172614:
    CsrPmemFree(*(undefined4 *)(param_2 + 10));
    param_2[10] = 0;
    param_2[0xb] = 0;
    goto LAB_0017252c;
  }
  if (uVar1 < 0x820b) {
    if (uVar1 != 0x8204) {
      if (uVar1 < 0x8205) {
        if (uVar1 != 0x8006) {
          if (uVar1 == 0x8203) goto LAB_001725ce;
          if (uVar1 != 0x8005) goto LAB_0017252c;
        }
        CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
        param_2[0xc] = 0;
        param_2[0xd] = 0;
        CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
        param_2[0xe] = 0;
        param_2[0xf] = 0;
        CsrPmemFree(*(undefined4 *)(param_2 + 0x16));
        param_2[0x16] = 0;
        param_2[0x17] = 0;
        CsrPmemFree(*(undefined4 *)(param_2 + 0x18));
        param_2[0x18] = 0;
        param_2[0x19] = 0;
        goto LAB_0017252c;
      }
      if ((uVar1 != 0x8206) && (0x8205 < uVar1)) {
        if (uVar1 != 0x8207) goto LAB_0017252c;
LAB_001725ce:
        CsrPmemFree(*(undefined4 *)(param_2 + 2));
        param_2[2] = 0;
        param_2[3] = 0;
        goto LAB_0017252c;
      }
    }
LAB_001725e2:
    CsrPmemFree(*(undefined4 *)(param_2 + 4));
    param_2[4] = 0;
    param_2[5] = 0;
  }
  else {
    if (uVar1 != 0x8215) {
      if (0x8215 < uVar1) {
        if (uVar1 != 0x8221) {
          if (0x8221 < uVar1) {
            if (uVar1 == 0x8222) goto LAB_001725ce;
            if (uVar1 != 0x822e) goto LAB_0017252c;
            goto LAB_0017256a;
          }
          if (uVar1 != 0x8220) goto LAB_0017252c;
        }
        goto LAB_001725e2;
      }
      if (uVar1 == 0x8211) goto LAB_00172614;
      if (uVar1 != 0x8214) {
        if (uVar1 != 0x820d) goto LAB_0017252c;
LAB_0017256a:
        CsrPmemFree(*(undefined4 *)(param_2 + 8));
        param_2[8] = 0;
        param_2[9] = 0;
        goto LAB_0017252c;
      }
    }
    CsrPmemFree(*(undefined4 *)(param_2 + 6));
    param_2[6] = 0;
    param_2[7] = 0;
  }
LAB_0017252c:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
