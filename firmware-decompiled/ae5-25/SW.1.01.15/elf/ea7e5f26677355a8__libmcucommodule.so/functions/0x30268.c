// 功能：功能未能确认；可见对 QString::arg 的调用。
// 名称：arg
// 地址：0x30268
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QString::arg(int, int, int, QChar) const */

undefined4 QString::arg(undefined4 param_1)

{
  ::QString::arg();
  return param_1;
}
