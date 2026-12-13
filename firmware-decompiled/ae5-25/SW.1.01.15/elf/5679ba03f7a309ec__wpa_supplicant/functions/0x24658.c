// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xde0 处的操作。
// 名称：FUN_00024658
// 地址：0x24658
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00024658(int param_1)

{
  uint uVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0xde0) == 0) {
    return;
  }
  uVar2 = 0;
  do {
    uVar1 = 0;
    do {
      if ((int)((7U >> (uVar1 & 0xff)) << 0x1f) < 0) {
        FUN_000241fc(param_1,uVar2 & 0xff,uVar1);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 3);
    uVar2 = uVar2 + 1;
  } while (uVar2 != 4);
  FUN_00024290(param_1,1);
  free(*(void **)(param_1 + 0xde0));
  *(undefined4 *)(param_1 + 0xde0) = 0;
  FUN_000204c8(2,"WMM AC: WMM AC is disabled");
  return;
}
