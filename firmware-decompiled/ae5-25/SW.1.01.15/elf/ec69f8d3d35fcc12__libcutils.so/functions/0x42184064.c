// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：str_parms_add_int
// 地址：0x42184064
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void str_parms_add_int(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  snprintf((char *)&uStack_1c,0xc,"%d",param_3,param_1);
  str_parms_add_str(param_1,param_2,&uStack_1c);
  return;
}
