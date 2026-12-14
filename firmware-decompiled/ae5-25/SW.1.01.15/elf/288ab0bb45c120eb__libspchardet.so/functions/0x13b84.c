// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013b4c，操作全局量 DAT_000393dc、DAT_000393d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013b84
// 地址：0x13b84
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00013b84(byte *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  float fVar10;

  bVar3 = false;
  DAT_000393dc = 0;
  iVar7 = 0;
  bVar1 = false;
  DAT_000393d8 = 0;
  DAT_000393e0 = 0;
  uVar6 = 0;
  bVar4 = false;
  iVar2 = DAT_000393d0;
  uVar8 = DAT_000393d4;
  pbVar9 = param_1;
  do {
    if (pbVar9 == param_1 + param_2) {
      if (bVar4) {
        DAT_000393d0 = iVar2;
        DAT_000393d8 = uVar6;
      }
      if (bVar1) {
        DAT_000393d4 = uVar8;
      }
      if (bVar3) {
        DAT_000393dc = iVar7;
      }
      fVar10 = (float)FUN_00013b4c();
      if (0.95 < fVar10) {
LAB_00013c9a:
        DAT_000393e0 = 1;
      }
      return DAT_000393e0;
    }
    uVar5 = *(uint *)(((int)(uint)*pbVar9 >> 3) * 4 + 0x1ba48) >> (((uint)*pbVar9 & 7) << 2) & 0xf;
    if (uVar6 == 0) {
      bVar1 = true;
      uVar8 = *(uint *)(uVar5 * 4 + 0x1ba08);
      iVar2 = 0;
    }
    iVar2 = iVar2 + 1;
    uVar5 = uVar6 * 0x10 + uVar5;
    uVar6 = *(uint *)((uVar5 >> 3) * 4 + 0x1bac8) >> ((uVar5 & 7) << 2) & 0xf;
    if (uVar6 == 2) {
      if (bVar1) {
        DAT_000393d4 = uVar8;
      }
      DAT_000393d0 = iVar2;
      DAT_000393d8 = uVar6;
      if (bVar3) {
        DAT_000393dc = iVar7;
      }
      goto LAB_00013c9a;
    }
    if ((uVar6 == 0) && (1 < uVar8)) {
      iVar7 = iVar7 + 1;
      bVar3 = true;
    }
    bVar4 = true;
    pbVar9 = pbVar9 + 1;
  } while( true );
}
