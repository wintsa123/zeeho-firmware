// 功能：功能未能确认；可见对 __android_log_print、CsrSchedTimerSet 的调用。
// 名称：CsrBtCmSmSppRepairIndSend
// 地址：0x19d134
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmSppRepairIndSend(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"sm spp repair");
  }
  *(undefined4 *)(param_1 + 0xf8) = param_2;
  *(undefined4 *)(param_1 + 0xfc) = param_3;
  uVar3 = CsrSchedTimerSet(300000,&DAT_0019c3e5,0,param_1);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x100) = uVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
