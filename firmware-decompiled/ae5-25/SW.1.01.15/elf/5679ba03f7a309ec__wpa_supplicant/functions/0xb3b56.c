// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_000b3b56
// 地址：0xb3b56
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b3b56(undefined4 param_1,char *param_2)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  FUN_000b3498(param_1,0xc);
  FUN_000b34ca(param_1,sVar1);
  sVar1 = strlen(param_2);
  FUN_000b34a6(param_1,param_2,sVar1);
  return;
}
