// 功能：功能未能确认；可见对 __aeabi_uidivmod、_regmap_raw_write 的调用。
// 名称：regmap_raw_write_async
// 地址：0xc058e000
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_raw_write_async(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int extraout_r1;

  __aeabi_uidivmod(param_4,*(undefined4 *)(param_1 + 0x30));
  if ((extraout_r1 == 0) && ((*(int *)(param_1 + 0xdc) - 1U & param_2) == 0)) {
    (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
    *(undefined1 *)(param_1 + 0x54) = 1;
    uVar1 = _regmap_raw_write(param_1,param_2,param_3,param_4);
    *(undefined1 *)(param_1 + 0x54) = 0;
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
