// 功能：功能未能确认；可见对 _regmap_multi_reg_write 的调用。
// 名称：regmap_multi_reg_write_bypassed
// 地址：0xc058e620
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
regmap_multi_reg_write_bypassed
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;

  (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
  uVar1 = *(undefined1 *)(param_1 + 0xfd);
  *(undefined1 *)(param_1 + 0xfd) = 1;
  uVar2 = _regmap_multi_reg_write(param_1,param_2,param_3,1,param_4);
  *(undefined1 *)(param_1 + 0xfd) = uVar1;
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
  return uVar2;
}
