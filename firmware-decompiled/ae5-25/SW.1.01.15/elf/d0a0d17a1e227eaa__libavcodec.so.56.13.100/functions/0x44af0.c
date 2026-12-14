// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_malloc、VectorSignedToFloat、sincos、FUN_00044ab8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00044af0
// 地址：0x44af0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00044af0(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  uint in_fpscr;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_50;
  double local_48;
  int *local_3c [2];

  iVar6 = 0xf << (param_2 & 0xff);
  if (iVar6 - 0x78U < 0x349) {
    piVar2 = (int *)av_mallocz(0x30);
    if (piVar2 == (int *)0x0) {
      uVar4 = 0xfffffff4;
    }
    else {
      piVar2[1] = iVar6;
      *piVar2 = param_2 - 1;
      piVar2[2] = iVar6 >> 1;
      local_3c[0] = piVar2;
      iVar3 = av_malloc(iVar6 << 5);
      piVar1 = local_3c[0];
      piVar2[3] = iVar3;
      if (local_3c[0][3] != 0) {
        iVar3 = av_malloc(local_3c[0][2] << 3);
        piVar1[4] = iVar3;
        if ((float *)local_3c[0][4] != (float *)0x0) {
          iVar8 = local_3c[0][2];
          pfVar7 = (float *)local_3c[0][4];
          iVar3 = 0;
          while (iVar3 < iVar8) {
            dVar12 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
            dVar10 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(iVar6 << 1,(byte)(in_fpscr >> 0x16) & 3);
            sincos(((dVar12 + 0.125 + dVar10) * 6.283185307179586) / dVar11,&local_48,&local_50);
            *pfVar7 = (float)local_50;
            pfVar7[1] = (float)local_48;
            pfVar7 = pfVar7 + 2;
            iVar3 = iVar3 + 1;
          }
          uVar9 = 0;
          while( true ) {
            piVar2 = local_3c[0];
            iVar3 = 0xf << (uVar9 & 0xff);
            iVar6 = iVar3;
            if (iVar3 < 0x13) {
              iVar6 = 0x13;
            }
            iVar6 = av_malloc(iVar6 << 3);
            piVar1 = local_3c[0];
            piVar2[uVar9 + 5] = iVar6;
            if ((float *)local_3c[0][uVar9 + 5] == (float *)0x0) break;
            pfVar7 = (float *)local_3c[0][uVar9 + 5];
            iVar6 = 0;
            do {
              iVar8 = iVar6 + 1;
              dVar11 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
              dVar10 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
              sincos((dVar11 * 6.283185307179586) / dVar10,&local_48,&local_50);
              *pfVar7 = (float)local_50;
              pfVar7[1] = (float)local_48;
              pfVar7 = pfVar7 + 2;
              iVar6 = iVar8;
            } while (iVar3 != iVar8);
            uVar9 = uVar9 + 1;
            if (uVar9 == 6) {
              iVar6 = 0;
              do {
                puVar5 = (undefined4 *)(piVar1[5] + iVar6);
                iVar6 = iVar6 + 8;
                puVar5[0x1e] = *puVar5;
                puVar5[0x1f] = puVar5[1];
              } while (iVar6 != 0x20);
              piVar1[0xb] = 0x2b0419;
              *param_1 = piVar1;
              return 0;
            }
          }
        }
      }
      FUN_00044ab8(local_3c);
      uVar4 = 0xfffffff4;
    }
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}
