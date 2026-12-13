// 功能：功能未能确认；可见对 direct_log_default 的调用。
// 名称：direct_log_flush
// 地址：0x18f50
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_log_flush(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar2 = direct_log_default();
    if (*(code **)(iVar2 + 0x28) == (code *)0x0) {
      return 0x192fa3ad;
    }
                    /* WARNING: Could not recover jumptable at 0x00018f6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iVar2 + 0x28))(iVar2,param_2);
    return uVar1;
  }
  if (*(code **)(param_1 + 0x28) == (code *)0x0) {
    return 0x192fa3ad;
  }
                    /* WARNING: Could not recover jumptable at 0x00018f56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x28))();
  return uVar1;
}
