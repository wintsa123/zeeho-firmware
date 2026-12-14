// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e484da、FUN_ram_02e6869e、FUN_ram_02e48576、FUN_ram_02da3130，使用字符串 "[Aud_Parser] ALERT!! BS start address error !…"，并访问全局量 DAT_ram_02e9bf1c，根据条件分支处理。
// 名称：FUN_ram_02d83de4
// 地址：0x2d83de4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d83de4(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int unaff_gp;

  iVar9 = *(int *)(param_1 + 0x14);
  uVar1 = *(undefined1 *)(iVar9 + 0x1b0);
  puVar2 = (undefined1 *)FUN_ram_02e484da(uVar1);
  if (puVar2 == (undefined1 *)0x0) {
    if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
      FUN_ram_02e6869e("[Aud_Parser] ALERT!! BS start address error !!! Line:%d \n",0xe41);
    }
    return 0;
  }
  iVar3 = FUN_ram_02e48576(uVar1);
  puVar5 = *(undefined1 **)(*(int *)(iVar9 + 0x118) + *(int *)(iVar9 + 0x124) * 0x18);
  puVar8 = puVar2 + *(int *)(iVar9 + 0x1b4);
  if (puVar5 == (undefined1 *)0x0) {
    puVar5 = puVar2;
  }
  puVar6 = puVar2 + iVar3;
  if (puVar8 < puVar5) {
    iVar3 = -0x80 - (int)puVar8;
  }
  else {
    iVar3 = (iVar3 - (int)puVar8) - (uint)(puVar5 == puVar2);
  }
  iVar4 = 0;
  if ((int)(puVar5 + iVar3) < 0x14) {
    FUN_ram_02da3130(0,1,param_1);
  }
  else {
    do {
      puVar5 = &DAT_ram_02e9bf1c + iVar4;
      iVar4 = iVar4 + 1;
      *puVar8 = *puVar5;
      puVar8 = puVar8 + 1;
      if (puVar6 <= puVar8) {
        puVar8 = puVar2;
      }
    } while (iVar4 != 4);
    puVar5 = (undefined1 *)(iVar9 + 0xb1);
    puVar7 = (undefined1 *)(iVar9 + 0xb5);
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar8 = uVar1;
      puVar8 = puVar8 + 1;
      if (puVar6 <= puVar8) {
        puVar8 = puVar2;
      }
    } while (puVar5 != puVar7);
    puVar5 = (undefined1 *)(iVar9 + 0xb9);
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar8 = uVar1;
      puVar8 = puVar8 + 1;
      if (puVar6 <= puVar8) {
        puVar8 = puVar2;
      }
    } while (puVar5 != (undefined1 *)(iVar9 + 0xbd));
    do {
      uVar1 = *puVar7;
      puVar7 = puVar7 + 1;
      *puVar8 = uVar1;
      puVar8 = puVar8 + 1;
      if (puVar6 <= puVar8) {
        puVar8 = puVar2;
      }
    } while (puVar7 != (undefined1 *)(iVar9 + 0xb9));
    iVar3 = *(int *)(unaff_gp + -0x1defc);
    *(int *)(iVar9 + 0x1b4) = (int)puVar8 - (int)puVar2;
    if (iVar3 == 0xa123) {
      puVar2 = puVar8 + -0x10;
      do {
        uVar1 = *puVar2;
        puVar2 = puVar2 + 1;
        FUN_ram_02e6869e(&DAT_ram_02e9b590,uVar1);
      } while (puVar8 != puVar2);
      FUN_ram_02e6869e("\n");
    }
    *(undefined1 **)(iVar9 + 8) = &LAB_ram_02d864c8;
  }
  return 1;
}
