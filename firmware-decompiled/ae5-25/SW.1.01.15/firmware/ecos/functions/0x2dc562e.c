// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dc53ee、FUN_ram_02d10b6c、FUN_ram_02dc52e0、FUN_ram_02d83210，使用字符串 "[PE] pPlaybackInfo->dCell_E_PTM: %d "，并访问全局量 PTR_FUN_ram_02de8c02_ram_02ea6dd8，根据条件分支处理。
// 名称：FUN_ram_02dc562e
// 地址：0x2dc562e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc562e(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 extraout_a1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_34;

  local_34 = 0;
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffe8;
  }
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uVar6 = param_2[4];
  uVar7 = param_2[5];
  uVar8 = param_2[6];
  uVar9 = param_2[7];
  uVar10 = param_2[8];
  uVar11 = param_2[9];
  *(undefined4 *)(param_1 + 0x21c) = *param_2;
  *(undefined4 *)(param_1 + 0x220) = uVar3;
  *(undefined4 *)(param_1 + 0x224) = uVar4;
  *(undefined4 *)(param_1 + 0x228) = uVar5;
  *(undefined4 *)(param_1 + 0x22c) = uVar6;
  *(undefined4 *)(param_1 + 0x230) = uVar7;
  *(undefined4 *)(param_1 + 0x234) = uVar8;
  *(undefined4 *)(param_1 + 0x238) = uVar9;
  *(undefined4 *)(param_1 + 0x23c) = uVar10;
  *(undefined4 *)(param_1 + 0x240) = uVar11;
  FUN_ram_02e6869e("[PE] pPlaybackInfo->dCell_E_PTM: %d\n",param_2[6]);
  FUN_ram_02e6869e("[PE] pPlaybackInfo->dCell_S_PTM: %d\n",param_2[5]);
  uVar3 = FUN_ram_02dc53ee(param_1,*(undefined4 *)(param_1 + 0x230),1,&local_34);
  *(undefined4 *)(param_1 + 0x2b8) = uVar3;
  *(undefined4 *)(param_1 + 0x2cc) = local_34;
  uVar3 = FUN_ram_02dc53ee(param_1,*(undefined4 *)(param_1 + 0x234),1,&local_34);
  *(undefined4 *)(param_1 + 700) = uVar3;
  *(undefined4 *)(param_1 + 0x2d0) = local_34;
  uVar3 = FUN_ram_02dc53ee(param_1,*(undefined4 *)(param_1 + 0x234),0,0);
  *(undefined4 *)(param_1 + 0x2c0) = uVar3;
  if (*(int *)(param_1 + 0x238) == 0) {
    *(undefined4 *)(param_1 + 0x2c8) = *(undefined4 *)(param_1 + 0x2b8);
    *(undefined4 *)(param_1 + 0x2c4) = *(undefined4 *)(param_1 + 0x2b8);
    local_34 = *(undefined4 *)(param_1 + 0x2cc);
  }
  else {
    uVar3 = FUN_ram_02dc53ee(param_1,*(int *)(param_1 + 0x238) + *(int *)(param_1 + 0x230),1,
                             &local_34);
    *(undefined4 *)(param_1 + 0x2c8) = uVar3;
    *(undefined4 *)(param_1 + 0x2c4) = uVar3;
  }
  *(undefined4 *)(param_1 + 0x2d4) = local_34;
  *(undefined4 *)(param_1 + 0x2d8) = 0;
  *(undefined1 *)(*(int *)(param_1 + 800) + 0x14) = 1;
  iVar1 = *(int *)(param_1 + 800);
  *(undefined4 *)(iVar1 + 0x18) = param_2[5];
  uVar3 = param_2[6];
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = uVar3;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  if (0xfffffffd < *(int *)(param_1 + 0x44) - 1U) {
    puVar2 = *(undefined4 **)(param_1 + 0x31c);
    *puVar2 = 6;
    puVar2[1] = *(undefined4 *)(param_1 + 0x18);
    puVar2[5] = &PTR_FUN_ram_02de8c02_ram_02ea6dd8;
    puVar2[2] = 2;
    puVar2[3] = 3;
    FUN_ram_02d10b6c(*(undefined4 *)(param_1 + 0x318),0,0x458);
    puVar2[4] = *(int *)(param_1 + 0x318) + 0xd8;
    FUN_ram_02dc52e0(param_1,*(undefined4 *)(param_1 + 0x324));
    iVar1 = *(int *)(param_1 + 800);
    *(undefined4 *)(iVar1 + 0x2c) = 0xe0;
    if (*(char *)(param_1 + 0x260) == '\0') {
      *(undefined4 *)(iVar1 + 0x28) = 2;
    }
    else if (*(char *)(param_1 + 0x260) == '\x01') {
      *(undefined4 *)(iVar1 + 0x28) = 3;
    }
    else {
      *(undefined4 *)(iVar1 + 0x28) = 1;
    }
    iVar1 = FUN_ram_02d83210(*(undefined4 *)(param_1 + 0x31c),*(undefined4 *)(param_1 + 0x324),
                             *(undefined4 *)(param_1 + 800),0,param_1 + 0x48,
                             *(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
                             param_1 + 0x44);
    if (iVar1 < 0) {
      return 0xfffffff7;
    }
    FUN_ram_02d81e70(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x328));
    FUN_ram_02d89650(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x2f8));
    FUN_ram_02d10b6c(*(undefined4 *)(param_1 + 0x2f8),0,0x1a);
    FUN_ram_02d809ea(*(undefined4 *)(param_1 + 0x44),extraout_a1,param_2[6],0);
    FUN_ram_02db24a0(param_1,4);
  }
  *(undefined4 *)(param_1 + 0x2dc) = 0;
  FUN_ram_02dc4f00(param_1 + 0x48);
  return 0;
}
