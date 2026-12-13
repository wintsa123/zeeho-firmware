// 功能：功能未能确认；可见对 __android_log_print、CsrPmemAlloc 的调用。
// 名称：L2CA_RawModeReq
// 地址：0x28559c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_RawModeReq(undefined2 param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","L2CA_RawModeReq");
  }
  iVar3 = __stack_chk_guard;
  uVar4 = 2;
  if ((param_3 == 0) && (uVar4 = 0, param_2 != 0)) {
    uVar4 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar2 = (undefined2 *)CsrPmemAlloc(8);
  iVar1 = __stack_chk_guard;
  puVar2[2] = uVar4;
  puVar2[1] = param_1;
  puVar2[3] = param_4;
  *puVar2 = 0x513;
  if (iVar3 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(L2CAP_IFACEQUEUE,5,puVar2);
  return;
}
