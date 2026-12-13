// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_4202d504
// 地址：0x4202d504
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202d504(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  FUN_4202d4e4(param_1,param_2,sVar1,param_4);
  return;
}
