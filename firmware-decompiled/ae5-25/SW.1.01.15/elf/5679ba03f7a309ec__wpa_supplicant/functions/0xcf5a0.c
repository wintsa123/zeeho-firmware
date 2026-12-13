// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd0 处的操作。
// 名称：FUN_000cf5a0
// 地址：0xcf5a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cf5a0(int param_1)

{
  code *pcVar1;

  if (*(int *)(param_1 + 0xd0) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0xd0) = 0;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x20);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(param_1 + 0x128));
  }
  FUN_00020a34(param_1,3,"WPA: TKIP countermeasures stopped");
  FUN_000d58fc(param_1);
  FUN_000d5814(param_1,0);
  return;
}
