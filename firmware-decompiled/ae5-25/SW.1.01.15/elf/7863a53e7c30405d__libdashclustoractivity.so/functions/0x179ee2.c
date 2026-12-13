// 功能：返回表达式 *(undefined4 *)(&DAT_001a8fa8 + (param_1 * 5 + param_2) * 4) 的值。
// 名称：MQRspec_getECCLength
// 地址：0x179ee2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 MQRspec_getECCLength(int param_1,int param_2)

{
  return *(undefined4 *)(&DAT_001a8fa8 + (param_1 * 5 + param_2) * 4);
}
