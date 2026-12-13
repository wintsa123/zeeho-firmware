// 功能：返回表达式 param_1 & *(ushort *)(theAPP._0_4_ + 0xb8) 的值。
// 名称：app_is_profile_enabled
// 地址：0x40670
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

ushort app_is_profile_enabled(ushort param_1)

{
  return param_1 & *(ushort *)(theAPP._0_4_ + 0xb8);
}
