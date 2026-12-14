// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e88e74，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d36872
// 地址：0x2d36872
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d36872(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar7 = 0;
  do {
    for (iVar8 = 0; iVar8 < param_2; iVar8 = iVar8 + 1) {
      iVar5 = iVar8 + iVar7 * *(int *)(param_1 + 8);
      uVar6 = *(uint *)(param_4 + iVar5 * 4);
      if (uVar6 == 0) {
        sVar2 = -0x7fff;
      }
      else {
        iVar1 = 0;
        for (uVar3 = uVar6; (uVar3 & 0x80000000) == 0; uVar3 = uVar3 << 1 | 1) {
          iVar1 = iVar1 + 1;
        }
        uVar3 = 0x1fU - iVar1 & 0xffff;
        if (uVar3 < 0x10) {
          sVar2 = (short)(uVar6 << (0xf - uVar3 & 0x1f));
        }
        else {
          sVar2 = (short)((int)uVar6 >> (uVar3 - 0xf & 0x1f));
        }
        iVar4 = (int)(short)(sVar2 + 0x4000);
        sVar2 = ((short)((short)((int)(iVar4 * (((short)((short)((int)(((iVar4 * -0x579 >> 0xf) +
                                                                        0x9f1U & 0xffff) * iVar4) >>
                                                                0xf) + -0x1461) * iVar4 >> 0xf) +
                                                0x3d82U & 0xffff)) >> 0xf) + -0x1a89) >> 4) +
                (0x12 - (short)iVar1) * 0x400;
      }
      *(short *)(param_5 + iVar5 * 2) = sVar2 + (char)(&DAT_ram_02e88e74)[iVar8] * -0x40 + 0x800;
    }
    for (iVar8 = param_2; iVar8 < param_3; iVar8 = iVar8 + 1) {
      *(undefined2 *)(param_5 + (iVar8 + iVar7 * *(int *)(param_1 + 8)) * 2) = 0xc800;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < param_6);
  return;
}
