// 功能：实现 aec_rdft_init：初始化、分配或创建对象并建立所需关联；调用 VectorSignedToFloat、sincosf、FUN_0002e5d0，操作全局量 LAB_0002deac_1、LAB_0002e19c_1，包含循环遍历，读写参数对象字段。
// 名称：aec_rdft_init
// 地址：0x2e908
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void aec_rdft_init(void)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_38;
  float local_34 [2];

  cft1st_128 = &LAB_0002deac_1;
  cftmdl_128 = &LAB_0002e19c_1;
  rftfsub_128 = &LAB_0002e4a4_1;
  rftbsub_128 = &LAB_0002e52c_1;
  (*WebRtc_GetCPUInfo)(0);
  DAT_0005c8d4 = 0x20;
  DAT_0005c8d8 = 1;
  rdft_w._0_4_ = 0x3f800000;
  rdft_w._64_4_ = 0x3f3504f3;
  rdft_w._68_4_ = 0x3f3504f3;
  rdft_w._4_4_ = 0;
  iVar6 = 2;
  puVar7 = rdft_w;
  pfVar4 = (float *)rdft_w;
  do {
    iVar8 = iVar6 + 2;
    fVar15 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    sincosf(fVar15 * 0.049087387,local_34,&local_38);
    pfVar4[2] = local_38;
    pfVar4[3] = local_34[0];
    *(float *)(puVar7 + 0x78) = local_34[0];
    *(float *)(puVar7 + 0x7c) = local_38;
    iVar6 = iVar8;
    puVar7 = puVar7 + -8;
    pfVar4 = pfVar4 + 2;
  } while (iVar8 != 0x10);
  FUN_0002e5d0(0x20,rdft_w);
  cftmdl_wk1r._0_4_ = rdft_w._8_4_;
  cftmdl_wk1r._4_4_ = rdft_w._8_4_;
  cftmdl_wk1r._8_4_ = rdft_w._8_4_;
  cftmdl_wk1r._12_4_ = -(float)rdft_w._8_4_;
  pfVar4 = (float *)rdft_wk3r;
  pfVar1 = (float *)rdft_wk1i;
  pfVar2 = (float *)rdft_wk2i;
  pfVar3 = (float *)rdft_wk3i;
  pfVar5 = (float *)rdft_w;
  pfVar9 = (float *)rdft_w;
  pfVar11 = (float *)rdft_wk3ri_second;
  pfVar12 = (float *)rdft_wk3ri_first;
  pfVar13 = (float *)rdft_wk2r;
  pfVar14 = (float *)rdft_wk1r;
  do {
    fVar20 = pfVar9[1];
    pfVar10 = pfVar9 + 2;
    fVar16 = *pfVar5;
    fVar18 = pfVar5[1];
    fVar21 = *pfVar9;
    fVar17 = pfVar5[2];
    pfVar14[2] = fVar17;
    pfVar14[3] = fVar17;
    *pfVar13 = fVar21;
    pfVar13[1] = fVar21;
    pfVar2[1] = fVar20;
    fVar15 = fVar16 - fVar18 * (fVar20 + fVar20);
    pfVar2[3] = fVar21;
    *pfVar14 = fVar16;
    pfVar14[1] = fVar16;
    pfVar1[1] = fVar18;
    fVar16 = fVar16 * (fVar20 + fVar20) - fVar18;
    fVar19 = pfVar5[3];
    *pfVar12 = fVar15;
    *pfVar4 = fVar15;
    pfVar4[1] = fVar15;
    pfVar1[3] = fVar19;
    pfVar12[1] = fVar16;
    fVar15 = fVar17 * (fVar21 + fVar21) - fVar19;
    pfVar3[1] = fVar16;
    fVar17 = fVar17 - fVar19 * (fVar21 + fVar21);
    pfVar11[1] = fVar15;
    fVar20 = -fVar20;
    *pfVar11 = fVar17;
    pfVar13[2] = fVar20;
    *pfVar3 = -fVar16;
    pfVar13[3] = fVar20;
    pfVar4[2] = fVar17;
    pfVar4[3] = fVar17;
    *pfVar1 = -fVar18;
    pfVar1[2] = -fVar19;
    *pfVar2 = fVar20;
    pfVar2[2] = -fVar21;
    pfVar3[2] = -fVar15;
    pfVar3[3] = fVar15;
    pfVar4 = pfVar4 + 4;
    pfVar1 = pfVar1 + 4;
    pfVar2 = pfVar2 + 4;
    pfVar3 = pfVar3 + 4;
    pfVar5 = pfVar5 + 4;
    pfVar9 = pfVar10;
    pfVar11 = pfVar11 + 2;
    pfVar12 = pfVar12 + 2;
    pfVar13 = pfVar13 + 4;
    pfVar14 = pfVar14 + 4;
  } while (pfVar10 != (float *)(rdft_w + 0x40));
  rdft_w._128_4_ = 0x3f3504f3;
  pfVar4 = (float *)(rdft_w + 0x84);
  DAT_0005c8d8 = 0x20;
  rdft_w._192_4_ = 0x3eb504f3;
  iVar6 = 1;
  puVar7 = rdft_w;
  do {
    iVar8 = iVar6 + 1;
    fVar15 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    sincosf(fVar15 * 0.049087387,local_34,&local_38);
    *pfVar4 = local_38 * 0.5;
    pfVar4 = pfVar4 + 1;
    *(float *)(puVar7 + 0xfc) = local_34[0] * 0.5;
    iVar6 = iVar8;
    puVar7 = puVar7 + -4;
  } while (iVar8 != 0x10);
  return;
}
