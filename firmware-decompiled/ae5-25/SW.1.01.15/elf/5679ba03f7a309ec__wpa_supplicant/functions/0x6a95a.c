// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x75 处的操作。
// 名称：FUN_0006a95a
// 地址：0x6a95a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006a95a(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000252ba(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined1 *)(param_1 + 0x75) = 0;
  }
  return;
}
