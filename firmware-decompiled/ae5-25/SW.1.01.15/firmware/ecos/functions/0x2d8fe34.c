// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2d5c4 处的操作。
// 名称：FUN_ram_02d8fe34
// 地址：0x2d8fe34
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8fe34(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  bVar1 = *(byte *)(param_1 + 0x2d5c4);
  puVar4 = (undefined1 *)(param_1 + 0x2d352);
  bVar2 = *(byte *)(param_1 + 0x2d351);
  for (puVar3 = puVar4; puVar3 + ((uint)bVar1 - (int)puVar4) < (undefined1 *)(uint)bVar2;
      puVar3 = puVar3 + 1) {
    *puVar3 = puVar3[bVar1];
  }
  *(char *)(param_1 + 0x2d351) = (char)puVar3 - (char)puVar4;
  *(undefined1 *)(param_1 + 0x2d5c4) = 0;
  return;
}
