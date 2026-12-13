// 功能：功能未能确认；函数体调用了 FUN_00032cdc、FUN_0002980a。
// 名称：FUN_00029890
// 地址：0x29890
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00029890(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;

  puVar8 = (undefined4 *)(param_2 + 0xa8);
  puVar7 = (undefined4 *)(param_2 + 0x21);
  puVar4 = puVar8;
  puVar6 = puVar7;
  do {
    puVar5 = puVar6 + 1;
    *puVar4 = *puVar6;
    puVar4 = puVar4 + 1;
    puVar6 = puVar5;
  } while (puVar5 != (undefined4 *)(param_2 + 0x41));
  FUN_00032cdc(puVar7,0x20);
  iVar9 = param_2 + 0x48;
  iVar10 = param_1 + 0x618;
  iVar1 = FUN_0002980a(iVar9,"Group key expansion",iVar10,puVar8,
                       param_2 + *(int *)(param_2 + 0x18) * 0x20 + 0x48,
                       *(undefined4 *)(param_2 + 0x14));
  iVar1 = iVar1 >> 0x1f;
  FUN_0003380c(2,"GTK",param_2 + *(int *)(param_2 + 0x18) * 0x20 + 0x48,
               *(undefined4 *)(param_2 + 0x14));
  if (*(int *)(param_1 + 0x90) != 0) {
    uVar2 = FUN_00036c98(*(undefined4 *)(param_1 + 0x98));
    puVar4 = puVar8;
    puVar6 = puVar7;
    do {
      puVar5 = puVar6 + 1;
      *puVar4 = *puVar6;
      puVar4 = puVar4 + 1;
      puVar6 = puVar5;
    } while (puVar5 != (undefined4 *)(param_2 + 0x41));
    FUN_00032cdc(puVar7,0x20);
    iVar3 = FUN_0002980a(iVar9,"IGTK key expansion",iVar10,puVar8,
                         param_2 + *(int *)(param_2 + 0x14c) * 0x20 + 0x4b,uVar2);
    if (iVar3 < 0) {
      iVar1 = -1;
    }
    FUN_0003380c(2,&LAB_00098eea_1,param_2 + *(int *)(param_2 + 0x14c) * 0x20 + 0x4b,uVar2);
    if ((*(int *)(param_1 + 0x90) != 0) && (*(int *)(param_1 + 0x94) != 0)) {
      uVar2 = FUN_00036c98(*(undefined4 *)(param_1 + 0x98));
      puVar4 = puVar8;
      puVar6 = puVar7;
      do {
        puVar5 = puVar6 + 1;
        *puVar4 = *puVar6;
        puVar4 = puVar4 + 1;
        puVar6 = puVar5;
      } while (puVar5 != (undefined4 *)(param_2 + 0x41));
      FUN_00032cdc(puVar7,0x20);
      iVar9 = FUN_0002980a(iVar9,"BIGTK key expansion",iVar10,puVar8,
                           param_2 + *(int *)(param_2 + 0x154) * 0x20 + 0x4b,uVar2);
      if (iVar9 < 0) {
        iVar1 = -1;
      }
      FUN_0003380c(2,"BIGTK",param_2 + *(int *)(param_2 + 0x154) * 0x20 + 0x4b,uVar2);
    }
  }
  return iVar1;
}
