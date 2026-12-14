// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、VectorSignedToFloat、FUN_00279148，操作全局量 DAT_0049e7e4、DAT_0049e82c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0025f144
// 地址：0x25f144
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0025f144(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  int *local_48;
  undefined4 local_2c [2];

  local_48 = (int *)(param_1 + 0x4d00);
  memset(local_48,0,0x2400);
  if (-1 < param_2) {
    iVar1 = param_1 + 0x5f00;
    iVar7 = param_1 + 0x168;
    piVar2 = local_48;
    iVar9 = param_1;
    do {
      iVar5 = iVar7 + -0x18;
      piVar3 = piVar2;
      iVar4 = iVar9;
      piVar8 = (int *)(iVar7 + -0x14);
      do {
        if (*piVar8 != 0) {
          fVar12 = *(float *)(&DAT_0049e7e4 + *piVar8 * 4);
          fVar11 = fVar12 * *(float *)(&DAT_0049e82c + (uint)*(byte *)(iVar5 + 0x14) * 4);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 2000),
                                              (byte)(in_fpscr >> 0x16) & 3);
          *piVar3 = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x7d4),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x20] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x7d8),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x40] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x7dc),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x60] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x7e0),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x80] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x7e4),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0xa0] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x7e8),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0xc0] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x7ec),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0xe0] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x7f0),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x100] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x7f4),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x120] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x7f8),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x140] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x7fc),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x160] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x800),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar11 = fVar12 * *(float *)(&DAT_0049e82c + (uint)*(byte *)(iVar5 + 0x18) * 4);
          piVar3[0x180] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x804),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x1a0] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x808),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x1c0] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x80c),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x1e0] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x810),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x200] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x814),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x220] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x818),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x240] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x81c),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x260] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x820),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x280] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x824),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x2a0] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x828),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x2c0] = (int)(fVar10 * fVar11);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x82c),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x2e0] = (int)(fVar10 * fVar11);
          fVar12 = fVar12 * *(float *)(&DAT_0049e82c + (uint)*(byte *)(iVar5 + 0x1c) * 4);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x830),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x300] = (int)(fVar10 * fVar12);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x834),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[800] = (int)(fVar10 * fVar12);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x838),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x340] = (int)(fVar10 * fVar12);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x83c),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x360] = (int)(fVar10 * fVar12);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x840),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x380] = (int)(fVar10 * fVar12);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x844),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x3a0] = (int)(fVar10 * fVar12);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x848),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x3c0] = (int)(fVar10 * fVar12);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x84c),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x3e0] = (int)(fVar10 * fVar12);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x850),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x400] = (int)(fVar10 * fVar12);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x854),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x420] = (int)(fVar10 * fVar12);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x858),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x440] = (int)(fVar10 * fVar12);
          fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x85c),
                                              (byte)(in_fpscr >> 0x16) & 3);
          piVar3[0x460] = (int)(fVar10 * fVar12);
        }
        iVar5 = iVar5 + 0xc;
        iVar4 = iVar4 + 0x1200;
        piVar3 = piVar3 + 0x480;
        piVar8 = piVar8 + 1;
      } while (iVar5 != iVar7);
      if (*(int *)(iVar7 + -0x18) != 0) {
        iVar4 = 0;
        do {
          iVar5 = *(int *)((int)piVar2 + iVar4);
          iVar6 = *(int *)(iVar1 + iVar4);
          *(int *)((int)piVar2 + iVar4) = iVar5 + iVar6;
          *(int *)(iVar1 + iVar4) = iVar5 - iVar6;
          iVar4 = iVar4 + 0x80;
        } while (iVar4 != 0x1200);
      }
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + 4;
      iVar7 = iVar7 + 0x34;
      iVar9 = iVar9 + 0x90;
    } while (piVar2 != (int *)(param_1 + param_2 * 4 + 0x4d04));
  }
  local_2c[0] = 0;
  if (0 < param_4) {
    piVar2 = param_3 + param_4;
    iVar1 = param_1 + 0x2cf0;
    iVar9 = param_1 + 0x4cf0;
    do {
      iVar7 = 0;
      piVar3 = local_48;
      do {
        iVar4 = *param_3 + iVar7;
        iVar7 = iVar7 + 0x40;
        FUN_00279148(param_1 + 8,iVar1,iVar9,&DAT_00ac4e20,local_2c,iVar4,1,piVar3);
        piVar3 = piVar3 + 0x20;
      } while (iVar7 != 0x900);
      param_3 = param_3 + 1;
      iVar1 = iVar1 + 0x1000;
      local_48 = local_48 + 0x480;
      iVar9 = iVar9 + 4;
    } while (param_3 != piVar2);
  }
  return;
}
