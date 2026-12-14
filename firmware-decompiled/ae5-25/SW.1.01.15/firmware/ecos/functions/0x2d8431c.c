// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e35e、FUN_ram_02e484da、FUN_ram_02e6869e、FUN_ram_02e48576、FUN_ram_02da3130，使用字符串 "ALERT!! BS start address error !!! line:%d "，并访问全局量 DAT_ram_02e9bf14，根据条件分支处理。
// 名称：FUN_ram_02d8431c
// 地址：0x2d8431c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8431c(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;

  iVar9 = *(int *)(param_1 + 0x14);
  uVar1 = *(undefined1 *)(iVar9 + 0x1b0);
  uVar3 = FUN_ram_02d7e35e(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(iVar9 + 0x38) = uVar3;
  puVar4 = (undefined1 *)FUN_ram_02e484da(uVar1);
  if (puVar4 == (undefined1 *)0x0) {
    FUN_ram_02e6869e("ALERT!! BS start address error !!! line:%d \n",0xb10);
    return 0;
  }
  iVar5 = FUN_ram_02e48576(uVar1);
  puVar8 = *(undefined1 **)(*(int *)(iVar9 + 0x118) + *(int *)(iVar9 + 0x124) * 0x18);
  puVar7 = puVar4 + *(int *)(iVar9 + 0x1b4);
  if (puVar8 == (undefined1 *)0x0) {
    puVar8 = puVar4;
  }
  if (puVar7 < puVar8) {
    iVar2 = -0x80 - (int)puVar7;
  }
  else {
    iVar2 = (iVar5 - (int)puVar7) - (uint)(puVar8 == puVar4);
  }
  iVar6 = 0;
  if ((int)(puVar8 + iVar2) < 10) {
    FUN_ram_02da3130(0,1,param_1);
  }
  else {
    do {
      puVar8 = &DAT_ram_02e9bf14 + iVar6;
      iVar6 = iVar6 + 1;
      *puVar7 = *puVar8;
      puVar7 = puVar7 + 1;
      if (puVar4 + iVar5 <= puVar7) {
        puVar7 = puVar4;
      }
    } while (iVar6 != 4);
    *(int *)(iVar9 + 0x38) = *(int *)(iVar9 + 0x38) + 4;
    *(int *)(iVar9 + 0x1b4) = (int)puVar7 - (int)puVar4;
    *(undefined1 **)(iVar9 + 8) = &LAB_ram_02d864c8;
  }
  return 1;
}
