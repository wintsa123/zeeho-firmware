// 功能：将有符号整数以算术右移补齐高字，保留宽度、进制及填充字符后调用 QString::arg 的宽整数重载。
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
