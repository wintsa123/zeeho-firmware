// 功能：执行定点复数 FFT：对 2^order 个复数点做位反转、旋转因子蝶形和可选归一化。
// 名称：WebRtcSpl_ComplexFFT
// 地址：0x8ca54
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcSpl_ComplexFFT(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_3c;
  int local_38;
  uint local_34;

  iVar10 = 1 << (param_2 & 0xff);
  if (iVar10 < 0x401) {
    if (param_3 == 0) {
      if (1 < iVar10) {
        local_3c = 1;
        local_34 = 9;
        do {
          iVar11 = 0x7fff;
          sVar9 = 0;
          local_38 = 0;
          iVar12 = param_1 + local_3c * 4;
          iVar4 = local_3c * 2;
          while( true ) {
            for (iVar2 = local_38; iVar2 < iVar10; iVar2 = iVar2 + iVar4) {
              iVar5 = (int)*(short *)(iVar12 + iVar2 * 4);
              iVar3 = (int)*(short *)(iVar12 + 2 + iVar2 * 4);
              iVar8 = (int)*(short *)(param_1 + iVar2 * 4);
              iVar7 = (int)*(short *)(param_1 + 2 + iVar2 * 4);
              iVar6 = iVar3 * iVar11 + iVar5 * -sVar9 >> 0xf;
              iVar3 = iVar5 * iVar11 - iVar3 * -sVar9 >> 0xf;
              *(short *)(iVar12 + iVar2 * 4) = (short)(iVar8 - iVar3 >> 1);
              *(short *)(iVar12 + 2 + iVar2 * 4) = (short)(iVar7 - iVar6 >> 1);
              *(short *)(param_1 + iVar2 * 4) = (short)(iVar3 + iVar8 >> 1);
              *(short *)(param_1 + 2 + iVar2 * 4) = (short)(iVar6 + iVar7 >> 1);
            }
            local_38 = local_38 + 1;
            if (local_38 == local_3c) break;
            iVar11 = local_38 << (local_34 & 0xff);
            sVar9 = *(short *)(&DAT_000bf748 + iVar11 * 2);
            iVar11 = (int)*(short *)(&DAT_000bf748 + (iVar11 + 0x100) * 2);
          }
          local_34 = local_34 - 1;
          local_3c = iVar4;
        } while (iVar4 < iVar10);
      }
    }
    else if (1 < iVar10) {
      local_3c = 1;
      local_34 = 9;
      do {
        iVar11 = 0x7fff;
        sVar9 = 0;
        local_38 = 0;
        iVar12 = param_1 + local_3c * 4;
        iVar4 = local_3c * 2;
        while( true ) {
          for (iVar2 = local_38; iVar2 < iVar10; iVar2 = iVar2 + iVar4) {
            iVar3 = (int)*(short *)(iVar12 + iVar2 * 4);
            iVar6 = (int)*(short *)(iVar12 + 2 + iVar2 * 4);
            iVar8 = *(short *)(param_1 + iVar2 * 4) * 0x4000;
            iVar7 = *(short *)(param_1 + 2 + iVar2 * 4) * 0x4000;
            iVar5 = iVar6 * iVar11 + iVar3 * -sVar9 + 1 >> 1;
            iVar3 = (iVar3 * iVar11 - iVar6 * -sVar9) + 1 >> 1;
            *(short *)(iVar12 + iVar2 * 4) = (short)((iVar8 - iVar3) + 0x4000 >> 0xf);
            *(short *)(iVar12 + 2 + iVar2 * 4) = (short)((iVar7 - iVar5) + 0x4000 >> 0xf);
            *(short *)(param_1 + iVar2 * 4) = (short)(iVar3 + iVar8 + 0x4000 >> 0xf);
            *(short *)(param_1 + 2 + iVar2 * 4) = (short)(iVar5 + iVar7 + 0x4000 >> 0xf);
          }
          local_38 = local_38 + 1;
          if (local_38 == local_3c) break;
          iVar11 = local_38 << (local_34 & 0xff);
          sVar9 = *(short *)(&DAT_000bf748 + iVar11 * 2);
          iVar11 = (int)*(short *)(&DAT_000bf748 + (iVar11 + 0x100) * 2);
        }
        local_34 = local_34 - 1;
        local_3c = iVar4;
      } while (iVar4 < iVar10);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
