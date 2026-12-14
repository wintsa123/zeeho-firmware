// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e484da、FUN_ram_02e6869e、FUN_ram_02e48576、FUN_ram_02da3130，使用字符串 "[Aud_Parser] ALERT!! BS start address error !…"，并访问全局量 LAB_ram_02d864c8，根据条件分支处理。
// 名称：FUN_ram_02d83f0e
// 地址：0x2d83f0e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d83f0e(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int unaff_gp;

  iVar7 = *(int *)(param_1 + 0x14);
  uVar1 = *(undefined1 *)(iVar7 + 0x1b0);
  puVar2 = (undefined1 *)FUN_ram_02e484da(uVar1);
  if (puVar2 == (undefined1 *)0x0) {
    if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
      FUN_ram_02e6869e("[Aud_Parser] ALERT!! BS start address error !!! Line:%d \n",0xe9a);
    }
    return 0;
  }
  iVar3 = FUN_ram_02e48576(uVar1);
  puVar6 = *(undefined1 **)(*(int *)(iVar7 + 0x118) + *(int *)(iVar7 + 0x124) * 0x18);
  puVar4 = puVar2 + *(int *)(iVar7 + 0x1b4);
  if (puVar6 == (undefined1 *)0x0) {
    puVar6 = puVar2;
  }
  puVar5 = puVar2 + iVar3;
  if (puVar4 < puVar6) {
    iVar3 = -0x80 - (int)puVar4;
  }
  else {
    iVar3 = (iVar3 - (int)puVar4) - (uint)(puVar6 == puVar2);
  }
  if ((int)(puVar6 + iVar3) < 10) {
    FUN_ram_02da3130(0,1,param_1);
  }
  else {
    *puVar4 = 1;
    puVar6 = puVar4 + 1;
    if (puVar5 <= puVar4 + 1) {
      puVar6 = puVar2;
    }
    *puVar6 = 0x23;
    puVar4 = puVar6 + 1;
    if (puVar5 <= puVar6 + 1) {
      puVar4 = puVar2;
    }
    *puVar4 = 0x45;
    puVar6 = puVar4 + 1;
    if (puVar5 <= puVar4 + 1) {
      puVar6 = puVar2;
    }
    *puVar6 = (char)((uint)*(undefined4 *)(iVar7 + 0x38) >> 8);
    puVar4 = puVar6 + 1;
    if (puVar5 <= puVar6 + 1) {
      puVar4 = puVar2;
    }
    *puVar4 = (char)*(undefined4 *)(iVar7 + 0x38);
    puVar6 = puVar4 + 1;
    if (puVar5 <= puVar4 + 1) {
      puVar6 = puVar2;
    }
    *(int *)(iVar7 + 0x1b4) = (int)puVar6 - (int)puVar2;
    *(undefined1 **)(iVar7 + 8) = &LAB_ram_02d864c8;
  }
  return 1;
}
