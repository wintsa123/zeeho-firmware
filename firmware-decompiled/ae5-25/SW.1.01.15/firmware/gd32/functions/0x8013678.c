// 功能：功能未能确认；可见将 2 写入 DAT_200007f0 的操作。
// 名称：FUN_08013678
// 地址：0x8013678
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08013678(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;

  FUN_0803d674();
  _DAT_20000734 = &PTR_DAT_0804e4ec;
  DAT_200007f0 = 2;
  DAT_200007f1 = 2;
  DAT_200007f2 = 2;
  DAT_200007f3 = 2;
  DAT_200007f4 = 2;
  puVar3 = (undefined4 *)&DAT_20000754;
  puVar4 = &DAT_20000754;
  do {
    FUN_0801345c(puVar4);
    puVar4 = puVar4 + 0x10;
  } while (puVar4 != (undefined1 *)0x200007e4);
  puVar5 = &DAT_0804e6fc;
  do {
    uVar2 = FUN_080140ac(*puVar5);
    *(undefined2 *)(puVar3 + 1) = *puVar5;
    *puVar3 = puVar5;
    *(undefined1 *)(puVar3 + 2) = uVar2;
    *(undefined1 *)((int)puVar3 + 9) = uVar2;
    *(undefined2 *)((int)puVar3 + 0xe) = 0;
    puVar5 = puVar5 + 0x14;
    puVar3 = puVar3 + 4;
  } while (puVar5 != (undefined2 *)&UNK_0804e864);
  bVar1 = _DAT_20000734[4][1];
  puVar4 = _DAT_20000734[4];
  while (bVar1 != 0xff) {
    (&DAT_2000072c)[bVar1] = *puVar4;
    bVar1 = puVar4[3];
    puVar4 = puVar4 + 2;
  }
  DAT_2000073c = 0;
  FUN_080131d0(0,1);
  DAT_20000738 = 1;
  FUN_0803d6b8();
  return;
}
