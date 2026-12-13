// 功能：功能未能确认；I²C 总线的归还路径（i2c_put_adapter），调用 put_device、module_put。
// 名称：i2c_put_adapter
// 地址：0xc05ecadc
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_put_adapter(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  put_device(param_1 + 0xe);
  module_put(*param_1);
  return;
}
