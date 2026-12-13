// 功能：功能未能确认；可见对 unlink 的调用。
// 名称：FUN_00034110
// 地址：0x34110
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00034110(char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  unlink(param_1);
  return;
}
