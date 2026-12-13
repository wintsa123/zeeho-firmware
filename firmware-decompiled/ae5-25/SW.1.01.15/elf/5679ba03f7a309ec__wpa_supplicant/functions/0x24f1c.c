// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00024306。
// 名称：FUN_00024f1c
// 地址：0x24f1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00024f1c(int param_1)

{
  uint uVar1;

  if ((*(int *)(param_1 + 0xde0) != 0) && (*(char *)(param_1 + 0xe20) != '\0')) {
    FUN_000204c8(2,"WMM AC: Restore %u saved tspecs");
    for (uVar1 = 0; uVar1 < *(byte *)(param_1 + 0xe20); uVar1 = uVar1 + 1) {
      FUN_00024306(param_1,param_1 + 0xdc,*(int *)(param_1 + 0xe1c) + uVar1 * 0x3f);
    }
  }
  return 0;
}
