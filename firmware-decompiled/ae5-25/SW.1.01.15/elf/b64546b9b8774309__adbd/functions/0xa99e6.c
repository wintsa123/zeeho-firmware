// 功能：功能未能确认；可见对 strncpy 的调用。
// 名称：FUN_000a99e6
// 地址：0xa99e6
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000a99e6(char *param_1)

{
  if (param_1 == (char *)0x0) {
    DAT_000e5278 = 0;
  }
  else {
    strncpy(&DAT_000e5278,param_1,0x4f);
    DAT_000e52c7 = 0;
  }
  return;
}
