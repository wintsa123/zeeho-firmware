// 功能：返回表达式 *(undefined4 *)(&DAT_001a9210 + param_1 * 0x1c) 的值。
// 名称：QRspec_getRemainder
// 地址：0x17b918
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRspec_getRemainder(int param_1)

{
  return *(undefined4 *)(&DAT_001a9210 + param_1 * 0x1c);
}
