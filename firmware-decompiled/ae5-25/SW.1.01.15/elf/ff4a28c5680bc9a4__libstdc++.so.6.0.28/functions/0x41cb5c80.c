// 功能：复制指定字节数的内存（memcpy）。
// 名称：set
// 地址：0x41cb5c80
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_parallel::_Settings::set(__gnu_parallel::_Settings&) */

void __gnu_parallel::_Settings::set(_Settings *param_1)

{
  memcpy(&DAT_41d6ab48,param_1,0x15c);
  return;
}
