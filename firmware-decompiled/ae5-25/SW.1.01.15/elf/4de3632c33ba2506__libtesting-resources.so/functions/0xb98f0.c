// 功能：功能未能确认；可见对 ios_base::setf 的调用。
// 名称：uppercase
// 地址：0xb98f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::uppercase(std::ios_base&) */

ios_base * std::uppercase(ios_base *param_1)

{
  ios_base::setf(param_1,0x4000);
  return param_1;
}
