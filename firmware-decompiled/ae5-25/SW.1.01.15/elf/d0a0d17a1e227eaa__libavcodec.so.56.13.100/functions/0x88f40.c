// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00088f40
// 地址：0x88f40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00088f40(undefined4 *param_1,int param_2,undefined4 *param_3,uint *param_4,int param_5,
                 int param_6,uint param_7)

{
  short sVar1;
  short sVar2;
  short sVar3;
  size_t __n;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  short *psVar7;
  ushort *puVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;

  if (param_5 != 0) {
    iVar12 = (param_6 + 0x100) * 4;
    puVar6 = (ushort *)param_3[3];
    psVar7 = (short *)param_3[1];
    __n = iVar12 - 0x400;
    iVar11 = param_5 + -1;
    do {
      while( true ) {
        iVar4 = (*(code *)*param_1)(*param_3,puVar6 + -param_6,psVar7 + -param_6,param_6,
                                    -(uint)(0 < (int)*param_4) - ((int)*param_4 >> 0x1f));
        puVar8 = (ushort *)param_3[3];
        puVar6 = puVar8 + 1;
        uVar5 = (iVar4 + (1 << (param_7 - 1 & 0xff)) >> (param_7 & 0xff)) + *param_4;
        *param_4 = uVar5;
        param_3[3] = puVar6;
        bVar15 = (uVar5 + 0x8000 & 0xffff0000) == 0;
        uVar9 = (ushort)uVar5;
        if (!bVar15) {
          uVar9 = 0x7fff;
        }
        sVar1 = (short)(uVar5 >> 0x10);
        if (!bVar15) {
          uVar9 = uVar9 ^ sVar1 >> 0xf;
        }
        *puVar8 = uVar9;
        if (param_2 < 0xf8c) {
          sVar3 = 0;
          if (uVar5 != 0) {
            sVar3 = (sVar1 >> 0xc & 8U) - 4;
          }
          psVar7 = (short *)param_3[1];
          *psVar7 = sVar3;
          psVar7[-4] = psVar7[-4] >> 1;
          psVar7[-8] = psVar7[-8] >> 1;
        }
        else {
          iVar4 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
          if (uVar5 == 0) {
            psVar7 = (short *)param_3[1];
            iVar13 = param_3[4];
            *psVar7 = 0;
          }
          else {
            iVar13 = param_3[4];
            if (iVar13 * 3 < iVar4) {
              iVar14 = 0x19;
            }
            else {
              iVar14 = 0x1a;
            }
            psVar7 = (short *)param_3[1];
            if (iVar4 <= (iVar13 << 2) / 3) {
              iVar14 = iVar14 + 1;
            }
            *psVar7 = (short)((int)(uVar5 & 0x80000000 ^ 0xc0000000) >> iVar14);
          }
          uVar10 = iVar4 - iVar13;
          sVar1 = psVar7[-1];
          sVar3 = psVar7[-2];
          uVar5 = uVar10 & ~((int)uVar10 >> 0x20);
          if ((int)uVar10 < 0) {
            uVar5 = uVar10 + 0xf;
          }
          sVar2 = psVar7[-8];
          param_3[4] = iVar13 + ((int)uVar5 >> 4);
          psVar7[-1] = sVar1 >> 1;
          psVar7[-2] = sVar3 >> 1;
          psVar7[-8] = sVar2 >> 1;
        }
        psVar7 = psVar7 + 1;
        param_3[1] = psVar7;
        if (puVar6 != (ushort *)((int)param_3[2] + iVar12)) break;
        memmove((void *)param_3[2],puVar6 + (param_6 + 0x100) * -2 + 0x200,__n);
        puVar6 = (ushort *)(param_3[2] + __n);
        param_3[3] = puVar6;
        psVar7 = (short *)(param_3[2] + param_6 * 2);
        bVar15 = iVar11 == 0;
        param_3[1] = psVar7;
        param_4 = param_4 + 1;
        iVar11 = iVar11 + -1;
        if (bVar15) {
          return;
        }
      }
      bVar15 = iVar11 != 0;
      param_4 = param_4 + 1;
      iVar11 = iVar11 + -1;
    } while (bVar15);
  }
  return;
}
