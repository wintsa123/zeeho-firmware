// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e484da、FUN_ram_02e6869e、FUN_ram_02e48576、FUN_ram_02da3130，使用字符串 "[Aud_Parser] ALERT!! BS start address error !…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d84238
// 地址：0x2d84238
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d84238(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int unaff_gp;

  iVar6 = *(int *)(param_1 + 0x14);
  uVar1 = *(undefined1 *)(iVar6 + 0x1b0);
  puVar2 = (undefined1 *)FUN_ram_02e484da(uVar1);
  if (puVar2 == (undefined1 *)0x0) {
    if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
      FUN_ram_02e6869e("[Aud_Parser] ALERT!! BS start address error !!! Line:%d \n",0x1064);
    }
    return 0;
  }
  puVar8 = puVar2 + *(int *)(iVar6 + 0x1b4);
  puVar7 = *(undefined1 **)(*(int *)(iVar6 + 0x118) + *(int *)(iVar6 + 0x124) * 0x18);
  iVar3 = FUN_ram_02e48576(uVar1);
  if (puVar7 == (undefined1 *)0x0) {
    puVar7 = puVar2;
  }
  if (puVar8 < puVar7) {
    puVar7 = puVar7 + (-0x80 - (int)puVar8);
  }
  else {
    iVar4 = FUN_ram_02e48576(uVar1);
    puVar7 = puVar2 + ((iVar4 - (int)puVar8) - (uint)(puVar7 == puVar2));
  }
  if ((int)puVar7 < 1) {
    FUN_ram_02da3130(0,1,param_1);
  }
  else {
    *(char *)(iVar6 + 0x7c) = *(char *)(iVar6 + 0x80);
    *(char *)(iVar6 + 0x80) = *(char *)(iVar6 + 0x80) + '\x01';
    uVar5 = *(undefined4 *)(iVar6 + 0x38);
    *(char *)(iVar6 + 0x7d) = (char)*(undefined4 *)(iVar6 + 0x8c);
    *(undefined4 *)(iVar6 + 0x84) = uVar5;
    *(char *)(iVar6 + 0x7f) = (char)uVar5;
    *(char *)(iVar6 + 0x7e) = (char)((uint)uVar5 >> 8);
    puVar7 = (undefined1 *)(iVar6 + 0x78);
    do {
      uVar1 = *puVar7;
      puVar7 = puVar7 + 1;
      *puVar8 = uVar1;
      puVar8 = puVar8 + 1;
      if (puVar2 + iVar3 <= puVar8) {
        puVar8 = puVar2;
      }
    } while (puVar7 != (undefined1 *)(iVar6 + 0x80));
    *(int *)(iVar6 + 0x1b4) = (int)puVar8 - (int)puVar2;
    *(code **)(iVar6 + 8) = FUN_ram_02d868b0;
  }
  return 1;
}
