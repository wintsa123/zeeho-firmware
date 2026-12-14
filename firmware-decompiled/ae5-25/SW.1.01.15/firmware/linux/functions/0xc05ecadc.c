// 功能：释放 I2C 适配器引用：对适配器内嵌设备执行 put_device，并释放其所属模块引用；空指针直接返回。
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
