// 功能：功能未能确认；可见对 unlink 的调用。
// 名称：FUN_000250f4
// 地址：0x250f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000250f4(char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  unlink(param_1);
  return;
}
