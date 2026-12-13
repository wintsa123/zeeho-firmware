// 功能：功能未能确认；可见对 i2c_do_del_adapter 的调用。
// 名称：__process_removed_adapter
// 地址：0xc05eb9a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __process_removed_adapter(int param_1)

{
  i2c_do_del_adapter(param_1 + -0x1c);
  return 0;
}
