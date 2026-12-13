// 功能：功能未能确认；可见对 VectorTranspose 的调用。
// 名称：aec_rdft_init
// 地址：0x81138
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0x0017a210 : 0x000812c6 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aec_rdft_init() */

void aec_rdft_init(void)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 *puVar3;
  float *pfVar4;
  undefined1 *puVar5;
  float *pfVar6;
  float *pfVar7;
  undefined1 *puVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];

  cft1st_128 = &LAB_00080054_1;
  cftmdl_128 = &LAB_00080350_1;
  rftfsub_128 = &LAB_00080e38_1;
  rftbsub_128 = &LAB_00080ec4_1;
  puVar5 = rdft_w;
  rdft_w._120_4_ = 0x3dc8bd36;
  rdft_w._124_4_ = 0x3f7ec46d;
  rdft_w._48_4_ = 0x3f54db31;
  rdft_w._0_8_ = 0x3f800000;
  rdft_w._52_4_ = 0x3f0e39da;
  DAT_00179d70 = 0x100000020;
  DAT_00179d78 = 0x1000000000;
  rdft_w._76_4_ = 0x3f45e403;
  rdft_w._72_4_ = 0x3f22679a;
  rdft_w._16_4_ = 0x3f6c835e;
  rdft_w._20_4_ = 0x3ec3ef16;
  rdft_w._32_4_ = 0x3f7b14be;
  rdft_w._36_4_ = 0x3e47c5c2;
  rdft_w._8_8_ = 0x3f3504f33f3504f3;
  rdft_w._64_8_ = 0x3dc8bd363f7ec46d;
  rdft_w._40_8_ = 0x3f54db313f0e39da;
  rdft_w._80_8_ = 0x3ef15aea3f61c597;
  rdft_w._24_8_ = 0x3f6c835e3ec3ef16;
  rdft_w._96_8_ = 0x3e94a0313f74fa0b;
  rdft_w._56_8_ = 0x3f7b14be3e47c5c2;
  rdft_w._112_8_ = 0x3f22679a3f45e403;
  rdft_w._88_4_ = 0x3e94a031;
  rdft_w._92_4_ = 0x3f74fa0b;
  rdft_w._104_4_ = 0x3ef15aea;
  rdft_w._108_4_ = 0x3f61c597;
  cftmdl_wk1r._0_8_ = 0x3f3504f33f3504f3;
  cftmdl_wk1r._8_8_ = 0xbf3504f33f3504f3;
  puVar3 = rdft_wk1r;
  puVar8 = rdft_wk3r;
  pfVar2 = (float *)rdft_wk3ri_first;
  pfVar4 = (float *)rdft_wk3i;
  pfVar6 = (float *)rdft_wk3ri_second;
  pfVar7 = (float *)rdft_wk2r;
  pfVar9 = (float *)rdft_wk2i;
  pfVar10 = (float *)puVar5;
  pfVar11 = (float *)rdft_wk1i;
  do {
    fVar20 = *pfVar10;
    pfVar1 = pfVar10 + 2;
    fVar18 = *(float *)(*(undefined1 (*) [16])puVar5 + 0xc);
    fVar14 = *(float *)(*(undefined1 (*) [16])puVar5 + 8);
    fVar19 = pfVar10[1];
    fVar17 = *(float *)(*(undefined1 (*) [16])puVar5 + 4);
    fVar15 = *(float *)*(undefined1 (*) [16])puVar5;
    fVar12 = -fVar18 + fVar14 * (fVar20 + fVar20);
    auVar21 = *(undefined1 (*) [16])puVar5;
    puVar5 = (undefined1 *)((int)puVar5 + 0x10);
    auVar21 = VectorTranspose(auVar21,4);
    pfVar6[1] = fVar12;
    fVar14 = fVar14 + -fVar18 * (fVar20 + fVar20);
    *pfVar6 = fVar14;
    fVar13 = -fVar17 + fVar15 * (fVar19 + fVar19);
    fVar15 = fVar15 + -fVar17 * (fVar19 + fVar19);
    fVar16 = -fVar19;
    *pfVar2 = fVar15;
    pfVar2[1] = fVar13;
    *(longlong *)puVar3 = auVar21._0_8_;
    *(longlong *)((int)puVar3 + 8) = auVar21._8_8_;
    puVar3 = (undefined1 *)((int)puVar3 + 0x10);
    *pfVar7 = fVar20;
    pfVar7[1] = fVar20;
    pfVar7[2] = fVar16;
    pfVar7[3] = fVar16;
    *(ulonglong *)puVar8 = CONCAT44(fVar15,fVar15);
    *(ulonglong *)((int)puVar8 + 8) = CONCAT44(fVar14,fVar14);
    puVar8 = (undefined1 *)((int)puVar8 + 0x10);
    pfVar4[1] = fVar13;
    *pfVar4 = -fVar13;
    *pfVar9 = fVar16;
    pfVar11[1] = fVar17;
    *pfVar11 = -fVar17;
    pfVar11[3] = fVar18;
    pfVar11[2] = -fVar18;
    pfVar9[1] = fVar19;
    pfVar9[3] = fVar20;
    pfVar9[2] = -fVar20;
    pfVar4[2] = -fVar12;
    pfVar4[3] = fVar12;
    pfVar2 = pfVar2 + 2;
    pfVar4 = pfVar4 + 4;
    pfVar6 = pfVar6 + 2;
    pfVar7 = pfVar7 + 4;
    pfVar9 = pfVar9 + 4;
    pfVar10 = pfVar1;
    pfVar11 = pfVar11 + 4;
  } while (pfVar1 != (float *)(rdft_w + 0x40));
  DAT_00179d70 = CONCAT44(0x20,(undefined4)DAT_00179d70);
  rdft_w._192_4_ = 0x3eb504f3;
  rdft_w._252_4_ = 0x3cc8fb30;
  rdft_w._136_4_ = 0x3efec46d;
  rdft_w._248_4_ = 0x3d48bd36;
  rdft_w._140_4_ = 0x3efd3aac;
  rdft_w._244_4_ = 0x3d964083;
  rdft_w._144_4_ = 0x3efb14be;
  rdft_w._240_4_ = 0x3dc7c5c2;
  rdft_w._148_4_ = 0x3ef853f8;
  rdft_w._236_4_ = 0x3df8cfcd;
  rdft_w._152_4_ = 0x3ef4fa0b;
  rdft_w._232_4_ = 0x3e14a031;
  rdft_w._156_4_ = 0x3ef10908;
  rdft_w._228_4_ = 0x3e2c7cd4;
  rdft_w._160_4_ = 0x3eec835e;
  rdft_w._224_4_ = 0x3e43ef16;
  rdft_w._164_4_ = 0x3ee76bd8;
  rdft_w._220_4_ = 0x3e5ae880;
  rdft_w._168_4_ = 0x3ee1c597;
  rdft_w._216_4_ = 0x3e715aea;
  rdft_w._172_4_ = 0x3edb941a;
  rdft_w._212_4_ = 0x3e839c3d;
  rdft_w._176_4_ = 0x3ed4db31;
  rdft_w._208_4_ = 0x3e8e39da;
  rdft_w._180_4_ = 0x3ecd9f02;
  rdft_w._204_4_ = 0x3e987fc0;
  rdft_w._184_4_ = 0x3ec5e403;
  rdft_w._200_4_ = 0x3ea2679a;
  rdft_w._188_4_ = 0x3ebdaef9;
  rdft_w._196_4_ = 0x3eabeb4a;
  rdft_w._128_8_ = 0x3effb10f3f3504f3;
  return;
}
