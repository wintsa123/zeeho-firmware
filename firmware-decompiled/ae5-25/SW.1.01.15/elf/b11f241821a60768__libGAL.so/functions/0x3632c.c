// 功能：实现 gcoOS_StrToInt：处理相关业务逻辑；调用 strtol，读写参数对象字段，返回处理结果。
// 名称：gcoOS_StrToInt
// 地址：0x3632c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_StrToInt(char *param_1,long *param_2)

{
  long lVar1;

  lVar1 = strtol(param_1,(char **)0x0,10);
  *param_2 = lVar1;
  return 0;
}
