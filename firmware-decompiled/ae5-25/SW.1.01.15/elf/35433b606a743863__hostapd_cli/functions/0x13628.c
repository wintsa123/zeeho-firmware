// 功能：功能未能确认；可见对 unlink 的调用。
// 名称：FUN_00013628
// 地址：0x13628
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00013628(char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  unlink(param_1);
  return;
}
