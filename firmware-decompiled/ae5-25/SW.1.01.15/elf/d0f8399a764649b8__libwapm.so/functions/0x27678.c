// 功能：实现 WebRtcSpl_ComplexFFT：处理相关业务逻辑；操作全局量 DAT_00043e60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_ComplexFFT
// 地址：0x27678
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcSpl_ComplexFFT(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  short *psVar17;

  iVar12 = 1;
  iVar8 = 1 << (param_2 & 0xff);
  if (iVar8 < 0x401) {
    uVar16 = 9;
    if (param_3 == 0) {
      while (iVar12 < iVar8) {
        psVar17 = (short *)(param_1 + iVar12 * 4);
        iVar14 = 0;
        do {
          iVar10 = iVar14 << (uVar16 & 0xff);
          iVar15 = param_1 + iVar14 * 4;
          sVar3 = (&DAT_00043e60)[iVar10];
          sVar6 = (&DAT_00043e60)[iVar10 + 0x100];
          psVar13 = psVar17;
          for (iVar10 = iVar14; iVar10 < iVar8; iVar10 = iVar10 + iVar12 * 2) {
            sVar5 = *psVar13;
            iVar9 = (int)*(short *)(param_1 + iVar10 * 4);
            sVar4 = *(short *)(iVar15 + 2);
            iVar1 = (int)sVar6 * (int)sVar5 - (int)-sVar3 * (int)psVar13[1] >> 0xf;
            *psVar13 = (short)(iVar9 - iVar1 >> 1);
            iVar2 = (int)sVar6 * (int)psVar13[1] + (int)sVar5 * (int)-sVar3 >> 0xf;
            psVar13[1] = (short)(sVar4 - iVar2 >> 1);
            *(short *)(param_1 + iVar10 * 4) = (short)(iVar9 + iVar1 >> 1);
            *(short *)(iVar15 + 2) = (short)(sVar4 + iVar2 >> 1);
            psVar13 = psVar13 + iVar12 * 4;
            iVar15 = iVar15 + iVar12 * 8;
          }
          iVar14 = iVar14 + 1;
          psVar17 = psVar17 + 2;
        } while (iVar12 != iVar14);
        uVar16 = uVar16 - 1;
        iVar12 = iVar12 * 2;
      }
    }
    else {
      while (iVar12 < iVar8) {
        psVar17 = (short *)(param_1 + iVar12 * 4);
        iVar14 = 0;
        do {
          iVar10 = iVar14 << (uVar16 & 0xff);
          iVar15 = param_1 + iVar14 * 4;
          sVar3 = (&DAT_00043e60)[iVar10];
          sVar6 = (&DAT_00043e60)[iVar10 + 0x100];
          psVar13 = psVar17;
          for (iVar10 = iVar14; iVar10 < iVar8; iVar10 = iVar10 + iVar12 * 2) {
            sVar5 = *psVar13;
            iVar9 = *(short *)(param_1 + iVar10 * 4) * 0x4000;
            iVar1 = ((int)sVar6 * (int)sVar5 - (int)-sVar3 * (int)psVar13[1]) + 1 >> 1;
            iVar11 = *(short *)(iVar15 + 2) * 0x4000;
            *psVar13 = (short)((iVar9 - iVar1) + 0x4000 >> 0xf);
            iVar2 = (int)sVar6 * (int)psVar13[1] + (int)sVar5 * (int)-sVar3 + 1 >> 1;
            psVar13[1] = (short)((iVar11 - iVar2) + 0x4000 >> 0xf);
            *(short *)(param_1 + iVar10 * 4) = (short)(iVar9 + iVar1 + 0x4000 >> 0xf);
            *(short *)(iVar15 + 2) = (short)(iVar11 + iVar2 + 0x4000 >> 0xf);
            psVar13 = psVar13 + iVar12 * 4;
            iVar15 = iVar15 + iVar12 * 8;
          }
          iVar14 = iVar14 + 1;
          psVar17 = psVar17 + 2;
        } while (iVar12 != iVar14);
        uVar16 = uVar16 - 1;
        iVar12 = iVar12 * 2;
      }
    }
    uVar7 = 0;
  }
  else {
    uVar7 = 0xffffffff;
  }
  return uVar7;
}
