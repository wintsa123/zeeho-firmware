// 功能：功能未能确认；引用 0x08057bf0、0x20009ac4；检查 iVar1 != 0。
// 名称：FUN_0803b80c
// 地址：0x803b80c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803b80c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int *piVar7;

  puVar4 = &DAT_08057bf0;
  piVar7 = (int *)&DAT_20009ac4;
  puVar6 = (undefined4 *)&DAT_20009aac;
  do {
    iVar1 = FUN_0803dac6(*(undefined1 *)((int)puVar4 + 6),*(undefined1 *)((int)puVar4 + 7),0);
    if (iVar1 != 0) {
      *piVar7 = iVar1;
      iVar2 = FUN_0803e254(*puVar4,puVar4[3],*(undefined2 *)(puVar4 + 1),iVar1,
                           *(undefined2 *)(puVar4 + 2),puVar6);
      if (iVar2 != 1) {
        FUN_0803e0b4(iVar1);
        *piVar7 = 0;
        *puVar6 = 0;
      }
    }
    puVar4 = puVar4 + 4;
    piVar7 = piVar7 + 1;
    puVar6 = puVar6 + 1;
  } while (puVar4 != (undefined4 *)&DAT_08057c50);
  puVar5 = &DAT_08057c50;
  puVar4 = (undefined4 *)0x20009a8c;
  do {
    uVar3 = FUN_0803db10(puVar5[1],*puVar5);
    puVar4 = puVar4 + 1;
    *puVar4 = uVar3;
    puVar5 = puVar5 + 2;
  } while (puVar5 != &UNK_08057c5e);
  return;
}
