// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avpriv_frame_get_metadatap、VectorSignedToFloat、NAN、snprintf、av_dict_set，使用字符串 "%0.2f"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006ada4
// 地址：0x6ada4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0006ada4(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  FILE *param0;
  int iVar3;
  uchar uVar4;
  uint uVar5;
  int iVar6;
  uchar *puVar7;
  uint uVar8;
  uint in_fpscr;
  uint uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  byte *local_17c;
  double local_168 [4];
  char acStack_148 [128];
  char acStack_c8 [132];

  iVar6 = *(int *)(param_1 + 0x2c);
  uVar2 = avpriv_frame_get_metadatap(param_2);
  (**(code **)(iVar6 + 0x32c))
            (iVar6,param_2,param_2 + 0x20,param_3,param_3 + 0x20,*(undefined4 *)(param_2 + 0x44),
             *(undefined4 *)(param_2 + 0x48),local_168);
  iVar3 = *(int *)(iVar6 + 0x308);
  if (iVar3 < 1) {
    local_168[0] = 0.0;
  }
  else if (((iVar3 != 1) && (local_168[0] = local_168[0] + local_168[1], iVar3 != 2)) &&
          (local_168[0] = local_168[0] + local_168[2], iVar3 != 3)) {
    local_168[0] = local_168[0] + local_168[3];
  }
  uVar5 = *(uint *)(iVar6 + 0x2d8);
  dVar12 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  dVar12 = local_168[0] / dVar12;
  dVar10 = *(double *)(iVar6 + 0x2d0);
  uVar8 = in_fpscr & 0xfffffff | (uint)(dVar10 < dVar12) << 0x1f | (uint)(dVar10 == dVar12) << 0x1e;
  uVar9 = uVar8 | (uint)(NAN(dVar10) || NAN(dVar12)) << 0x1c;
  *(double *)(iVar6 + 0x2c0) = *(double *)(iVar6 + 0x2c0) + dVar12;
  dVar11 = *(double *)(iVar6 + 0x2c8);
  if (dVar12 < *(double *)(iVar6 + 0x2c8)) {
    dVar11 = dVar12;
  }
  bVar1 = (byte)(uVar8 >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
    dVar10 = dVar12;
  }
  *(double *)(iVar6 + 0x2c8) = dVar11;
  *(uint *)(iVar6 + 0x2d8) = uVar5 + 1;
  *(uint *)(iVar6 + 0x2dc) = *(int *)(iVar6 + 0x2dc) + (uint)(0xfffffffe < uVar5);
  *(double *)(iVar6 + 0x2d0) = dVar10;
  if (0 < iVar3) {
    uVar8 = 0;
    local_17c = (byte *)(iVar6 + 0x304);
    do {
      uVar5 = uVar8;
      if (*(int *)(iVar6 + 0x2fc) != 0) {
        uVar5 = (uint)local_17c[-4];
      }
      bVar1 = *local_17c;
      snprintf(acStack_148,0x80,"%0.2f",(double)(float)local_168[uVar5]);
      if (bVar1 == 0) {
        av_dict_set(uVar2,"lavfi.psnr.mse.",acStack_148,0);
      }
      else {
        snprintf(acStack_c8,0x80,"%s%c","lavfi.psnr.mse.",(uint)bVar1);
        av_dict_set(uVar2,acStack_c8,acStack_148,0);
      }
      snprintf(acStack_c8,0x80,"%0.2f",(double)(float)dVar12);
      av_dict_set(uVar2,"lavfi.psnr.mse_avg",acStack_c8,0);
      iVar3 = *(int *)(iVar6 + (uVar5 + 0xba) * 4);
      bVar1 = *local_17c;
      dVar10 = (double)VectorUnsignedToFloat(iVar3 * iVar3,(byte)(uVar9 >> 0x16) & 3);
      dVar10 = log(dVar10 / local_168[uVar5]);
      snprintf(acStack_148,0x80,"%0.2f",(double)(float)((dVar10 * 10.0) / 2.302585092994046));
      if (bVar1 == 0) {
        av_dict_set(uVar2,"lavfi.psnr.psnr.",acStack_148,0);
      }
      else {
        snprintf(acStack_c8,0x80,"%s%c","lavfi.psnr.psnr.",(uint)bVar1);
        av_dict_set(uVar2,acStack_c8,acStack_148,0);
      }
      uVar8 = uVar8 + 1;
      dVar10 = (double)VectorUnsignedToFloat
                                 (*(int *)(iVar6 + 0x2f8) * *(int *)(iVar6 + 0x2f8),
                                  (byte)(uVar9 >> 0x16) & 3);
      dVar10 = log(dVar10 / dVar12);
      snprintf(acStack_c8,0x80,"%0.2f",(double)(float)((dVar10 * 10.0) / 2.302585092994046));
      av_dict_set(uVar2,"lavfi.psnr.psnr_avg",acStack_c8,0);
      local_17c = local_17c + 1;
    } while ((int)uVar8 < *(int *)(iVar6 + 0x308));
  }
  if (*(FILE **)(iVar6 + 0x2e0) != (FILE *)0x0) {
    fprintf(*(FILE **)(iVar6 + 0x2e0),"n:%lld mse_avg:%0.2f ",*(longlong *)(iVar6 + 0x2d8),dVar12);
    if (0 < *(int *)(iVar6 + 0x308)) {
      iVar3 = 0;
      puVar7 = (uchar *)(iVar6 + 0x304);
      do {
        if (*(int *)(iVar6 + 0x2fc) == 0) {
          dVar10 = local_168[iVar3];
          uVar4 = *puVar7;
          param0 = *(FILE **)(iVar6 + 0x2e0);
        }
        else {
          param0 = *(FILE **)(iVar6 + 0x2e0);
          uVar4 = *puVar7;
          dVar10 = local_168[puVar7[-4]];
        }
        puVar7 = puVar7 + 1;
        iVar3 = iVar3 + 1;
        fprintf(param0,"mse_%c:%0.2f ",uVar4,dVar10);
      } while (iVar3 < *(int *)(iVar6 + 0x308));
      if (0 < *(int *)(iVar6 + 0x308)) {
        uVar8 = 0;
        puVar7 = (uchar *)(iVar6 + 0x304);
        do {
          uVar5 = uVar8;
          if (*(int *)(iVar6 + 0x2fc) != 0) {
            uVar5 = (uint)puVar7[-4];
          }
          uVar4 = *puVar7;
          uVar8 = uVar8 + 1;
          iVar3 = *(int *)(iVar6 + (uVar5 + 0xba) * 4);
          dVar10 = (double)VectorUnsignedToFloat(iVar3 * iVar3,(byte)(uVar9 >> 0x16) & 3);
          dVar10 = log(dVar10 / local_168[uVar5]);
          fprintf(*(FILE **)(iVar6 + 0x2e0),"psnr_%c:%0.2f ",uVar4,
                  (dVar10 * 10.0) / 2.302585092994046);
          puVar7 = puVar7 + 1;
        } while ((int)uVar8 < *(int *)(iVar6 + 0x308));
      }
    }
    fputc(10,*(FILE **)(iVar6 + 0x2e0));
  }
  return param_2;
}
