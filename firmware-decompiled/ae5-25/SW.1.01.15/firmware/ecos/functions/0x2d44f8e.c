// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0x7fff、0xffff。
// 名称：FUN_ram_02d44f8e
// 地址：0x2d44f8e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d44f8e(int param_1,int param_2,short *param_3,int param_4,int param_5,int param_6,
                     int param_7,int param_8)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  uint uVar10;

  for (iVar9 = 0; iVar9 < param_7; iVar9 = iVar9 + 1) {
    sVar1 = *param_3;
    psVar7 = (short *)(param_2 + *(int *)(param_4 + iVar9 * 4) * -2);
    sVar2 = param_3[1];
    sVar3 = param_3[2];
    sVar4 = param_3[3];
    sVar5 = param_3[4];
    for (iVar8 = 0; iVar8 < param_8 + param_6; iVar8 = iVar8 + 1) {
      *(undefined2 *)(param_1 + iVar8 * 2) = *(undefined2 *)(param_2 + iVar8 * 2);
      iVar6 = (int)*(short *)(param_2 + iVar8 * 2) -
              (((int)psVar7[2] * (int)sVar1 + (int)psVar7[1] * (int)sVar2 +
                (int)*psVar7 * (int)sVar3 + (int)psVar7[-1] * (int)sVar4 +
                (int)psVar7[-2] * (int)sVar5 >> 0xd) + 1 >> 1);
      if (iVar6 < 0x8000) {
        if (iVar6 < -0x8000) {
          iVar6 = -0x8000;
        }
        else {
          iVar6 = (int)(short)iVar6;
        }
      }
      else {
        iVar6 = 0x7fff;
      }
      uVar10 = *(uint *)(param_5 + iVar9 * 4);
      psVar7 = psVar7 + 1;
      *(short *)(param_1 + iVar8 * 2) =
           (short)((uVar10 & 0xffff) * iVar6 >> 0x10) + (short)iVar6 * (short)(uVar10 >> 0x10);
    }
    param_1 = param_1 + (param_8 + param_6) * 2;
    param_2 = param_2 + param_6 * 2;
    param_3 = param_3 + 5;
  }
  return;
}
