// 功能：返回表达式 *(undefined4 *)(&DAT_001a9214 + (param_1 * 7 + param_2) * 4) 的值。
// 名称：QRspec_getECCLength
// 地址：0x17b8bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRspec_getECCLength(int param_1,int param_2)

{
  return *(undefined4 *)(&DAT_001a9214 + (param_1 * 7 + param_2) * 4);
}
