// 功能：注销占位 dummy I2C 客户端：调用 device_unregister 释放 dummy 设备。
// 名称：__unregister_dummy
// 地址：0xc05ebe80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __unregister_dummy(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x30) != &DAT_c082bcf4) {
    return 0;
  }
  if (param_1 != 0x20) {
    device_unregister();
  }
  return 0;
}
