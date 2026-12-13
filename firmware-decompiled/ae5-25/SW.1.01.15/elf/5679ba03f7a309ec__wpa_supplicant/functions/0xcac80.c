// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd9c 处的操作。
// 名称：FUN_000cac80
// 地址：0xcac80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cac80(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xd9c);
  if (iVar2 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0xd9c) = 0;
  uVar1 = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  FUN_000c9d28(uVar1);
  FUN_000cac20(iVar2);
  return;
}
