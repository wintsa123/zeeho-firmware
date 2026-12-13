// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_0002a5f4
// 地址：0x2a5f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002a5f4(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0002a560();
  FUN_000b13bc(*(undefined4 *)((int)param_1 + 0x38),0);
  FUN_000b13bc(*(undefined4 *)((int)param_1 + 0x3c),0);
  memset(param_1,0,0x50);
  return;
}
