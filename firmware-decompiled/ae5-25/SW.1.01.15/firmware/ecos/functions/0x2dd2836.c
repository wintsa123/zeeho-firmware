// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da4146、FUN_ram_02da402c、FUN_ram_02dcfe7e、FUN_ram_02dd0082，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd2836
// 地址：0x2dd2836
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd2836(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_gp;

  uVar5 = (uint)*(byte *)(param_1 + 0x2d2cf);
  uVar1 = FUN_ram_02da4146(uVar5,0);
  uVar2 = FUN_ram_02da402c(uVar5,0);
  iVar4 = unaff_gp + uVar5 * 0x468;
  for (uVar6 = 0; uVar6 != uVar1; uVar6 = uVar6 + 1) {
    uVar7 = *(uint *)(iVar4 + 0x1b1a4);
    uVar8 = 1 << (uVar6 & 0x1f);
    if (((uVar8 & uVar7) == 0) && (iVar3 = FUN_ram_02dcfe7e(param_2,uVar6), iVar3 == 0)) {
      *(uint *)(iVar4 + 0x1b1a4) = uVar8 | uVar7;
    }
  }
  iVar4 = unaff_gp + uVar5 * 0x468;
  for (uVar1 = 0; uVar1 != uVar2; uVar1 = uVar1 + 1) {
    uVar5 = *(uint *)(iVar4 + 0x1b1ac);
    uVar6 = 1 << (uVar1 & 0x1f);
    if (((uVar6 & uVar5) == 0) && (iVar3 = FUN_ram_02dd0082(param_2,uVar1), iVar3 == 0)) {
      *(uint *)(iVar4 + 0x1b1ac) = uVar6 | uVar5;
    }
  }
  return;
}
