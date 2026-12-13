// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：str_parms_add_float
// 地址：0x4218408c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void str_parms_add_float(float param_1,undefined4 param_2,undefined4 param_3)

{
  char acStack_28 [24];

  snprintf(acStack_28,0x17,"%.10f",(double)param_1);
  str_parms_add_str(param_2,param_3,acStack_28);
  return;
}
