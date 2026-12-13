// 功能：QAbstractFileEngine：设置 尺寸。
// 名称：setSize
// 地址：0x4154e232
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngine::setSize(long long) */

ulonglong QAbstractFileEngine::setSize(longlong param_1)

{
  return param_1 & 0xffffffff00000000;
}
