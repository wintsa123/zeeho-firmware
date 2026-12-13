// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：FUN_001cf274
// 地址：0x1cf274
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cf274(undefined4 param_1,char *param_2,size_t param_3)

{
  snprintf(param_2,param_3,"%u",param_1);
  return;
}
