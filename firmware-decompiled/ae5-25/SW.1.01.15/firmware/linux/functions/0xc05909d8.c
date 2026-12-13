// 功能：功能未能确认；设备资源管理的初始化路径（__devm_regmap_init_i2c），调用 regmap_get_i2c_bus、__devm_regmap_init。
// 名称：__devm_regmap_init_i2c
// 地址：0xc05909d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __devm_regmap_init_i2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = regmap_get_i2c_bus();
  if (uVar1 < 0xfffff001) {
    __devm_regmap_init(param_1 + 0x20,uVar1,param_1 + 0x20,param_2,param_3,param_4);
  }
  return;
}
