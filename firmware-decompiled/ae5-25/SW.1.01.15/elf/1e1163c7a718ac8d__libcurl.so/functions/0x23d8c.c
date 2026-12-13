// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_00023d8c
// 地址：0x23d8c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00023d8c(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  FUN_00023d40(param_1,param_2,sVar1,param_4);
  return;
}
