// 功能：功能未能确认；可见对 __aeabi_uidivmod、_regmap_raw_write 的调用。
// 名称：regmap_raw_write
// 地址：0xc058dfa4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_raw_write(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int extraout_r1;

  if ((((*(int *)(param_1 + 0x48) == 0) || (*(int *)(*(int *)(param_1 + 0x48) + 4) == 0)) ||
      (*(int *)(param_1 + 0x3c) == 0)) ||
     ((*(int *)(param_1 + 0x38) == 0 ||
      (__aeabi_uidivmod(param_4,*(undefined4 *)(param_1 + 0x30),param_3,*(int *)(param_1 + 0x38),
                        param_4), extraout_r1 != 0)))) {
    uVar1 = 0xffffffea;
  }
  else {
    if (*(uint *)(param_1 + 0x120) == 0 || param_4 <= *(uint *)(param_1 + 0x120)) {
      (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
      uVar1 = _regmap_raw_write(param_1,param_2,param_3,param_4);
      (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
      return uVar1;
    }
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}
