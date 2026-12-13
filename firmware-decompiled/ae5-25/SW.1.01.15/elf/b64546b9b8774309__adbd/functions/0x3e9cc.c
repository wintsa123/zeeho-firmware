// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_0003e9cc
// 地址：0x3e9cc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e9cc(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uVar2;

  sVar1 = strlen(param_2);
  uVar2 = FUN_0003e654(param_1,param_2,sVar1);
  return uVar2;
}
