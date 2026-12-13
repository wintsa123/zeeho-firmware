// 功能：功能未能确认；可见对 unlink 的调用。
// 名称：FUN_00016e64
// 地址：0x16e64
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00016e64(char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  unlink(param_1);
  return;
}
