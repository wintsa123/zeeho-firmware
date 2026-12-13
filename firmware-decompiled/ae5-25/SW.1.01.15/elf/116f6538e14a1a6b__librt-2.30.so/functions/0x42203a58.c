// 功能：功能未能确认；可见对 entry 的调用。
// 名称：FUN_42203a58
// 地址：0x42203a58
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_42203a58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined **ppuVar3;

  puVar2 = &DAT_4221523c;
  ppuVar3 = &__DT_PLTGOT;
  uVar1 = DAT_4221523c;
  if (DAT_4221523c == 0) {
    entry();
    uVar1 = *puVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x42203a76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(uVar1 ^ *(uint *)ppuVar3[0x43]))(param_1,param_2,param_3);
  return;
}
