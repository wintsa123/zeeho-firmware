// 功能：功能未能确认；可见对 __system_property_foreach 的调用。
// 名称：__system_property_find_nth
// 地址：0x42185d2c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 __system_property_find_nth(void)

{
  __system_property_foreach(&LAB_42185628_1);
  return 0;
}
