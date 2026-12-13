// 功能：将调用转交给 hashmapForEach。
// 名称：str_parms_dump
// 地址：0x42184194
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void str_parms_dump(undefined4 *param_1)

{
  hashmapForEach(*param_1,&LAB_42183e88_1,param_1);
  return;
}
