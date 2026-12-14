// 功能：执行定点复数逆 FFT：按阶数做旋转因子蝶形并处理归一化。
// 名称：WebRtcSpl_ComplexIFFT
// 地址：0x8cc08
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_ComplexIFFT(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  int local_34;

  iVar4 = 1 << (param_2 & 0xff);
  if (iVar4 < 0x401) {
    if (iVar4 < 2) {
      local_34 = 0;
    }
    else {
      local_48 = 1;
      local_34 = 0;
      local_44 = 9;
      while( true ) {
        iVar1 = (*WebRtcSpl_MaxAbsValueW16)(param_1,2 << (param_2 & 0xff));
        if (iVar1 < 0x3506) {
          iVar12 = 0xe;
          iVar9 = 0x2000;
          iVar1 = 0;
        }
        else if (iVar1 < 0x6a0b) {
          local_34 = local_34 + 1;
          iVar12 = 0xf;
          iVar9 = 0x4000;
          iVar1 = 1;
        }
        else {
          iVar12 = 0x10;
          iVar9 = 0x8000;
          iVar1 = 2;
          local_34 = local_34 + 2;
        }
        iVar3 = local_48 * 2;
        if (param_3 == 0) {
          iVar10 = param_1 + local_48 * 4;
          iVar11 = 0x7fff;
          iVar9 = 0;
          iVar12 = 0;
          local_50 = iVar12;
          while( true ) {
            for (; iVar12 < iVar4; iVar12 = iVar12 + iVar3) {
              iVar2 = (int)*(short *)(iVar10 + iVar12 * 4);
              iVar13 = (int)*(short *)(iVar10 + 2 + iVar12 * 4);
              iVar7 = (int)*(short *)(param_1 + iVar12 * 4);
              iVar6 = (int)*(short *)(param_1 + 2 + iVar12 * 4);
              iVar5 = iVar13 * iVar11 + iVar2 * iVar9 >> 0xf;
              iVar13 = iVar2 * iVar11 - iVar13 * iVar9 >> 0xf;
              *(short *)(iVar10 + iVar12 * 4) = (short)(iVar7 - iVar13 >> iVar1);
              *(short *)(iVar10 + 2 + iVar12 * 4) = (short)(iVar6 - iVar5 >> iVar1);
              *(short *)(param_1 + iVar12 * 4) = (short)(iVar13 + iVar7 >> iVar1);
              *(short *)(param_1 + 2 + iVar12 * 4) = (short)(iVar5 + iVar6 >> iVar1);
            }
            iVar12 = local_50 + 1;
            if (local_48 == iVar12) break;
            iVar11 = iVar12 << (local_44 & 0xff);
            iVar9 = (int)*(short *)(&DAT_000bf748 + iVar11 * 2);
            iVar11 = (int)*(short *)(&DAT_000bf748 + (iVar11 + 0x100) * 2);
            local_50 = iVar12;
          }
        }
        else {
          iVar11 = param_1 + local_48 * 4;
          iVar10 = 0x7fff;
          iVar13 = 0;
          local_4c = 0;
          iVar1 = local_4c;
          while( true ) {
            for (; iVar1 < iVar4; iVar1 = iVar1 + iVar3) {
              iVar2 = (int)*(short *)(iVar11 + iVar1 * 4);
              iVar6 = (int)*(short *)(iVar11 + 2 + iVar1 * 4);
              iVar8 = *(short *)(param_1 + iVar1 * 4) * 0x4000;
              iVar7 = *(short *)(param_1 + 2 + iVar1 * 4) * 0x4000;
              iVar5 = iVar6 * iVar10 + iVar2 * iVar13 + 1 >> 1;
              iVar2 = (iVar2 * iVar10 - iVar6 * iVar13) + 1 >> 1;
              *(short *)(iVar11 + iVar1 * 4) = (short)((iVar8 - iVar2) + iVar9 >> iVar12);
              *(short *)(iVar11 + 2 + iVar1 * 4) = (short)((iVar7 - iVar5) + iVar9 >> iVar12);
              *(short *)(param_1 + iVar1 * 4) = (short)(iVar2 + iVar8 + iVar9 >> iVar12);
              *(short *)(param_1 + 2 + iVar1 * 4) = (short)(iVar5 + iVar7 + iVar9 >> iVar12);
            }
            iVar1 = local_4c + 1;
            if (local_48 == iVar1) break;
            iVar10 = iVar1 << (local_44 & 0xff);
            iVar13 = (int)*(short *)(&DAT_000bf748 + iVar10 * 2);
            iVar10 = (int)*(short *)(&DAT_000bf748 + (iVar10 + 0x100) * 2);
            local_4c = iVar1;
          }
        }
        local_44 = local_44 - 1;
        if (iVar4 <= iVar3) break;
        local_48 = iVar3;
      }
    }
  }
  else {
    local_34 = -1;
  }
  return local_34;
}
