// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、rint、NAN，操作全局量 LAB_00015408，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001523c
// 地址：0x1523c
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_0001523c(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar13;
  short *psVar12;
  undefined2 *puVar14;
  float *pfVar15;
  int iVar16;
  undefined2 uVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  uint in_fpscr;
  double dVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  int *local_70;
  int *local_68;
  undefined4 *local_64;

  iVar10 = *(int *)(param_3 + 0x84);
  iVar5 = *(int *)(param_1 + 0x74);
  fVar24 = *(float *)(param_1 + 0x6c);
  iVar16 = *(int *)(param_1 + 0x68);
  fVar23 = *(float *)(param_1 + 0x70);
  if (iVar10 < 1) {
    iVar9 = iVar5;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x5c);
    uVar6 = iVar16 - 3U >> 2;
    local_68 = (int *)(param_2 + -4);
    iVar11 = param_1 + 200;
    local_64 = (undefined4 *)(param_3 + -4);
    local_70 = param_4;
    do {
      while( true ) {
        piVar7 = local_70 + 1;
        local_64 = local_64 + 1;
        psVar8 = (short *)*local_64;
        local_68 = local_68 + 1;
        if (param_5 < 1) break;
        puVar14 = (undefined2 *)(*local_68 + -2);
        pfVar15 = (float *)(*local_70 + iVar4 * 4);
        iVar9 = iVar5;
        psVar12 = psVar8;
        do {
          psVar13 = psVar12 + 1;
          fVar25 = (float)VectorSignedToFloat((int)*psVar12,(byte)(in_fpscr >> 0x16) & 3);
          dVar26 = (double)(fVar25 * fVar23);
          if (iVar16 + -2 < 1) {
            iVar19 = 0;
          }
          else {
            iVar19 = param_1;
            pfVar20 = (float *)(iVar11 + iVar9 * 4);
            do {
              iVar18 = iVar19 + 0x10;
              dVar26 = dVar26 - (double)(*(float *)(iVar19 + 0x7c) * pfVar20[1] +
                                         *(float *)(iVar19 + 0x78) * *pfVar20 +
                                         *(float *)(iVar19 + 0x80) * pfVar20[2] +
                                        *(float *)(iVar19 + 0x84) * pfVar20[3]);
              iVar19 = iVar18;
              pfVar20 = pfVar20 + 4;
            } while (param_1 + 0x10 + uVar6 * 0x10 != iVar18);
            iVar19 = (uVar6 + 1) * 4;
          }
          if (iVar19 < iVar16) {
            dVar26 = dVar26 - (double)(*(float *)(iVar11 + (iVar9 + iVar19) * 4) *
                                      *(float *)(param_1 + 0x78 + iVar19 * 4));
          }
          iVar19 = iVar16;
          if (iVar9 != 0) {
            iVar19 = iVar9;
          }
          iVar9 = iVar19 + -1;
          fVar25 = *pfVar15;
          pfVar15 = pfVar15 + 1;
          dVar21 = rint((double)fVar25 + dVar26);
          dVar22 = dVar21 * (double)fVar24;
          uVar1 = in_fpscr & 0xfffffff;
          uVar2 = uVar1 | (uint)(dVar22 < 32767.0) << 0x1f | (uint)(dVar22 == 32767.0) << 0x1e;
          in_fpscr = uVar2 | (uint)NAN(dVar22) << 0x1c;
          *(float *)(iVar11 + iVar9 * 4) = (float)(dVar21 - dVar26);
          bVar3 = (byte)(uVar2 >> 0x18);
          *(float *)(iVar11 + (iVar9 + iVar16) * 4) = (float)(dVar21 - dVar26);
          if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar1 = uVar1 | (uint)(dVar22 < -32768.0) << 0x1f | (uint)(dVar22 == -32768.0) << 0x1e;
            in_fpscr = uVar1 | (uint)NAN(dVar22) << 0x1c;
            bVar3 = (byte)(uVar1 >> 0x18);
            if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
              uVar17 = 0x8000;
            }
            else {
              uVar17 = (undefined2)(longlong)dVar22;
            }
          }
          else {
            uVar17 = 0x7fff;
          }
          puVar14 = puVar14 + 1;
          *puVar14 = uVar17;
          psVar12 = psVar13;
        } while (psVar8 + param_5 != psVar13);
        iVar11 = iVar11 + 0xa0;
        local_70 = piVar7;
        if (param_4 + iVar10 == piVar7) goto LAB_00015408;
      }
      iVar11 = iVar11 + 0xa0;
      iVar9 = iVar5;
      local_70 = piVar7;
    } while (param_4 + iVar10 != piVar7);
  }
LAB_00015408:
  *(int *)(param_1 + 0x74) = iVar9;
  return;
}
