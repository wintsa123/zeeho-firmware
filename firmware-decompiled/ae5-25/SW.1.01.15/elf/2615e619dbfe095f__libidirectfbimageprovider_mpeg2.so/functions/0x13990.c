// 功能：实现 MPEG2_Output_Last_Frame_of_Sequence：处理相关业务逻辑；调用 MPEG2_Write_Frame、puts，使用字符串 "last frame incomplete, not stored"，根据条件分支处理，读写参数对象字段。
// 名称：MPEG2_Output_Last_Frame_of_Sequence
// 地址：0x13990
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Output_Last_Frame_of_Sequence(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x54c) == 0) {
    MPEG2_Write_Frame(param_1,param_1 + 0x508,param_2 + -1);
    return;
  }
  puts("last frame incomplete, not stored");
  return;
}
