// 功能：实现 png_convert_from_struct_tm：转换、编码或序列化数据；读写参数对象字段，使用常量 0x76c。
// 名称：png_convert_from_struct_tm
// 地址：0x23e64
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_convert_from_struct_tm(short *param_1,undefined4 *param_2)

{
  *param_1 = (short)param_2[5] + 0x76c;
  *(char *)(param_1 + 1) = (char)param_2[4] + '\x01';
  *(char *)((int)param_1 + 3) = (char)param_2[3];
  *(char *)(param_1 + 2) = (char)param_2[2];
  *(char *)((int)param_1 + 5) = (char)param_2[1];
  *(char *)(param_1 + 3) = (char)*param_2;
  return;
}
