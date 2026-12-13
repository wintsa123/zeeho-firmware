// 功能：功能未能确认；可见对 strspn 的调用。
// 名称：FUN_000150b0
// 地址：0x150b0
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000150b0(char *param_1)

{
  size_t sVar1;

  if (param_1 != (char *)0x0) {
    for (; *param_1 != '\0'; param_1 = param_1 + sVar1 + 1) {
      sVar1 = strspn(param_1,"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_-.");
      if (param_1[sVar1] != '\0') {
        param_1[sVar1] = '_';
      }
    }
  }
  return;
}
