// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_000447b4
// 地址：0x447b4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000447b4(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00044720();
  FUN_00075458(*(undefined4 *)((int)param_1 + 0x38),0);
  FUN_00075458(*(undefined4 *)((int)param_1 + 0x3c),0);
  memset(param_1,0,0x50);
  return;
}
