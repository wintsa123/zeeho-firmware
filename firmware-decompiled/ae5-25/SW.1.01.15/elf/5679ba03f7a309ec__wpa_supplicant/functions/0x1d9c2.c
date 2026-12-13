// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x5c 处的操作。
// 名称：FUN_0001d9c2
// 地址：0x1d9c2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001d9c2(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0xc);
    FUN_0001d9a2();
  }
  return;
}
