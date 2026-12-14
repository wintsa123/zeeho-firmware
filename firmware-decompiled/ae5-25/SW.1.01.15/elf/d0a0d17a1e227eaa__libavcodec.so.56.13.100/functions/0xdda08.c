// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、NAN、lrintf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000dda08
// 地址：0xdda08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000dda08(float param_1,int param_2,float *param_3,float *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  uint in_fpscr;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_6c;

  fVar14 = *param_4;
  fVar13 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = param_4[1];
  uVar9 = in_fpscr & 0xfffffff | (uint)(fVar13 < 0.0) << 0x1f | (uint)(fVar13 == 0.0) << 0x1e;
  uVar8 = uVar9 | (uint)NAN(fVar13) << 0x1c;
  fVar12 = fVar10 - fVar14;
  bVar1 = (byte)(uVar9 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
    fVar10 = 0.0;
    local_6c = 0;
    pfVar7 = param_3;
    while( true ) {
      fVar14 = fVar14 + fVar12 * (1.0 / fVar13) * fVar10;
      iVar2 = lrintf(fVar14);
      local_6c = local_6c + 1;
      fVar10 = (float)VectorSignedToFloat(local_6c,(byte)(uVar8 >> 0x16) & 3);
      uVar9 = uVar8 & 0xfffffff | (uint)(fVar13 < fVar10) << 0x1f | (uint)(fVar13 == fVar10) << 0x1e
      ;
      uVar8 = uVar9 | (uint)(NAN(fVar13) || NAN(fVar10)) << 0x1c;
      fVar11 = (float)VectorSignedToFloat(iVar2,(byte)(uVar8 >> 0x16) & 3);
      *pfVar7 = 0.0;
      iVar4 = (int)(short)(longlong)(((fVar11 - fVar14) + 0.5) * 8.0 + 0.5);
      if (iVar4 == 8) {
        iVar2 = iVar2 + -1;
        iVar5 = 8;
      }
      else {
        iVar5 = iVar4 * 0x11;
      }
      if (iVar4 == 8) {
        iVar5 = 0;
      }
      bVar1 = (byte)(uVar9 >> 0x18);
      iVar4 = param_2 + iVar5 * 4;
      pfVar3 = pfVar7 + (0x3ffffff8 - iVar2);
      fVar14 = *pfVar3 * *(float *)(iVar4 + 0x8fc);
      *pfVar7 = fVar14;
      fVar14 = fVar14 + pfVar3[1] * *(float *)(iVar4 + 0x900);
      *pfVar7 = fVar14;
      fVar14 = fVar14 + pfVar3[2] * *(float *)(iVar4 + 0x904);
      *pfVar7 = fVar14;
      fVar14 = fVar14 + pfVar3[3] * *(float *)(iVar4 + 0x908);
      *pfVar7 = fVar14;
      fVar14 = fVar14 + pfVar3[4] * *(float *)(iVar4 + 0x90c);
      *pfVar7 = fVar14;
      fVar14 = fVar14 + pfVar3[5] * *(float *)(iVar4 + 0x910);
      *pfVar7 = fVar14;
      fVar14 = fVar14 + pfVar3[6] * *(float *)(iVar4 + 0x914);
      *pfVar7 = fVar14;
      fVar14 = fVar14 + pfVar3[7] * *(float *)(iVar4 + 0x918);
      *pfVar7 = fVar14;
      fVar14 = fVar14 + pfVar3[8] * *(float *)(iVar4 + 0x91c);
      *pfVar7 = fVar14;
      fVar14 = fVar14 + pfVar3[9] * *(float *)(iVar4 + 0x920);
      *pfVar7 = fVar14;
      fVar14 = fVar14 + pfVar3[10] * *(float *)(iVar4 + 0x924);
      *pfVar7 = fVar14;
      fVar14 = fVar14 + pfVar3[0xb] * *(float *)(iVar4 + 0x928);
      *pfVar7 = fVar14;
      fVar14 = fVar14 + pfVar3[0xc] * *(float *)(iVar4 + 0x92c);
      *pfVar7 = fVar14;
      fVar14 = fVar14 + pfVar3[0xd] * *(float *)(iVar4 + 0x930);
      *pfVar7 = fVar14;
      fVar14 = fVar14 + pfVar3[0xe] * *(float *)(iVar4 + 0x934);
      *pfVar7 = fVar14;
      fVar14 = fVar14 + pfVar3[0xf] * *(float *)(iVar4 + 0x938);
      *pfVar7 = fVar14;
      *pfVar7 = fVar14 + pfVar3[0x10] * *(float *)(iVar4 + 0x93c);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) break;
      fVar14 = *param_4;
      pfVar7 = pfVar7 + 1;
    }
    fVar10 = param_4[1];
  }
  iVar2 = (int)fVar13;
  fVar11 = fVar13 + 10.0;
  fVar12 = (float)VectorSignedToFloat(iVar2,(byte)(uVar8 >> 0x16) & 3);
  fVar14 = param_4[2] - fVar10;
  uVar8 = uVar8 & 0xfffffff | (uint)(fVar11 < fVar12) << 0x1f | (uint)(fVar11 == fVar12) << 0x1e;
  uVar9 = uVar8 | (uint)(NAN(fVar11) || NAN(fVar12)) << 0x1c;
  bVar1 = (byte)(uVar8 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
    pfVar7 = param_3 + iVar2;
    while( true ) {
      fVar10 = fVar10 + (fVar12 - fVar13) * fVar14 * (1.0 / fVar13);
      iVar4 = lrintf(fVar10);
      fVar12 = (float)VectorSignedToFloat(iVar4,(byte)(uVar9 >> 0x16) & 3);
      *pfVar7 = 0.0;
      iVar5 = (int)(short)(longlong)(((fVar12 - fVar10) + 0.5) * 8.0 + 0.5);
      if (iVar5 == 8) {
        iVar4 = iVar4 + -1;
        iVar6 = 8;
      }
      else {
        iVar6 = iVar5 * 0x11;
      }
      if (iVar5 == 8) {
        iVar6 = 0;
      }
      iVar5 = param_2 + iVar6 * 4;
      pfVar3 = pfVar7 + (0x3ffffff8 - iVar4);
      fVar10 = *pfVar3 * *(float *)(iVar5 + 0x8fc);
      iVar2 = iVar2 + 1;
      *pfVar7 = fVar10;
      fVar12 = (float)VectorSignedToFloat(iVar2,(byte)(uVar9 >> 0x16) & 3);
      fVar10 = fVar10 + pfVar3[1] * *(float *)(iVar5 + 0x900);
      uVar9 = uVar9 & 0xfffffff;
      *pfVar7 = fVar10;
      fVar10 = fVar10 + pfVar3[2] * *(float *)(iVar5 + 0x904);
      *pfVar7 = fVar10;
      fVar10 = fVar10 + pfVar3[3] * *(float *)(iVar5 + 0x908);
      *pfVar7 = fVar10;
      fVar10 = fVar10 + pfVar3[4] * *(float *)(iVar5 + 0x90c);
      *pfVar7 = fVar10;
      fVar10 = fVar10 + pfVar3[5] * *(float *)(iVar5 + 0x910);
      *pfVar7 = fVar10;
      fVar10 = fVar10 + pfVar3[6] * *(float *)(iVar5 + 0x914);
      *pfVar7 = fVar10;
      fVar10 = fVar10 + pfVar3[7] * *(float *)(iVar5 + 0x918);
      *pfVar7 = fVar10;
      fVar10 = fVar10 + pfVar3[8] * *(float *)(iVar5 + 0x91c);
      *pfVar7 = fVar10;
      fVar10 = fVar10 + pfVar3[9] * *(float *)(iVar5 + 0x920);
      *pfVar7 = fVar10;
      fVar10 = fVar10 + pfVar3[10] * *(float *)(iVar5 + 0x924);
      *pfVar7 = fVar10;
      fVar10 = fVar10 + pfVar3[0xb] * *(float *)(iVar5 + 0x928);
      *pfVar7 = fVar10;
      fVar10 = fVar10 + pfVar3[0xc] * *(float *)(iVar5 + 0x92c);
      *pfVar7 = fVar10;
      fVar10 = fVar10 + pfVar3[0xd] * *(float *)(iVar5 + 0x930);
      *pfVar7 = fVar10;
      fVar10 = fVar10 + pfVar3[0xe] * *(float *)(iVar5 + 0x934);
      *pfVar7 = fVar10;
      fVar10 = fVar10 + pfVar3[0xf] * *(float *)(iVar5 + 0x938);
      *pfVar7 = fVar10;
      *pfVar7 = fVar10 + pfVar3[0x10] * *(float *)(iVar5 + 0x93c);
      if (fVar11 <= fVar12) break;
      fVar10 = param_4[1];
      pfVar7 = pfVar7 + 1;
    }
  }
  if (param_5 != 0) {
    pfVar7 = param_3 + param_5;
    do {
      *param_3 = *param_3 * param_1;
      param_3 = param_3 + 1;
    } while (pfVar7 != param_3);
  }
  return;
}
