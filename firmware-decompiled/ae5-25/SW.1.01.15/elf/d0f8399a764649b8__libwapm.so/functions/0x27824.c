// 功能：实现 WebRtcSpl_ComplexIFFT：处理相关业务逻辑；调用 WebRtcSpl_MaxAbsValueW16，操作全局量 DAT_00043e60，根据条件分支处理，包含循环遍历。
// 名称：WebRtcSpl_ComplexIFFT
// 地址：0x27824
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_ComplexIFFT(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  int iVar18;
  uint local_50;
  short *local_44;

  iVar11 = 1 << (param_2 & 0xff);
  if (iVar11 < 0x401) {
    iVar15 = 0;
    local_50 = 9;
    iVar16 = 1;
    while (iVar16 < iVar11) {
      iVar8 = WebRtcSpl_MaxAbsValueW16(param_1,(int)(short)(iVar11 << 1));
      if (iVar8 < 0x3506) {
        iVar13 = 0x2000;
        iVar8 = 0;
      }
      else if (iVar8 < 0x6a0b) {
        iVar15 = iVar15 + 1;
        iVar13 = 0x4000;
        iVar8 = 1;
      }
      else {
        iVar15 = iVar15 + 2;
        iVar13 = 0x8000;
        iVar8 = 2;
      }
      iVar12 = iVar16 * 2;
      local_44 = (short *)(iVar16 * 4 + param_1);
      iVar10 = 0;
      if (param_3 == 0) {
        do {
          iVar18 = param_1 + iVar10 * 4;
          iVar13 = iVar10 << (local_50 & 0xff);
          sVar6 = (&DAT_00043e60)[iVar13];
          sVar7 = (&DAT_00043e60)[iVar13 + 0x100];
          psVar9 = local_44;
          for (iVar13 = iVar10; iVar13 < iVar11; iVar13 = iVar13 + iVar12) {
            sVar3 = *psVar9;
            iVar14 = (int)*(short *)(param_1 + iVar13 * 4);
            sVar4 = *(short *)(iVar18 + 2);
            iVar1 = (int)sVar7 * (int)sVar3 - (int)sVar6 * (int)psVar9[1] >> 0xf;
            *psVar9 = (short)(iVar14 - iVar1 >> iVar8);
            iVar2 = (int)sVar7 * (int)psVar9[1] + (int)sVar3 * (int)sVar6 >> 0xf;
            psVar9[1] = (short)(sVar4 - iVar2 >> iVar8);
            *(short *)(param_1 + iVar13 * 4) = (short)(iVar14 + iVar1 >> iVar8);
            *(short *)(iVar18 + 2) = (short)(sVar4 + iVar2 >> iVar8);
            psVar9 = psVar9 + iVar16 * 4;
            iVar18 = iVar18 + iVar16 * 8;
          }
          iVar10 = iVar10 + 1;
          local_44 = local_44 + 2;
        } while (iVar16 != iVar10);
      }
      else {
        iVar8 = iVar8 + 0xe;
        iVar10 = 0;
        do {
          psVar17 = (short *)(param_1 + iVar10 * 4);
          iVar18 = iVar10 << (local_50 & 0xff);
          sVar6 = (&DAT_00043e60)[iVar18];
          sVar7 = (&DAT_00043e60)[iVar18 + 0x100];
          psVar9 = local_44;
          for (iVar18 = iVar10; iVar18 < iVar11; iVar18 = iVar18 + iVar12) {
            sVar3 = *psVar9;
            sVar4 = *psVar17;
            sVar5 = psVar17[1];
            iVar1 = ((int)sVar7 * (int)sVar3 - (int)sVar6 * (int)psVar9[1]) + 1 >> 1;
            *psVar9 = (short)((sVar4 * 0x4000 - iVar1) + iVar13 >> iVar8);
            iVar2 = (int)sVar7 * (int)psVar9[1] + (int)sVar6 * (int)sVar3 + 1 >> 1;
            psVar9[1] = (short)((sVar5 * 0x4000 - iVar2) + iVar13 >> iVar8);
            psVar17[1] = (short)(sVar5 * 0x4000 + iVar2 + iVar13 >> iVar8);
            *psVar17 = (short)(sVar4 * 0x4000 + iVar1 + iVar13 >> iVar8);
            psVar9 = psVar9 + iVar16 * 4;
            psVar17 = psVar17 + iVar16 * 4;
          }
          iVar10 = iVar10 + 1;
          local_44 = local_44 + 2;
        } while (iVar16 != iVar10);
      }
      local_50 = local_50 - 1;
      iVar16 = iVar12;
    }
  }
  else {
    iVar15 = -1;
  }
  return iVar15;
}
