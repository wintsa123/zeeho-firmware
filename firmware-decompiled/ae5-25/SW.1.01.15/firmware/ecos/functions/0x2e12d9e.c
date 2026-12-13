// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x68 处的操作。
// 名称：FUN_ram_02e12d9e
// 地址：0x2e12d9e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e12d9e(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  *(uint *)(param_1 + 0x5c) = (uint)*(byte *)(param_1 + 0x142);
  *(uint *)(param_1 + 0x60) = (uint)*(byte *)(param_1 + 0x141);
  *(uint *)(param_1 + 100) = (uint)*(byte *)(param_1 + 0x144);
  uVar1 = 0;
  if ((*(byte *)(param_1 + 0x142) != 0) && (uVar1 = 0, (*(uint *)(param_1 + 0x4c) >> 4 & 1) != 0)) {
    uVar1 = FUN_ram_02d8b4be(*(int *)(param_1 + 0x37a4) + (uint)*(byte *)(param_1 + 0x13f) * 0x30);
    *(uint *)(param_1 + 0x74) =
         (uint)*(byte *)((uint)*(byte *)(param_1 + 0x13f) + param_1 + 0x10a) -
         (uint)*(byte *)(param_1 + 0x10a);
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  uVar2 = 0;
  if ((*(char *)(param_1 + 0x141) != '\0') && (uVar2 = 0, (*(uint *)(param_1 + 0x4c) >> 5 & 1) != 0)
     ) {
    uVar2 = FUN_ram_02d8b4b2(*(int *)(param_1 + 0x37a8) + (uint)*(byte *)(param_1 + 0x13e) * 100);
    *(uint *)(param_1 + 0x78) =
         (uint)*(byte *)((uint)*(byte *)(param_1 + 0x13e) + param_1 + 0x102) -
         (uint)*(byte *)(param_1 + 0x102);
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  if (*(char *)(param_1 + 0x144) != '\0') {
    *(uint *)(param_1 + 0x7c) =
         (uint)*(byte *)((uint)*(byte *)(param_1 + 0x140) + param_1 + 0x116) -
         (uint)*(byte *)(param_1 + 0x116);
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  return;
}
