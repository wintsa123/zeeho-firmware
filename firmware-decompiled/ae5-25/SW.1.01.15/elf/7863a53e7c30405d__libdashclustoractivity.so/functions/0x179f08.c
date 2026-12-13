// 功能：按编码模式和微型二维码版本查表读取长度指示字段的位数。
// 名称：MQRspec_lengthIndicator
// 地址：0x179f08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 MQRspec_lengthIndicator(int param_1,int param_2)

{
  return *(undefined4 *)(&DAT_001a9008 + (param_2 + -1 + param_1 * 4) * 4);
}
