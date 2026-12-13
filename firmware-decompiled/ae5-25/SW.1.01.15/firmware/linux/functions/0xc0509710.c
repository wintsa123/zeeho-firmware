// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：crypto_kpp_init_tfm
// 地址：0xc0509710
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_kpp_init_tfm(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (*(int *)(*(int *)(param_1 + 0x20) + -0x2c) != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0xc0509709;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x20) + -0x30);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc0509728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
