// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_0001af2c，操作全局量 LAB_00012670，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012594
// 地址：0x12594
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00012594(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  short *psVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  int local_38;

  psVar9 = *(short **)(param_1 + 0x18);
  iVar14 = 0;
  iVar3 = *(int *)(param_1 + 0x24) * param_7;
  local_38 = 0;
  do {
    iVar12 = 0;
    psVar13 = psVar9;
    do {
      iVar4 = *(int *)(param_4 + (*(int *)(param_1 + 8) * iVar14 + iVar12) * 4);
      if (iVar4 < 1) {
        uVar8 = 0xd;
        uVar10 = 0xfffffff3;
        uVar11 = 0;
LAB_00012670:
        sVar6 = (short)(iVar4 << (uVar8 & 0xff));
      }
      else {
        uVar11 = 0x1fU - LZCOUNT(iVar4) & 0xffff;
        uVar10 = uVar11 - 0xd;
        if ((int)uVar10 < 1) {
          uVar8 = 0xd - uVar11;
          goto LAB_00012670;
        }
        sVar6 = (short)(iVar4 >> (uVar10 & 0xff));
      }
      sVar2 = FUN_0001af2c((int)sVar6 << 3);
      sVar6 = *psVar13;
      psVar13 = psVar13 + 1;
      sVar1 = *psVar13;
      iVar4 = param_7 * sVar6;
      puVar5 = (undefined2 *)(param_3 + (local_38 + 0x7fffffff + iVar4) * 2);
      do {
        iVar7 = *(int *)(param_2 + iVar4 * 4);
        iVar4 = iVar4 + 1;
        if ((int)uVar10 < 2) {
          sVar6 = (short)(iVar7 << (1 - uVar10 & 0xff));
        }
        else {
          sVar6 = (short)(iVar7 >> (uVar11 - 0xe & 0xff));
        }
        puVar5 = puVar5 + 1;
        *puVar5 = (short)((int)sVar6 * (int)sVar2 >> 0xf);
      } while (iVar4 < param_7 * sVar1);
      iVar12 = iVar12 + 1;
    } while (iVar12 < param_5);
    iVar14 = iVar14 + 1;
    local_38 = local_38 + iVar3;
    param_2 = param_2 + iVar3 * 4;
    if (param_6 <= iVar14) {
      return;
    }
  } while( true );
}
