// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_000202dc
// 地址：0x202dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000202dc(char *param_1)

{
  size_t sVar1;

  if (param_1 == (char *)0x0) {
    return;
  }
  sVar1 = strlen(param_1);
  FUN_000202ce(param_1,sVar1);
  free(param_1);
  return;
}
