// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001facc、FUN_00021a14、FUN_0003c350、FUN_0007d594、CARRY4，使用字符串 "%s"，并访问全局量 LAB_00058474，按多分支选择处理路径。
// 名称：FUN_00057f7c
// 地址：0x57f7c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

double *********** FUN_00057f7c(double **********param_1)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  byte *pbVar5;
  undefined4 uVar6;
  double ********ppppppppdVar7;
  int iVar8;
  void *pvVar9;
  double ***********pppppppppppdVar10;
  code *pcVar11;
  double *******pppppppdVar12;
  double ************ppppppppppppdVar13;
  char cVar14;
  int extraout_r1;
  int iVar15;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  double ************extraout_r1_02;
  double **********ppppppppppdVar16;
  byte *pbVar17;
  double ************ppppppppppppdVar18;
  uint uVar19;
  double ************ppppppppppppdVar20;
  int *piVar21;
  double ************ppppppppppppdVar22;
  double *****pppppdVar23;
  double ************ppppppppppppdVar24;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  byte bVar25;
  double ***********pppppppppppdVar26;
  double ***********pppppppppppdVar27;
  double *********pppppppppdVar28;
  double *********pppppppppdVar29;
  double *******pppppppdVar30;
  double **********ppppppppppdVar31;
  double ********ppppppppdVar32;
  uint extraout_r3;
  char *pcVar33;
  double ******ppppppdVar34;
  double ******ppppppdVar35;
  uint uVar36;
  double **********ppppppppppdVar37;
  double *********pppppppppdVar38;
  double *********pppppppppdVar39;
  double **********ppppppppppdVar40;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  double ***********pppppppppppdVar41;
  double ***********unaff_r5;
  double ************unaff_r6;
  double ***********pppppppppppdVar42;
  undefined *puVar43;
  double **********ppppppppppdVar44;
  ushort uVar45;
  size_t sVar46;
  double ***********pppppppppppdVar47;
  code *pcVar48;
  uint uVar49;
  double ************ppppppppppppdVar50;
  undefined1 uVar51;
  double ***********pppppppppppdVar52;
  double ***********pppppppppppdVar53;
  double ***********pppppppppppdVar54;
  double ************ppppppppppppdVar55;
  double ************ppppppppppppdVar56;
  int iVar57;
  double **********in_r12;
  double **********extraout_r12;
  double **********extraout_r12_00;
  double **********extraout_r12_01;
  double **********extraout_r12_02;
  double **********extraout_r12_03;
  double **********extraout_r12_04;
  double **********extraout_r12_05;
  double **********extraout_r12_06;
  double **********extraout_r12_07;
  double **********extraout_r12_08;
  double **********extraout_r12_09;
  double **********extraout_r12_10;
  double **********extraout_r12_11;
  double **********extraout_r12_12;
  double **********extraout_r12_13;
  double **********extraout_r12_14;
  double **********extraout_r12_15;
  double **********extraout_r12_16;
  double **********extraout_r12_17;
  double **********extraout_r12_18;
  double **********extraout_r12_19;
  double **********extraout_r12_20;
  double **********extraout_r12_21;
  double **********extraout_r12_22;
  double **********extraout_r12_23;
  double **********extraout_r12_24;
  double **********extraout_r12_25;
  double **********extraout_r12_26;
  double **********extraout_r12_27;
  double **********extraout_r12_28;
  double **********extraout_r12_29;
  double **********extraout_r12_30;
  double **********extraout_r12_31;
  double **********extraout_r12_32;
  double **********extraout_r12_33;
  double **********extraout_r12_34;
  double **********extraout_r12_35;
  double **********extraout_r12_36;
  double **********extraout_r12_37;
  double **********extraout_r12_38;
  double **********extraout_r12_39;
  double **********extraout_r12_40;
  double **********extraout_r12_41;
  double **********extraout_r12_42;
  double **********extraout_r12_43;
  double **********extraout_r12_44;
  double **********extraout_r12_45;
  double **********extraout_r12_46;
  double **********extraout_r12_47;
  double **********extraout_r12_48;
  double **********extraout_r12_49;
  double **********extraout_r12_50;
  double **********extraout_r12_51;
  double **********extraout_r12_52;
  double **********extraout_r12_53;
  double **********extraout_r12_54;
  double **********extraout_r12_55;
  double **********extraout_r12_56;
  double **********extraout_r12_57;
  double **********extraout_r12_58;
  double **********extraout_r12_59;
  double **********extraout_r12_60;
  double **********extraout_r12_61;
  double **********extraout_r12_62;
  double **********extraout_r12_63;
  double **********extraout_r12_64;
  double **********extraout_r12_65;
  double **********extraout_r12_66;
  double **********extraout_r12_67;
  double **********extraout_r12_68;
  double **********extraout_r12_69;
  double **********extraout_r12_70;
  double **********extraout_r12_71;
  double **********extraout_r12_72;
  double **********extraout_r12_73;
  double **********extraout_r12_74;
  double **********extraout_r12_75;
  double **********extraout_r12_76;
  double **********extraout_r12_77;
  double **********extraout_r12_78;
  double **********extraout_r12_79;
  double **********extraout_r12_80;
  double **********extraout_r12_81;
  double **********extraout_r12_82;
  double **********extraout_r12_83;
  double **********extraout_r12_84;
  double **********extraout_r12_85;
  double **********extraout_r12_86;
  double **********extraout_r12_87;
  double **********extraout_r12_88;
  double **********extraout_r12_89;
  double **********extraout_r12_90;
  double **********extraout_r12_91;
  double **********extraout_r12_92;
  double **********extraout_r12_93;
  double **********extraout_r12_94;
  double **********extraout_r12_95;
  double **********extraout_r12_96;
  double **********extraout_r12_97;
  double **********extraout_r12_98;
  double **********extraout_r12_99;
  double **********extraout_r12_x00100;
  double **********extraout_r12_x00101;
  double **********extraout_r12_x00102;
  double **********extraout_r12_x00103;
  double **********extraout_r12_x00104;
  double **********extraout_r12_x00105;
  double **********extraout_r12_x00106;
  double **********extraout_r12_x00107;
  double **********extraout_r12_x00108;
  double **********extraout_r12_x00109;
  double **********extraout_r12_x00110;
  double **********extraout_r12_x00111;
  double **********extraout_r12_x00112;
  double **********extraout_r12_x00113;
  double **********extraout_r12_x00114;
  double **********extraout_r12_x00115;
  double **********extraout_r12_x00116;
  double **********extraout_r12_x00117;
  double **********extraout_r12_x00118;
  double **********extraout_r12_x00119;
  double **********extraout_r12_x00120;
  double **********extraout_r12_x00121;
  double **********extraout_r12_x00122;
  double **********extraout_r12_x00123;
  double **********extraout_r12_x00124;
  double **********extraout_r12_x00125;
  double **********extraout_r12_x00126;
  double **********extraout_r12_x00127;
  double **********extraout_r12_x00128;
  double **********extraout_r12_x00129;
  double **********extraout_r12_x00130;
  double **********extraout_r12_x00131;
  double **********extraout_r12_x00132;
  double **********extraout_r12_x00133;
  double **********extraout_r12_x00134;
  double **********extraout_r12_x00135;
  double **********extraout_r12_x00136;
  double **********extraout_r12_x00137;
  double **********extraout_r12_x00138;
  double **********extraout_r12_x00139;
  double **********extraout_r12_x00140;
  double **********extraout_r12_x00141;
  double **********extraout_r12_x00142;
  double **********extraout_r12_x00143;
  double **********extraout_r12_x00144;
  double **********extraout_r12_x00145;
  double **********extraout_r12_x00146;
  double **********extraout_r12_x00147;
  double **********extraout_r12_x00148;
  double **********extraout_r12_x00149;
  double **********extraout_r12_x00150;
  double **********extraout_r12_x00151;
  double **********extraout_r12_x00152;
  double **********extraout_r12_x00153;
  double **********extraout_r12_x00154;
  double **********extraout_r12_x00155;
  double **********extraout_r12_x00156;
  double **********extraout_r12_x00157;
  double **********extraout_r12_x00158;
  double **********extraout_r12_x00159;
  double **********extraout_r12_x00160;
  double **********extraout_r12_x00161;
  double **********extraout_r12_x00162;
  double **********extraout_r12_x00163;
  double **********extraout_r12_x00164;
  double **********extraout_r12_x00165;
  double **********extraout_r12_x00166;
  double **********extraout_r12_x00167;
  double **********extraout_r12_x00168;
  double **********extraout_r12_x00169;
  double **********extraout_r12_x00170;
  double **********extraout_r12_x00171;
  double **********extraout_r12_x00172;
  double **********extraout_r12_x00173;
  double **********extraout_r12_x00174;
  double **********extraout_r12_x00175;
  double **********extraout_r12_x00176;
  double **********extraout_r12_x00177;
  double **********extraout_r12_x00178;
  double **********extraout_r12_x00179;
  double **********extraout_r12_x00180;
  double **********extraout_r12_x00181;
  double **********extraout_r12_x00182;
  double **********extraout_r12_x00183;
  double **********extraout_r12_x00184;
  double **********extraout_r12_x00185;
  double **********extraout_r12_x00186;
  double **********extraout_r12_x00187;
  double **********extraout_r12_x00188;
  double **********extraout_r12_x00189;
  double **********extraout_r12_x00190;
  double **********extraout_r12_x00191;
  double **********extraout_r12_x00192;
  double **********extraout_r12_x00193;
  double **********extraout_r12_x00194;
  double **********extraout_r12_x00195;
  double **********extraout_r12_x00196;
  double **********extraout_r12_x00197;
  double **********extraout_r12_x00198;
  double **********extraout_r12_x00199;
  double **********extraout_r12_x00200;
  double **********extraout_r12_x00201;
  double **********extraout_r12_x00202;
  double **********extraout_r12_x00203;
  double **********extraout_r12_x00204;
  double **********extraout_r12_x00205;
  double **********extraout_r12_x00206;
  double **********extraout_r12_x00207;
  double **********extraout_r12_x00208;
  double **********extraout_r12_x00209;
  double **********extraout_r12_x00210;
  double **********extraout_r12_x00211;
  double **********extraout_r12_x00212;
  double **********extraout_r12_x00213;
  double **********extraout_r12_x00214;
  double **********extraout_r12_x00215;
  double **********extraout_r12_x00216;
  double **********extraout_r12_x00217;
  double **********extraout_r12_x00218;
  double **********extraout_r12_x00219;
  double **********extraout_r12_x00220;
  double **********extraout_r12_x00221;
  double **********extraout_r12_x00222;
  double **********extraout_r12_x00223;
  double **********extraout_r12_x00224;
  double **********extraout_r12_x00225;
  double **********extraout_r12_x00226;
  double **********extraout_r12_x00227;
  double **********extraout_r12_x00228;
  double **********extraout_r12_x00229;
  double **********extraout_r12_x00230;
  double **********extraout_r12_x00231;
  double **********extraout_r12_x00232;
  bool bVar58;
  undefined4 uVar59;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double dVar60;
  double dVar61;
  undefined8 uVar62;
  ulonglong uVar63;
  ulonglong uVar64;
  longlong lVar65;
  uint local_1fc;
  undefined8 local_1f8;
  double ************local_1f0;
  double ************local_1ec;
  double ***********local_1e8;
  double ***********local_1e4;
  uint local_1e0;
  undefined8 uStack_1d8;
  uint local_1d0;
  uint uStack_1cc;
  double ***********local_1c0;
  uint local_1bc;
  double ***********pppppppppppdStack_19c;
  double ***********pppppppppppdStack_198;
  undefined8 uStack_190;
  int iStack_184;
  double ***********pppppppppppdStack_15c;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  double ***********apppppppppppdStack_148 [2];
  double ***********pppppppppppdStack_140;
  double ************ppppppppppppdStack_13c;
  undefined4 uStack_138;
  double **********ppppppppppdStack_134;
  double ***********pppppppppppdStack_130;
  double ************ppppppppppppdStack_12c;
  double ************ppppppppppppdStack_128;
  char *pcStack_124;
  double ************ppppppppppppdStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  double ************ppppppppppppdStack_114;
  double ************ppppppppppppdStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined2 uStack_100;
  int iStack_fc;
  double ***********pppppppppppdStack_f8;
  double ***********pppppppppppdStack_f4;
  ushort uStack_f0;
  undefined1 uStack_ee;
  char cStack_ed;
  short sStack_ec;
  byte bStack_ea;
  byte bStack_e9;
  double ***********pppppppppppdStack_e8;
  double ***********pppppppppppdStack_e4;
  ulonglong uStack_e0;
  ulonglong uStack_d8;
  undefined8 uStack_d0;

  ppppppppppppdVar50 = (double ************)*param_1;
  local_1ec = (double ************)param_1[0x16];
  bVar3 = *(byte *)((int)ppppppppppppdVar50 + 0x42);
  ppppppppppppdVar18 = (double ************)(uint)bVar3;
  local_1e8 = ppppppppppppdVar50[8];
  local_1e4 = ppppppppppppdVar50[9];
  local_1f0 = (double ************)param_1[0x17];
  if (param_1[0x26] != (double *********)0x0) {
    FUN_0001facc(ppppppppppppdVar50,param_1 + 0x26);
    in_r12 = extraout_r12;
  }
  if (param_1[10] == (double *********)0x7) {
    uStack_190._0_4_ = (double ************)0x0;
    local_1fc = 0;
    local_1e0 = 0;
    goto code_r0x00058518;
  }
  pppppppppppdVar26 = ppppppppppppdVar50[0x3e];
  uStack_190._0_4_ = (double ************)0x0;
  param_1[10] = (double *********)0x0;
  param_1[0x1a] = (double *********)0x0;
  *(double *)(param_1 + 0xe) = 0.0;
  ppppppppppppdVar50[0x61] = (double ***********)0x0;
  if (pppppppppppdVar26 != (double ***********)0x0) {
    local_1fc = 0;
    local_1e0 = 0;
code_r0x0005844a:
    if (*(byte *)((int)ppppppppppppdVar50 + 0x45) == 0) {
      pppppppppppdVar27 = (double ***********)0x9;
    }
    else {
      pppppppppppdVar27 = (double ***********)0x7;
    }
    param_1[10] = (double *********)pppppppppppdVar27;
    uVar6 = FUN_00021a14(pppppppppppdVar27);
    FUN_0003c350(param_1,"%s",uVar6);
    pppppppppdVar28 = param_1[0x1b];
    goto LAB_00058474;
  }
  if (ppppppppppppdVar50[0x4c] == (double ***********)0x0) {
    local_1d0 = 0;
  }
  else {
    uStack_190._0_4_ = (double ************)ppppppppppppdVar50[0x4e];
    FUN_0007d594(param_1[0x2b],(double ************)uStack_190);
    local_1d0 = (int)(double ************)uStack_190 - extraout_r1;
    in_r12 = extraout_r12_00;
  }
  local_1bc = 0;
  local_1c0 = (double ***********)0x0;
  local_1fc = 0;
  local_1e0 = 0;
  ppppppppppppdVar55 = local_1ec + (int)param_1[9] * 5;
  pppppppppppdVar26 = (double ***********)0x0;
LAB_00058044:
  bVar25 = *(byte *)ppppppppppppdVar55;
  pppppppppppdVar52 = (double ***********)(uint)bVar25;
  local_1fc = local_1fc + 1;
  pppppppppppdVar27 = pppppppppppdVar26;
  pppppppppppdVar42 = local_1e4;
  switch(pppppppppppdVar52) {
  case (double ***********)0x0:
    pppppppppppdVar27 = ppppppppppppdVar55[1];
    unaff_r5 = ppppppppppppdVar55[4];
    if (pppppppppppdVar27 != (double ***********)0x0) {
      pppppppppppdVar52 = ppppppppppppdVar50[0x6a];
      if (pppppppppppdVar52 != (double ***********)0x0) {
        unaff_r6 = (double ************)0x0;
        uStack_190._0_4_ = (double ************)pppppppppppdVar52;
        do {
          ppppppppppdVar31 = (double **********)*(double ************)uStack_190;
          uVar36 = (uint)*(byte *)ppppppppppdVar31;
          if ((&DAT_000842d0)[uVar36] == (&DAT_000842d0)[*(byte *)unaff_r5]) {
            pppppppppppdVar53 = unaff_r5;
            do {
              if (uVar36 == 0) {
                if (pppppppppppdVar27 == (double ***********)0x1 &&
                    0 < (int)ppppppppppppdVar50[0x29]) {
                  pcVar33 = "cannot release savepoint - SQL statements in progress";
                  goto code_r0x0005a4d2;
                }
                if ((((double ************)uStack_190)[6] == (double ***********)0x0) &&
                   (*(byte *)((int)ppppppppppppdVar50 + 0x4b) != 0)) {
                  if (pppppppppppdVar27 == (double ***********)0x1) {
                    pppppppppdVar28 = *param_1;
                    if ((int)(uint)((int)pppppppppdVar28[0x70] + (int)pppppppppdVar28[0x6e] == 0) <=
                        (int)((int)pppppppppdVar28[0x71] + (int)pppppppppdVar28[0x6f] +
                             (uint)CARRY4((uint)pppppppppdVar28[0x70],(uint)pppppppppdVar28[0x6e])))
                    {
                      param_1[10] = (double *********)0x313;
                      *(undefined1 *)((int)param_1 + 0x8e) = 2;
                      FUN_0003c350(param_1,"FOREIGN KEY constraint failed");
                      pppppppppppdVar27 = (double ***********)0x1;
                      goto LAB_000584a8;
                    }
                    *(byte *)((int)ppppppppppppdVar50 + 0x43) = 1;
                    iVar8 = FUN_00055f74(param_1);
                    if (iVar8 == 5) {
                      param_1[9] = (double *********)
                                   (((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
                      *(byte *)((int)ppppppppppppdVar50 + 0x43) = 0;
                      param_1[10] = (double *********)0x5;
                      pppppppppppdVar27 = (double ***********)0x5;
                      goto LAB_000584a8;
                    }
                    pppppppppppdVar52 = ppppppppppppdVar50[0x6a];
                    *(byte *)((int)ppppppppppppdVar50 + 0x4b) = 0;
                    pppppppppppdVar26 = (double ***********)param_1[10];
                    bVar58 = true;
                    if ((double ************)uStack_190 != (double ************)pppppppppppdVar52)
                    goto code_r0x0005e16c;
                    ppppppppppppdVar50[0x6a] = ((double ************)uStack_190)[6];
                    FUN_0001cfe0(ppppppppppppdVar50,(double ************)uStack_190);
                    in_r12 = extraout_r12_x00205;
                    goto code_r0x0005e23e;
                  }
                  bVar58 = true;
                }
                else {
                  bVar58 = false;
                }
                unaff_r6 = (double ************)
                           ((int)ppppppppppppdVar50[0x6c] + (-1 - (int)unaff_r6));
                if (pppppppppppdVar27 == (double ***********)0x2) {
                  unaff_r5 = ppppppppppppdVar50[6];
                  uStack_1cc = ((uint)unaff_r5 & 3) >> 1;
                  if ((int)ppppppppppppdVar50[5] < 1) goto code_r0x0005e158;
                  iVar8 = 0;
                  unaff_r5 = (double ***********)(uint)(((uint)unaff_r5 & 2) == 0);
                  goto code_r0x0005e630;
                }
                pppppppppppdVar53 = ppppppppppppdVar50[5];
                if ((int)pppppppppppdVar53 < 1) goto joined_r0x0005e16a;
                uStack_1cc = 0;
                goto code_r0x0005de4e;
              }
              ppppppppppdVar31 = (double **********)((int)ppppppppppdVar31 + 1);
              uVar36 = (uint)*(byte *)ppppppppppdVar31;
              pppppppppppdVar53 = (double ***********)((int)pppppppppppdVar53 + 1);
              in_r12 = (double **********)(uint)(byte)(&DAT_000842d0)[uVar36];
            } while (in_r12 == (double **********)
                               (uint)(byte)(&DAT_000842d0)[*(byte *)pppppppppppdVar53]);
          }
          uStack_190._0_4_ = (double ************)((double ************)uStack_190)[6];
          unaff_r6 = (double ************)((int)unaff_r6 + 1);
        } while ((double ************)uStack_190 != (double ************)0x0);
      }
      pppppppppppdVar27 = (double ***********)0x1;
      FUN_0003c350(param_1,"no such savepoint: %s",unaff_r5);
      goto code_r0x0005a32c;
    }
    if (0 < (int)ppppppppppppdVar50[0x29]) {
      pcVar33 = "cannot open savepoint - SQL statements in progress";
      goto code_r0x0005a4d2;
    }
    unaff_r6 = (double ************)0x0;
    if (unaff_r5 != (double ***********)0x0) {
      sVar46 = strlen((char *)unaff_r5);
      unaff_r6 = (double ************)(sVar46 & 0x3fffffff);
    }
    if ((ppppppppppppdVar50[0x55] != (double ***********)0x0) &&
       (pppppppppppdVar26 =
             (double ***********)
             FUN_00020e04(ppppppppppppdVar50,0,
                          (int)ppppppppppppdVar50[0x6d] + (int)ppppppppppppdVar50[0x6c]),
       pppppppppppdVar26 != (double ***********)0x0)) break;
    uStack_190._0_4_ = (double ************)FUN_0001d5c0(ppppppppppppdVar50);
    if ((double ************)uStack_190 == (double ************)0x0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      pppppppppppdVar26 = (double ***********)0x0;
      in_r12 = extraout_r12_63;
    }
    else {
      *(double ************)uStack_190 = (double ***********)((double ************)uStack_190 + 8);
      memcpy((double ************)uStack_190 + 8,unaff_r5,(size_t)((int)unaff_r6 + 1));
      if (*(byte *)((int)ppppppppppppdVar50 + 0x43) == 0) {
        ppppppppppppdVar50[0x6c] = (double ***********)((int)ppppppppppppdVar50[0x6c] + 1);
      }
      else {
        *(byte *)((int)ppppppppppppdVar50 + 0x43) = 0;
        *(byte *)((int)ppppppppppppdVar50 + 0x4b) = 1;
      }
      unaff_r5 = ppppppppppppdVar50[0x6a];
      pppppppppppdVar27 = ppppppppppppdVar50[0x6e];
      pppppppppppdVar52 = ppppppppppppdVar50[0x6f];
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      pppppppppppdVar26 = (double ***********)0x0;
      pppppppppppdVar42 = ppppppppppppdVar50[0x70];
      pppppppppppdVar53 = ppppppppppppdVar50[0x71];
      ((double ************)uStack_190)[6] = unaff_r5;
      ppppppppppppdVar50[0x6a] = (double ***********)(double ************)uStack_190;
      ((double ************)uStack_190)[2] = pppppppppppdVar27;
      ((double ************)uStack_190)[3] = pppppppppppdVar52;
      ((double ************)uStack_190)[4] = pppppppppppdVar42;
      ((double ************)uStack_190)[5] = pppppppppppdVar53;
      in_r12 = extraout_r12_64;
    }
    goto LAB_00058044;
  case (double ***********)0x1:
    goto code_r0x0005a49c;
  case (double ***********)0x2:
    if ((ppppppppppppdVar55[2] == (double ***********)0x0) || (-1 < (int)ppppppppppppdVar50[6] << 5)
       ) {
      unaff_r5 = (double ***********)ppppppppppppdVar50[4][(int)ppppppppppppdVar55[1] * 4 + 1];
      if (unaff_r5 == (double ***********)0x0) {
        pppppppppppdStack_f8 = unaff_r5;
        pppppppppppdVar26 = (double ***********)0x0;
      }
      else {
        pppppppppppdVar27 = (double ***********)FUN_000438b4(unaff_r5);
        if (pppppppppppdVar27 != (double ***********)0x0) {
          if (((uint)pppppppppppdVar27 & 0xff) != 5) {
            pppppppppdVar28 = param_1[0x1b];
            goto code_r0x0005eb7c;
          }
          param_1[10] = (double *********)pppppppppppdVar27;
          param_1[9] = (double *********)
                       (((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
          goto LAB_000584a8;
        }
        pppppppppppdVar27 = (double ***********)0x0;
        if (ppppppppppppdVar55[2] != (double ***********)0x0) {
          if ((*(byte *)(param_1 + 0x24) & 0x40) == 0) {
            pppppppppppdVar27 = (double ***********)(*(byte *)(param_1 + 0x24) & 0x40);
          }
          else if ((*(byte *)((int)ppppppppppppdVar50 + 0x43) == 0) ||
                  (1 < (int)ppppppppppppdVar50[0x28])) {
            uStack_190._0_4_ = (double ************)param_1[0xc];
            if ((double ************)uStack_190 == (double ************)0x0) {
              pppppppppppdVar26 = ppppppppppppdVar50[0x6d];
              ppppppppppppdVar50[0x6d] = (double ***********)((int)pppppppppppdVar26 + 1);
              uStack_190._0_4_ =
                   (double ************)((int)pppppppppppdVar26 + 1 + (int)ppppppppppppdVar50[0x6c])
              ;
              param_1[0xc] = (double *********)(double ************)uStack_190;
            }
            if (ppppppppppppdVar50[0x55] == (double ***********)0x0) {
code_r0x0005a412:
              unaff_r6 = (double ************)unaff_r5[1];
              if (*(byte *)((int)unaff_r5 + 9) == 0) {
                pppppppppppdVar26 = *unaff_r6;
                if ((int)pppppppppppdVar26[0x1a] < (int)(double ************)uStack_190)
                goto code_r0x0005a42a;
                pppppppppppdVar27 = (double ***********)0x0;
              }
              else {
                FUN_0001f48c(unaff_r5);
                pppppppppppdVar26 = *unaff_r6;
                if ((int)pppppppppppdVar26[0x1a] < (int)(double ************)uStack_190) {
code_r0x0005a42a:
                  if (*(char *)((int)pppppppppppdVar26 + 6) == '\0') goto code_r0x0005a432;
                  pppppppppppdVar27 =
                       (double ***********)
                       FUN_0001d4c4(pppppppppppdVar26,(double ************)uStack_190);
                }
                else {
code_r0x0005a432:
                  pppppppppppdVar27 = (double ***********)0x0;
                }
                if ((*(byte *)((int)unaff_r5 + 9) != 0) &&
                   (ppppppppppdVar31 = unaff_r5[3],
                   unaff_r5[3] = (double **********)((int)ppppppppppdVar31 + -1),
                   (double **********)((int)ppppppppppdVar31 + -1) == (double **********)0x0)) {
                  FUN_0001f4c8(unaff_r5);
                }
              }
            }
            else {
              pppppppppppdVar27 =
                   (double ***********)
                   FUN_00020e04(ppppppppppppdVar50,0,
                                (byte *)((int)(double ************)uStack_190 + -1));
              if (pppppppppppdVar27 == (double ***********)0x0) {
                uStack_190._0_4_ = (double ************)param_1[0xc];
                goto code_r0x0005a412;
              }
            }
            pppppppppppdVar26 = ppppppppppppdVar50[0x6f];
            pppppppppppdVar52 = ppppppppppppdVar50[0x70];
            pppppppppppdVar42 = ppppppppppppdVar50[0x71];
            param_1[0x12] = (double *********)ppppppppppppdVar50[0x6e];
            param_1[0x13] = (double *********)pppppppppppdVar26;
            param_1[0x14] = (double *********)pppppppppppdVar52;
            param_1[0x15] = (double *********)pppppppppppdVar42;
          }
          else {
            pppppppppppdVar27 = (double ***********)0x0;
          }
        }
        FUN_00025590(unaff_r5,1,&pppppppppppdStack_f8);
        pppppppppppdVar26 =
             (double ***********)ppppppppppppdVar50[4][(int)ppppppppppppdVar55[1] * 4 + 3][1];
        in_r12 = extraout_r12_62;
      }
      if ((*(byte *)((int)ppppppppppppdVar55 + 3) == 0) ||
         ((ppppppppppppdVar55[3] == pppppppppppdStack_f8 &&
          (ppppppppppppdVar55[4] == pppppppppppdVar26)))) {
        if (pppppppppppdVar27 == (double ***********)0x0) {
          ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
          pppppppppppdVar26 = pppppppppppdVar27;
          goto LAB_00058044;
        }
        pppppppppdVar28 = param_1[0x1b];
      }
      else {
        FUN_0001cfe0(ppppppppppppdVar50,param_1[0x1b]);
        pppppppppdVar28 =
             (double *********)FUN_0001d7d8(ppppppppppppdVar50,"database schema has changed");
        pppppppppppdVar26 =
             (double ***********)*ppppppppppppdVar50[4][(int)ppppppppppppdVar55[1] * 4 + 3];
        param_1[0x1b] = pppppppppdVar28;
        if (pppppppppppdVar26 != pppppppppppdStack_f8) {
          FUN_00026400(ppppppppppppdVar50);
          pppppppppdVar28 = param_1[0x1b];
        }
        pppppppppppdVar27 = (double ***********)0x11;
        *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
      }
    }
    else {
      pppppppppppdVar27 = (double ***********)0x8;
      pppppppppdVar28 = param_1[0x1b];
    }
code_r0x0005eb7c:
    uStack_190._0_4_ =
         (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
    goto LAB_00058474;
  case (double ***********)0x3:
    ppppppppdVar7 = param_1[0x1c][(int)ppppppppppppdVar55[1]];
    pppppppppppdStack_f8 = (double ***********)0x0;
    unaff_r5 = (double ***********)ppppppppdVar7[4];
    if (*(byte *)(unaff_r5 + 0xe) != 0) {
      if (*(byte *)((int)unaff_r5 + 0x39) == 0) {
        pppppppppppdVar26 = (double ***********)FUN_00026944(unaff_r5[5],&pppppppppppdStack_f8);
        in_r12 = extraout_r12_x00128;
      }
      else {
        pppppppppppdVar26 = (double ***********)FUN_00026800(unaff_r5[4]);
        pppppppppppdStack_f8 =
             (double ***********)(uint)((double **********)unaff_r5[4][6] == (double **********)0x0)
        ;
        in_r12 = extraout_r12_61;
      }
      goto code_r0x0005827e;
    }
    pppppppppppdVar27 = (double ***********)unaff_r5[9];
    pppppppppppdVar26 = (double ***********)unaff_r5[10];
    pppppppppppdVar52 = (double ***********)pppppppppppdVar27[1];
    unaff_r5[9] = (double **********)pppppppppppdVar52;
    pppppppppppdVar27[1] = (double **********)0x0;
    if (pppppppppppdVar26 == (double ***********)0x0) {
      FUN_0001cfe0(ppppppppppppdVar50);
      pppppppppppdVar52 = (double ***********)unaff_r5[9];
      in_r12 = extraout_r12_x00139;
    }
    pppppppppppdStack_f8 = (double ***********)(uint)(pppppppppppdVar52 == (double ***********)0x0);
    ppppppppdVar7[0xe] = (double *******)0x0;
    goto code_r0x0005828e;
  case (double ***********)0x4:
  case (double ***********)0x5:
    ppppppppdVar7 = param_1[0x1c][(int)ppppppppppppdVar55[1]];
    if (ppppppppdVar7 != (double ********)0x0) goto code_r0x0005826c;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    uStack_190._0_4_ = (double ************)0x0;
    goto LAB_00058044;
  case (double ***********)0x6:
  case (double ***********)0x7:
    ppppppppdVar7 = param_1[0x1c][(int)ppppppppppppdVar55[1]];
code_r0x0005826c:
    pppppppppppdStack_f8 = ppppppppppppdVar55[3];
    pppppppppppdVar26 =
         (double ***********)
         (*(code *)ppppppppppppdVar55[4])(ppppppppdVar7[4],&pppppppppppdStack_f8);
    in_r12 = extraout_r12_02;
code_r0x0005827e:
    ppppppppdVar7[0xe] = (double *******)0x0;
    if (pppppppppppdVar26 != (double ***********)0x0) break;
code_r0x0005828e:
    if (pppppppppppdStack_f8 == (double ***********)0x0) {
      *(undefined1 *)((int)ppppppppdVar7 + 2) = 0;
      param_1[*(byte *)((int)ppppppppppppdVar55 + 3) + 0x27] =
           (double *********)((int)param_1[*(byte *)((int)ppppppppppppdVar55 + 3) + 0x27] + 1);
      pppppppppppdVar26 = (double ***********)0x0;
      goto code_r0x000582aa;
    }
    *(undefined1 *)((int)ppppppppdVar7 + 2) = 1;
    pppppppppppdVar26 = (double ***********)0x0;
    goto code_r0x000582ba;
  case (double ***********)0x8:
    pppppppppppdStack_f8 = (double ***********)0x0;
    pppppppppppdStack_f4 = (double ***********)0xffffffff;
    uStack_f0 = 0xffff;
    uStack_ee = 0xff;
    cStack_ed = -1;
    pppppppppppdVar26 =
         (double ***********)
         FUN_00055cc4(ppppppppppppdVar50,ppppppppppppdVar55[1],ppppppppppppdVar55[2],
                      &pppppppppppdStack_f4,&uStack_f0);
    if (pppppppppppdVar26 != (double ***********)0x0) {
      if (pppppppppppdVar26 != (double ***********)0x5) break;
      pppppppppppdStack_f8 = (double ***********)0x1;
    }
    unaff_r6 = (double ************)&sStack_ec;
    unaff_r5 = (double ***********)0x2460;
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    pppppppppppdVar26 = pppppppppppdStack_f8;
    uStack_190._0_4_ = &pppppppppppdStack_f4;
    in_r12 = extraout_r12_68;
    while( true ) {
      if (((uint)ppppppppppppdVar20[2] & 0x2460) == 0) {
        *ppppppppppppdVar20 = pppppppppppdVar26;
        ppppppppppppdVar20[1] = (double ***********)((int)pppppppppppdVar26 >> 0x1f);
        *(undefined2 *)(ppppppppppppdVar20 + 2) = 4;
      }
      else {
        FUN_000279dc(ppppppppppppdVar20);
        in_r12 = extraout_r12_x00105;
      }
      if (unaff_r6 == (double ************)uStack_190) break;
      pppppppppppdVar26 = *(double ************)uStack_190;
      ppppppppppppdVar20 = ppppppppppppdVar20 + 10;
      uStack_190._0_4_ = (double ************)uStack_190 + 1;
    }
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    pppppppppppdVar26 = (double ***********)0x0;
    goto LAB_00058044;
  case (double ***********)0x9:
    uStack_190._0_4_ = (double ************)(param_1[0x17] + (int)ppppppppppppdVar55[2] * 10);
    if (((uint)((double ************)uStack_190)[2] & 0x2460) == 0) {
      *(undefined2 *)((double ************)uStack_190 + 2) = 4;
    }
    else {
      uStack_190._0_4_ = (double ************)func_0x00027aec((double ************)uStack_190);
    }
    ppppppppppdVar31 = ppppppppppppdVar50[4][(int)ppppppppppppdVar55[1] * 4 + 1];
    unaff_r5 = (double ***********)*ppppppppppdVar31[1];
    pppppppppppdVar52 = (double ***********)(uint)*(byte *)((int)unaff_r5 + 5);
    pppppppppppdVar27 = ppppppppppppdVar55[3];
    if (ppppppppppppdVar55[3] == (double ***********)0xffffffff) {
      pppppppppppdVar27 = pppppppppppdVar52;
    }
    if (*(byte *)((int)unaff_r5 + 0x11) < 3) {
      if (((double **********)*unaff_r5[0x11] != (double **********)0x0) &&
         ((int)(uint)((double ***********)unaff_r5[0x14] == (double ***********)0x0) <=
          (int)unaff_r5[0x15])) {
        pppppppppppdVar27 = pppppppppppdVar52;
      }
    }
    else {
      pppppppppppdVar27 = pppppppppppdVar52;
    }
    if (*(byte *)(unaff_r5 + 4) == 0) {
      if (pppppppppppdVar27 != (double ***********)0x5) goto code_r0x0005a616;
      if ((((((double ***********)unaff_r5[0x2c] == (double ***********)0x0) ||
            (sVar46 = strlen((char *)unaff_r5[0x2c]), (sVar46 & 0x3fffffff) == 0)) ||
           (*(byte *)((int)unaff_r5 + 0xe) != 0)) ||
          ((*(byte *)(unaff_r5 + 1) == 0 &&
           (((int)**unaff_r5[0x10] < 2 ||
            ((double *********)(*unaff_r5[0x10])[0xd] == (double *********)0x0)))))) ||
         (pppppppppppdVar52 == (double ***********)0x5)) goto code_r0x0005bd8c;
code_r0x0005c188:
      if ((*(byte *)((int)ppppppppppppdVar50 + 0x43) == 0) || (1 < (int)ppppppppppppdVar50[0x28])) {
        if (pppppppppppdVar27 == (double ***********)0x5) {
          pcVar33 = "into";
        }
        else {
          pcVar33 = "out of";
        }
        pppppppppppdVar27 = (double ***********)0x1;
        FUN_0003c350(param_1,"cannot change %s wal mode from within a transaction",pcVar33);
        goto code_r0x0005a32c;
      }
      if (pppppppppppdVar52 == (double ***********)0x5) {
        pppppppppppdVar26 = (double ***********)unaff_r5[0x36];
        if (pppppppppppdVar26 == (double ***********)0x0) {
          pppppppppppdStack_f8 = pppppppppppdVar26;
          if ((*(byte *)((int)unaff_r5 + 0x12) != 0 && *(byte *)((int)unaff_r5 + 0x12) != 5) ||
             (pppppppppppdVar26 = (double ***********)FUN_0001eea8(unaff_r5,1),
             pppppppppppdVar26 == (double ***********)0x0)) {
            unaff_r6 = (double ************)(*unaff_r5)[8];
            pppppppppppdVar26 =
                 (double ***********)
                 (*(code *)unaff_r6)(*unaff_r5,unaff_r5[0x37],0,&pppppppppppdStack_f8);
            if ((pppppppppppdVar26 == (double ***********)0x0) &&
               ((pppppppppppdStack_f8 == (double ***********)0x0 ||
                (pppppppppppdVar26 = (double ***********)FUN_0001f2c4(unaff_r5),
                pppppppppppdVar26 == (double ***********)0x0)))) {
              pppppppppppdVar26 = (double ***********)unaff_r5[0x36];
              if (pppppppppppdVar26 != (double ***********)0x0) goto code_r0x0005e458;
              goto code_r0x0005e918;
            }
          }
        }
        else {
code_r0x0005e458:
          bVar25 = *(byte *)((int)unaff_r5 + 0x12);
          bVar58 = 4 < bVar25;
          if (bVar25 != 5) {
            bVar58 = 2 < bVar25;
          }
          if (!bVar58 || (bVar25 == 5 || bVar25 == 3)) {
            pppppppppppdVar26 = (double ***********)FUN_0001efe0(unaff_r5);
            if (pppppppppppdVar26 != (double ***********)0x0) goto code_r0x0005a62c;
            pppppppppppdVar26 = (double ***********)unaff_r5[0x36];
          }
          unaff_r6 = (double ************)
                     FUN_00049234(pppppppppppdVar26,*(byte *)((int)unaff_r5 + 10),unaff_r5[0x28],
                                  unaff_r5[0x34]);
          unaff_r5[0x36] = (double **********)0x0;
          FUN_00017ea4(unaff_r5);
          if (unaff_r6 == (double ************)0x0) {
code_r0x0005e918:
            FUN_00041c80(unaff_r5,pppppppppppdVar27);
            goto code_r0x0005c1b0;
          }
          pppppppppppdVar26 = (double ***********)unaff_r6;
          if (*(byte *)(unaff_r5 + 1) == 0) {
            ppppppppppdVar31 = (double **********)*unaff_r5[0x10];
            if (ppppppppppdVar31 != (double **********)0x0) {
              if (*(byte *)((int)unaff_r5 + 0xe) == 0) {
                (*(code *)ppppppppppdVar31[8])(unaff_r5[0x10],1);
              }
              if (*(byte *)((int)unaff_r5 + 0x12) != 5) {
                *(byte *)((int)unaff_r5 + 0x12) = 1;
              }
            }
          }
        }
      }
      else {
        if (pppppppppppdVar52 == (double ***********)0x4) {
          FUN_00041c80(unaff_r5,2);
        }
        if (pppppppppppdVar26 == (double ***********)0x0) {
code_r0x0005c1b0:
          if (pppppppppppdVar27 == (double ***********)0x5) {
            uVar6 = 2;
          }
          else {
            uVar6 = 1;
          }
          pppppppppppdVar26 = (double ***********)FUN_00043e80(ppppppppppdVar31,uVar6);
          goto code_r0x0005a622;
        }
      }
    }
    else {
      if (pppppppppppdVar27 == (double ***********)0x5) {
code_r0x0005bd8c:
        pppppppppppdVar27 = pppppppppppdVar52;
      }
      else {
code_r0x0005a616:
        if ((pppppppppppdVar27 != pppppppppppdVar52) &&
           (pppppppppppdVar52 == (double ***********)0x5)) goto code_r0x0005c188;
      }
code_r0x0005a622:
      if (pppppppppppdVar26 == (double ***********)0x0) {
        pppppppppppdVar52 = pppppppppppdVar27;
      }
    }
code_r0x0005a62c:
    iVar8 = FUN_00041c80(unaff_r5,pppppppppppdVar52);
    *(undefined2 *)((double ************)uStack_190 + 2) = 0xa02;
    in_r12 = extraout_r12_65;
    if (iVar8 == 6) {
      pppppppppppdVar27 = (double ***********)0x0;
      ((double ************)uStack_190)[4] = (double ***********)0x0;
    }
    else {
      pppppppppppdVar52 = (double ***********)(&PTR_s_delete_000983a8)[iVar8];
      ((double ************)uStack_190)[4] = pppppppppppdVar52;
      pppppppppppdVar27 = (double ***********)0x0;
      if (pppppppppppdVar52 != (double ***********)0x0) {
        sVar46 = strlen((char *)pppppppppppdVar52);
        pppppppppppdVar27 = (double ***********)(sVar46 & 0x3fffffff);
        in_r12 = extraout_r12_66;
      }
    }
    *(byte *)((int)(double ************)uStack_190 + 10) = 1;
    ((double ************)uStack_190)[3] = pppppppppppdVar27;
    if (ppppppppppppdVar18 != (double ************)0x1) {
      FUN_0002c77c((double ************)uStack_190,ppppppppppppdVar18);
      in_r12 = extraout_r12_67;
    }
    if (pppppppppppdVar26 != (double ***********)0x0) break;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0xa:
    if (*(byte *)((int)ppppppppppppdVar50 + 0x43) == 0) {
      FUN_0001cfe0(ppppppppppppdVar50,param_1[0x1b]);
      pcVar33 = "cannot VACUUM from within a transaction";
    }
    else {
      if ((int)ppppppppppppdVar50[0x27] < 2) {
        pppppppppppdVar26 = ppppppppppppdVar55[1];
        bVar25 = *(byte *)(ppppppppppppdVar50 + 0x13);
        ppppppppppdVar31 = param_1 + 0x1b;
        pppppppppppdVar52 = ppppppppppppdVar50[6];
        *(byte *)(ppppppppppppdVar50 + 0x13) = 0;
        pppppppppppdVar47 =
             (double ***********)ppppppppppppdVar50[4][(int)pppppppppppdVar26 * 4 + 1];
        ppppppppppdVar16 = pppppppppppdVar47[1];
        ppppppppppdVar37 = ppppppppppppdVar50[4][(int)pppppppppppdVar26 * 4];
        ppppppppppppdVar50[6] =
             (double ***********)((uint)pppppppppppdVar52 & 0xfff5ff7f | 0x10202800);
        pppppppppppdVar53 = ppppppppppppdVar50[0x17];
        pppppppppppdVar10 = ppppppppppppdVar50[0x16];
        pppppppppppdVar41 = ppppppppppppdVar50[5];
        cVar14 = *(char *)((int)*ppppppppppdVar16 + 0xd);
        pppppppppppdVar27 =
             (double ***********)
             func_0x00072284(ppppppppppppdVar50,ppppppppppdVar31,"ATTACH\'\'AS vacuum_db");
        if (pppppppppppdVar27 != (double ***********)0x0) {
          *(byte *)(ppppppppppppdVar50 + 0x26) = 0;
          ppppppppppppdVar50[6] = pppppppppppdVar52;
          *(byte *)(ppppppppppppdVar50 + 0x13) = bVar25;
          ppppppppppppdVar50[0x16] = pppppppppppdVar10;
          ppppppppppppdVar50[0x17] = pppppppppppdVar53;
          FUN_00023674(pppppppppppdVar47,0xffffffff,0xffffffff,1);
          *(byte *)((int)ppppppppppppdVar50 + 0x43) = 1;
          FUN_00026424(ppppppppppppdVar50);
          goto code_r0x0005a32c;
        }
        unaff_r6 = (double ************)(ppppppppppppdVar50[4] + (int)pppppppppppdVar41 * 4);
        pppppppppppdVar54 = unaff_r6[1];
        FUN_0004851c(pppppppppppdVar54);
        if (*(byte *)((int)pppppppppppdVar47 + 9) == 0) {
          iVar8 = (int)pppppppppppdVar47[1][8] - (int)pppppppppppdVar47[1][9];
        }
        else {
          FUN_0001f48c(pppppppppppdVar47);
          iVar8 = (int)pppppppppppdVar47[1][8] - (int)pppppppppppdVar47[1][9];
          if ((*(byte *)((int)pppppppppppdVar47 + 9) != 0) &&
             (ppppppppppdVar16 = pppppppppppdVar47[3],
             pppppppppppdVar47[3] = (double **********)((int)ppppppppppdVar16 + -1),
             (double **********)((int)ppppppppppdVar16 + -1) == (double **********)0x0)) {
            FUN_0001f4c8(pppppppppppdVar47);
          }
        }
        FUN_0001f6dc(pppppppppppdVar54,ppppppppppppdVar50[4][(int)pppppppppppdVar26 * 4 + 3][0x14]);
        uVar6 = FUN_0001f734(pppppppppppdVar47,0);
        FUN_0001f734(pppppppppppdVar54,uVar6);
        FUN_0001f7a4(pppppppppppdVar54,0x21);
        pppppppppppdVar27 =
             (double ***********)func_0x00072284(ppppppppppppdVar50,ppppppppppdVar31,"BEGIN");
        if ((pppppppppppdVar27 == (double ***********)0x0) &&
           (pppppppppppdVar27 = (double ***********)FUN_000438b4(pppppppppppdVar47,2),
           pppppppppppdVar27 == (double ***********)0x0)) {
          pppppppppdVar28 = pppppppppppdVar47[1][8];
          if (*(char *)((int)*pppppppppppdVar47[1] + 5) == '\x05') {
            ppppppppppppdVar50[0x14] = (double ***********)0x0;
          }
          iVar57 = FUN_00023674(pppppppppppdVar54,pppppppppdVar28,iVar8,0);
          if ((iVar57 == 0) &&
             (((cVar14 != '\0' ||
               (iVar57 = FUN_00023674(pppppppppppdVar54,ppppppppppppdVar50[0x14],iVar8,0),
               iVar57 == 0)) && (*(byte *)((int)ppppppppppppdVar50 + 0x45) == 0)))) {
            iVar57 = (int)(char)*(byte *)(ppppppppppppdVar50 + 0x12);
            if (iVar57 < 0) {
              iVar57 = FUN_0001f894(pppppppppppdVar47);
            }
            FUN_0001f848(pppppppppppdVar54,iVar57);
            *(byte *)(ppppppppppppdVar50 + 0x26) = (byte)pppppppppppdVar41;
            pppppppppppdVar27 =
                 (double ***********)
                 func_0x000722fc(ppppppppppppdVar50,ppppppppppdVar31,
                                 "SELECT sql FROM \"%w\".sqlite_master WHERE type=\'table\'AND name<>\'sqlite_sequence\' AND coalesce(rootpage,1)>0"
                                 ,ppppppppppdVar37);
            if ((pppppppppppdVar27 == (double ***********)0x0) &&
               (pppppppppppdVar27 =
                     (double ***********)
                     func_0x000722fc(ppppppppppppdVar50,ppppppppppdVar31,
                                     "SELECT sql FROM \"%w\".sqlite_master WHERE type=\'index\' AND length(sql)>10"
                                     ,ppppppppppdVar37),
               pppppppppppdVar27 == (double ***********)0x0)) {
              *(byte *)(ppppppppppppdVar50 + 0x26) = 0;
              pppppppppppdVar27 =
                   (double ***********)
                   func_0x000722fc(ppppppppppppdVar50,ppppppppppdVar31,
                                   "SELECT\'INSERT INTO vacuum_db.\'||quote(name)||\' SELECT*FROM\"%w\".\'||quote(name)FROM vacuum_db.sqlite_master WHERE type=\'table\'AND coalesce(rootpage,1)>0"
                                   ,ppppppppppdVar37);
              ppppppppppppdVar50[6] = (double ***********)((uint)ppppppppppppdVar50[6] & 0xefffffff)
              ;
              if ((pppppppppppdVar27 == (double ***********)0x0) &&
                 (pppppppppppdVar27 =
                       (double ***********)
                       func_0x000722fc(ppppppppppppdVar50,ppppppppppdVar31,
                                       "INSERT INTO vacuum_db.sqlite_master SELECT*FROM \"%w\".sqlite_master WHERE type IN(\'view\',\'trigger\') OR(type=\'table\'AND rootpage=0)"
                                       ,ppppppppppdVar37),
                 pppppppppppdVar27 == (double ***********)0x0)) {
                puVar43 = &UNK_00085a84;
                iVar57 = 0;
                do {
                  uVar51 = *puVar43;
                  FUN_00025590(pppppppppppdVar47,uVar51,&pppppppppppdStack_140);
                  pppppppppppdVar27 =
                       (double ***********)
                       FUN_00043e38(pppppppppppdVar54,uVar51,
                                    (byte *)((int)pppppppppppdStack_140 + (uint)(byte)puVar43[1]));
                  if (pppppppppppdVar27 != (double ***********)0x0) goto code_r0x0005dbc6;
                  puVar43 = puVar43 + 2;
                  iVar57 = iVar57 + 2;
                } while (iVar57 != 10);
                if (*(byte *)((int)pppppppppppdVar47 + 9) != 0) {
                  FUN_0001f48c(pppppppppppdVar47);
                }
                if (*(char *)((int)pppppppppppdVar54 + 9) != '\0') {
                  FUN_0001f48c(pppppppppppdVar54);
                }
                pppppppdVar12 = *(*pppppppppppdVar47[1])[0x10];
                if (pppppppdVar12 == (double *******)0x0) {
code_r0x0005c55e:
                  pppppppppppdStack_f8 = (double ***********)0x0;
                  uStack_f0 = 0;
                  uStack_ee = 0;
                  cStack_ed = '\0';
                  sStack_ec = 0;
                  bStack_ea = 0;
                  bStack_e9 = 0;
                  uStack_d8 = 0;
                  uStack_d0 = 0;
                  pppppppppppdStack_e4 = (double ***********)*pppppppppppdVar54;
                  uStack_e0 = ZEXT48(pppppppppppdVar54);
                  pppppppppppdStack_e8 = (double ***********)0x1;
                  pppppppppppdStack_f4 = pppppppppppdVar47;
                  sqlite3_backup_step(&pppppppppppdStack_f8,0x7fffffff);
                  pppppppppppdVar27 =
                       (double ***********)sqlite3_backup_finish(&pppppppppppdStack_f8);
                  if (pppppppppppdVar27 == (double ***********)0x0) {
                    *(ushort *)((int)pppppppppppdVar47[1] + 0x16) =
                         *(ushort *)((int)pppppppppppdVar47[1] + 0x16) & 0xfffd;
                  }
                  else if (*(char *)((int)*pppppppppppdStack_f4[1] + 0xd) == '\0') {
                    FUN_00023498();
                  }
                }
                else {
                  pppppppppdVar29 = pppppppppppdVar54[1][8];
                  pppppppppdVar28 = pppppppppppdVar54[1][0xb];
                  lVar65 = ZEXT48(pppppppppdVar29) * ZEXT48(pppppppppdVar28);
                  uVar62 = VectorShiftRight(CONCAT44(pppppppppdVar29,pppppppppdVar29),0x20);
                  local_1f8._4_4_ = (int)((ulonglong)lVar65 >> 0x20);
                  iStack_184 = (int)((ulonglong)uVar62 >> 0x20);
                  pppppppppppdStack_f4 =
                       (double ***********)((int)pppppppppdVar28 * iStack_184 + local_1f8._4_4_);
                  local_1f8._0_4_ = (double ***********)lVar65;
                  pppppppppppdStack_f8 = (double ***********)local_1f8;
                  pppppppppppdVar27 =
                       (double ***********)
                       (*(code *)pppppppdVar12[10])
                                 ((*pppppppppppdVar47[1])[0x10],0xb,&pppppppppppdStack_f8);
                  if ((pppppppppppdVar27 == (double ***********)0x0) ||
                     (pppppppppppdVar27 == (double ***********)&DAT_0000000c))
                  goto code_r0x0005c55e;
                }
                if ((*(char *)((int)pppppppppppdVar54 + 9) != '\0') &&
                   (ppppppppppdVar31 = pppppppppppdVar54[3],
                   pppppppppppdVar54[3] = (double **********)((int)ppppppppppdVar31 + -1),
                   (double **********)((int)ppppppppppdVar31 + -1) == (double **********)0x0)) {
                  FUN_0001f4c8(pppppppppppdVar54);
                }
                if ((*(byte *)((int)pppppppppppdVar47 + 9) != 0) &&
                   (ppppppppppdVar31 = pppppppppppdVar47[3],
                   pppppppppppdVar47[3] = (double **********)((int)ppppppppppdVar31 + -1),
                   (double **********)((int)ppppppppppdVar31 + -1) == (double **********)0x0)) {
                  FUN_0001f4c8(pppppppppppdVar47);
                }
                if ((pppppppppppdVar27 == (double ***********)0x0) &&
                   (pppppppppppdVar27 = (double ***********)FUN_0004851c(pppppppppppdVar54),
                   pppppppppppdVar27 == (double ***********)0x0)) {
                  uVar6 = FUN_0001f894(pppppppppppdVar54);
                  FUN_0001f848(pppppppppppdVar47,uVar6);
                  pppppppppppdVar26 =
                       (double ***********)
                       FUN_00023674(pppppppppppdVar47,pppppppppppdVar54[1][8],iVar8,1);
                  *(byte *)(ppppppppppppdVar50 + 0x26) = 0;
                  ppppppppppppdVar50[6] = pppppppppppdVar52;
                  *(byte *)(ppppppppppppdVar50 + 0x13) = bVar25;
                  ppppppppppppdVar50[0x16] = pppppppppppdVar10;
                  ppppppppppppdVar50[0x17] = pppppppppppdVar53;
                  FUN_00023674(pppppppppppdVar47,0xffffffff,0xffffffff,1);
                  *(byte *)((int)ppppppppppppdVar50 + 0x43) = 1;
                  FUN_000554bc(unaff_r6[1]);
                  unaff_r6[1] = (double ***********)0x0;
                  unaff_r6[3] = (double ***********)0x0;
                  FUN_00026424(ppppppppppppdVar50);
                  if (pppppppppppdVar26 != (double ***********)0x0) break;
                  ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
                  unaff_r5 = (double ***********)0x0;
                  uStack_190._0_4_ = (double ************)0x0;
                  in_r12 = extraout_r12_x00229;
                  goto LAB_00058044;
                }
              }
            }
          }
          else {
            pppppppppppdVar27 = (double ***********)0x7;
          }
        }
code_r0x0005dbc6:
        *(byte *)(ppppppppppppdVar50 + 0x26) = 0;
        ppppppppppppdVar50[6] = pppppppppppdVar52;
        ppppppppppppdVar50[0x16] = pppppppppppdVar10;
        ppppppppppppdVar50[0x17] = pppppppppppdVar53;
        *(byte *)(ppppppppppppdVar50 + 0x13) = bVar25;
        FUN_00023674(pppppppppppdVar47,0xffffffff,0xffffffff,1);
        *(byte *)((int)ppppppppppppdVar50 + 0x43) = 1;
        FUN_000554bc(unaff_r6[1]);
        unaff_r6[1] = (double ***********)0x0;
        unaff_r6[3] = (double ***********)0x0;
        FUN_00026424(ppppppppppppdVar50);
        goto code_r0x00058c34;
      }
      FUN_0001cfe0(ppppppppppppdVar50,param_1[0x1b]);
      pcVar33 = "cannot VACUUM - SQL statements in progress";
    }
    pppppppppppdVar27 = (double ***********)0x1;
    pppppppppdVar28 = (double *********)FUN_0001d7d8(ppppppppppppdVar50,pcVar33);
    uStack_190._0_4_ =
         (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
    param_1[0x1b] = pppppppppdVar28;
    goto LAB_00058474;
  case (double ***********)0xb:
    ppppppppppdVar31 = (double **********)param_1[0x18];
    ppppppppdVar7 = param_1[0x1c][(int)ppppppppppppdVar55[1]];
    unaff_r5 = (double ***********)ppppppppdVar7[4];
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    pppppppppppdVar26 = local_1f0[(int)ppppppppppppdVar55[3] * 10];
    pppppppppppdVar27 = ppppppppppppdVar20[10];
    unaff_r6 = (double ************)*unaff_r5;
    if (0 < (int)pppppppppppdVar27) {
      ppppppppppppdVar20 = ppppppppppppdVar20 + 0x14;
      in_r12 = ppppppppppdVar31 + (int)pppppppppppdVar27;
    }
    ppppppppppdVar16 = (double **********)*unaff_r6;
    ppppppppppdVar37 = ppppppppppdVar31;
    if (0 < (int)pppppppppppdVar27) {
      do {
        ppppppppppdVar40 = ppppppppppdVar37 + 1;
        *ppppppppppdVar37 = (double *********)ppppppppppppdVar20;
        ppppppppppppdVar20 = ppppppppppppdVar20 + 10;
        ppppppppppdVar37 = ppppppppppdVar40;
      } while (in_r12 != ppppppppppdVar40);
    }
    pppppppppppdVar27 =
         (double ***********)
         (*(code *)ppppppppppdVar16[8])
                   (unaff_r5,pppppppppppdVar26,ppppppppppppdVar55[4],pppppppppppdVar27,
                    ppppppppppdVar31);
    if (unaff_r6[2] != (double ***********)0x0) {
      FUN_00023e0c(param_1,param_1 + 0x1b,unaff_r6 + 2);
    }
    if (pppppppppppdVar27 != (double ***********)0x0) {
code_r0x0005e844:
      pppppppppdVar28 = param_1[0x1b];
      uStack_190._0_4_ =
           (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
      goto LAB_00058474;
    }
    iVar8 = (*(code *)ppppppppppdVar16[10])(unaff_r5);
    *(undefined1 *)((int)ppppppppdVar7 + 2) = 0;
    uStack_190._0_4_ = (double ************)0x0;
    in_r12 = extraout_r12_60;
    if (iVar8 != 0) {
      pppppppppppdVar52 = ppppppppppppdVar55[2];
      pppppppppppdVar26 = (double ***********)0x0;
      goto code_r0x0005a1ae;
    }
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    pppppppppppdVar26 = (double ***********)0x0;
    goto LAB_00058044;
  case (double ***********)0xc:
    uStack_190._0_4_ = (double ************)ppppppppppppdVar55[4][2];
    if (((double ************)uStack_190 == (double ************)0x0) ||
       (*(double ************)uStack_190 == (double ***********)0x0)) {
code_r0x0005e3cc:
      pppppppppppdVar27 = (double ***********)0x6;
      goto code_r0x00058c34;
    }
    unaff_r5 = (double ***********)(*(double ************)uStack_190)[0xd];
    if (unaff_r5 != (double ***********)0x0) {
      pppppppppppdVar26 = ppppppppppppdVar55[2];
      bVar25 = *(byte *)((int)ppppppppppppdVar50 + 0x4a);
      unaff_r6 = (double ************)(uint)bVar25;
      ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
      pppppppppdVar28 = param_1[0x18];
      if (0 < (int)pppppppppppdVar26) {
        pppppppppdVar29 = pppppppppdVar28;
        do {
          pppppppppdVar38 = pppppppppdVar29 + 1;
          *pppppppppdVar29 = (double ********)ppppppppppppdVar20;
          ppppppppppppdVar20 = ppppppppppppdVar20 + 10;
          pppppppppdVar29 = pppppppppdVar38;
        } while (pppppppppdVar28 + (int)pppppppppppdVar26 != pppppppppdVar38);
      }
      *(byte *)((int)ppppppppppppdVar50 + 0x4a) = *(byte *)((int)ppppppppppppdVar55 + 3);
      pppppppppppdVar27 =
           (double ***********)
           (*(code *)unaff_r5)((double ************)uStack_190,pppppppppppdVar26,pppppppppdVar28,
                               &pppppppppppdStack_f8);
      *(byte *)((int)ppppppppppppdVar50 + 0x4a) = bVar25;
      in_r12 = extraout_r12_x00146;
      if (((double ************)uStack_190)[2] != (double ***********)0x0) {
        FUN_00023e0c(param_1,param_1 + 0x1b,(double ************)uStack_190 + 2);
        in_r12 = extraout_r12_x00147;
      }
      if (pppppppppppdVar27 != (double ***********)0x0) {
        local_1f8._0_1_ = (char)pppppppppppdVar27;
        if (((char)local_1f8 == '\x13') && (*(char *)(ppppppppppppdVar55[4] + 4) != '\0')) {
          bVar25 = *(byte *)((int)ppppppppppppdVar55 + 3);
          if (bVar25 == 4) {
            pppppppppppdVar27 = (double ***********)0x0;
            goto code_r0x0005a1d6;
          }
          if (bVar25 == 5) {
            bVar25 = 2;
          }
          *(byte *)((int)param_1 + 0x8e) = bVar25;
        }
        else {
          param_1[0xb] = (double *********)((int)param_1[0xb] + 1);
        }
        goto code_r0x00058c34;
      }
      if (ppppppppppppdVar55[1] != (double ***********)0x0) {
        local_1e8 = pppppppppppdStack_f8;
        local_1e4 = pppppppppppdStack_f4;
        ppppppppppppdVar50[8] = pppppppppppdStack_f8;
        ppppppppppppdVar50[9] = pppppppppppdStack_f4;
      }
      param_1[0xb] = (double *********)((int)param_1[0xb] + 1);
    }
code_r0x0005a1d6:
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    pppppppppppdVar26 = pppppppppppdVar27;
    goto LAB_00058044;
  case (double ***********)0xd:
    goto code_r0x000582aa;
  case (double ***********)0xe:
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    pppppppppppdVar27 =
         (double ***********)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
    *ppppppppppppdVar20 = pppppppppppdVar27;
    ppppppppppppdVar20[1] = (double ***********)((int)pppppppppppdVar27 >> 0x1f);
    pppppppppppdVar52 = ppppppppppppdVar55[2];
    *(undefined2 *)(ppppppppppppdVar20 + 2) = 4;
    uStack_190._0_4_ = local_1f0;
    goto code_r0x0005a1ae;
  case (double ***********)0xf:
    unaff_r5 = (double ***********)0x4;
    pppppppppppdVar27 = ppppppppppppdVar55[3];
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    pppppppppppdVar52 = ppppppppppppdVar55[2];
    *(undefined2 *)((double ************)uStack_190 + 2) = 4;
    *(double ************)uStack_190 = (double ***********)((int)pppppppppppdVar27 + -1);
    ((double ************)uStack_190)[1] = (double ***********)((int)pppppppppppdVar27 + -1 >> 0x1f)
    ;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    if (pppppppppppdVar52 != (double ***********)0x0) goto code_r0x0005a1ae;
    goto LAB_00058044;
  case (double ***********)0x10:
    pppppppppppdVar27 =
         (double ***********)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    uStack_190._0_4_ = (double ************)local_1f0[(int)ppppppppppppdVar55[1] * 10];
    *ppppppppppppdVar20 = pppppppppppdVar27;
    ppppppppppppdVar20[1] = (double ***********)((int)pppppppppppdVar27 >> 0x1f);
    *(undefined2 *)(ppppppppppppdVar20 + 2) = 4;
    unaff_r5 = (double ***********)local_1ec;
    ppppppppppppdVar55 = local_1ec + (int)(double ************)uStack_190 * 5 + 5;
    goto LAB_00058044;
  case (double ***********)0x11:
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    uVar45 = *(ushort *)((double ************)uStack_190 + 2);
    if (-1 < (int)((uint)uVar45 << 0x1d)) {
      FUN_00025638((double ************)uStack_190);
      uVar45 = *(ushort *)((double ************)uStack_190 + 2);
      in_r12 = extraout_r12_x00161;
      if (-1 < (int)((uint)uVar45 << 0x1d)) {
        pppppppppppdVar52 = ppppppppppppdVar55[2];
        if (pppppppppppdVar52 != (double ***********)0x0) goto code_r0x0005a1ae;
        pppppppppppdVar27 = (double ***********)0x14;
        pppppppppdVar28 = param_1[0x1b];
        uStack_190._0_4_ =
             (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
        goto LAB_00058474;
      }
    }
    *(ushort *)((double ************)uStack_190 + 2) = uVar45 & 0x3e00 | 4;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x12:
    if ((int)local_1bc < 0) {
      ppppppppppppdVar55 = local_1ec + (int)ppppppppppppdVar55[1] * 5;
    }
    else {
      if (local_1bc == 0) {
        pppppppppppdVar27 = ppppppppppppdVar55[2];
      }
      else {
        pppppppppppdVar27 = ppppppppppppdVar55[3];
      }
      ppppppppppppdVar55 = local_1ec + (int)pppppppppppdVar27 * 5;
    }
    goto LAB_00058044;
  case (double ***********)0x13:
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[2] * 10;
    unaff_r6 = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    if (((uint)((double ************)uStack_190)[2] & 0x2460) == 0) {
      *(undefined2 *)((double ************)uStack_190 + 2) = 1;
    }
    else {
      FUN_00026e98((double ************)uStack_190);
      in_r12 = extraout_r12_x00164;
    }
    unaff_r5 = (double ***********)(*(ushort *)(unaff_r6 + 2) & 1);
    if ((*(ushort *)(unaff_r6 + 2) & 1) == 0) {
      *(undefined2 *)((double ************)uStack_190 + 2) = 4;
      lVar65 = FUN_0001f8d8(unaff_r6);
      ((double ************)uStack_190)[1] = unaff_r5;
      *(double ************)uStack_190 = (double ***********)(uint)(lVar65 == 0);
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_79;
    }
    else {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    goto LAB_00058044;
  case (double ***********)0x14:
    if ((double ***********)param_1[0x16][1] == ppppppppppppdVar55[1]) goto code_r0x0005878e;
    ppppppppppppdVar55[1] = (double ***********)param_1[0x16][1];
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x15:
  case (double ***********)0x16:
    if ((int)((uint)*(ushort *)(local_1f0 + (int)ppppppppppppdVar55[1] * 10 + 2) << 0x1f) < 0) {
      pppppppppppdVar27 = ppppppppppppdVar55[3];
    }
    else {
      uVar6 = FUN_0001f998();
      bVar58 = (double)CONCAT44(extraout_s1_02,uVar6) != 0.0;
      in_r12 = extraout_r12_x00153;
      if (*(byte *)ppppppppppppdVar55 == 0x16) {
        pppppppppppdVar27 = (double ***********)(uint)!bVar58;
      }
      else {
        pppppppppppdVar27 = (double ***********)(uint)bVar58;
      }
    }
    if (pppppppppppdVar27 != (double ***********)0x0) goto code_r0x0005878e;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x17:
  case (double ***********)0x18:
  case (double ***********)0x19:
  case (double ***********)0x1a:
    unaff_r5 = (double ***********)param_1[0x1c][(int)ppppppppppppdVar55[1]];
    *(byte *)((int)unaff_r5 + 2) = 0;
    unaff_r6 = (double ************)pppppppppppdVar52;
    if (*(byte *)(unaff_r5 + 1) == 0) {
      bVar58 = (bVar25 & 1) == 0;
      pppppppppppdStack_f8 = (double ***********)unaff_r5[6];
      uStack_ee = (char)(double ************)uStack_190;
      if (bVar58) {
        uStack_ee = 0xff;
      }
      bVar25 = *(byte *)((int)unaff_r5[4] + 0x43);
      if (!bVar58) {
        uStack_ee = 1;
      }
      pppppppppppdStack_f4 = (double ***********)(local_1f0 + (int)ppppppppppppdVar55[3] * 10);
      uStack_f0 = (ushort)ppppppppppppdVar55[4];
      bStack_ea = *(byte *)(unaff_r5 + 1);
      pppppppppppdVar26 =
           (double ***********)
           FUN_00046c68(unaff_r5[4],&pppppppppppdStack_f8,0,0,0,&pppppppppppdStack_140);
      if (pppppppppppdVar26 == (double ***********)0x0) {
        bVar58 = false;
        in_r12 = extraout_r12_x00116;
        if ((bVar25 & 2) == 0) {
code_r0x000586ae:
          *(byte *)((int)unaff_r5 + 3) = 0;
          unaff_r5[0xe] = (double **********)0x0;
          unaff_r6 = (double ************)pppppppppppdVar52;
          if ((int)pppppppppppdVar52 < 0x19) {
            if (0 < (int)pppppppppppdStack_140) {
code_r0x0005daf6:
              pppppppppppdStack_140 = (double ***********)0x0;
              pppppppppppdVar27 =
                   (double ***********)FUN_00047190(unaff_r5[4],&pppppppppppdStack_140);
              in_r12 = extraout_r12_x00189;
              goto joined_r0x0005db06;
            }
            unaff_r6 = (double ************)(uint)(pppppppppppdStack_140 == (double ***********)0x0)
            ;
            if (pppppppppppdVar52 != (double ***********)0x17) {
              unaff_r6 = (double ************)0x0;
            }
            if (unaff_r6 != (double ************)0x0) goto code_r0x0005daf6;
            pppppppppppdStack_140 =
                 (double ***********)(uint)(*(char *)((int)unaff_r5[4] + 0x42) != '\x01');
code_r0x0005bf54:
            if (pppppppppppdStack_140 != (double ***********)0x0) {
code_r0x0005bf5a:
              uStack_190._0_4_ = &pppppppppppdStack_140;
              pppppppppppdVar26 = (double ***********)0x0;
              goto code_r0x0005878e;
            }
          }
          else {
            if ((int)pppppppppppdStack_140 < 0) {
code_r0x0005dd8a:
              pppppppppppdStack_140 = (double ***********)0x0;
              pppppppppppdVar27 =
                   (double ***********)func_0x00047570(unaff_r5[4],&pppppppppppdStack_140);
              in_r12 = extraout_r12_x00193;
joined_r0x0005db06:
              if (pppppppppppdVar27 != (double ***********)0x0) goto code_r0x00058c34;
              goto code_r0x0005bf54;
            }
            unaff_r6 = (double ************)(uint)(pppppppppppdStack_140 == (double ***********)0x0)
            ;
            if (pppppppppppdVar52 != (double ***********)0x1a) {
              unaff_r6 = (double ************)0x0;
            }
            if (unaff_r6 != (double ************)0x0) goto code_r0x0005dd8a;
            pppppppppppdStack_140 = (double ***********)0x0;
          }
          pppppppppppdVar52 = (double ***********)unaff_r6;
          if (bVar58) goto code_r0x0005d4da;
        }
        else {
          if (bStack_ea != 0) {
            bVar58 = true;
            goto code_r0x000586ae;
          }
          if (pppppppppppdStack_140 != (double ***********)0x0) goto code_r0x0005bf5a;
code_r0x0005d4da:
          ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
          unaff_r6 = (double ************)pppppppppppdVar52;
        }
        uStack_190._0_4_ = &pppppppppppdStack_140;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        pppppppppppdVar26 = (double ***********)0x0;
        goto LAB_00058044;
      }
    }
    else {
      uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
      if (((uint)((double ************)uStack_190)[2] & 0xe) == 2) {
        FUN_000184d4((double ************)uStack_190);
      }
      uVar63 = FUN_0001f8d8((double ************)uStack_190);
      if ((*(ushort *)((double ************)uStack_190 + 2) & 4) == 0) {
        in_r12 = extraout_r12_09;
        if (-1 < (int)((uint)*(ushort *)((double ************)uStack_190 + 2) << 0x1c))
        goto code_r0x0005878e;
        dVar60 = (double)FUN_0007db7c();
        if (dVar60 <= *(double *)(double ************)uStack_190) {
          if ((*(double *)(double ************)uStack_190 != dVar60) && ((bVar25 & 1) != 0)) {
            pppppppppppdVar52 = (double ***********)((int)pppppppppppdVar52 + 1);
          }
        }
        else if ((bVar25 & 1) == 0) {
          pppppppppppdVar52 = (double ***********)((int)pppppppppppdVar52 + -1);
        }
      }
      pppppppppppdVar26 =
           (double ***********)
           FUN_00046c68(unaff_r5[4],0,(int)uVar63,(int)(uVar63 >> 0x20),0,&pppppppppppdStack_140);
      *(ulonglong *)(unaff_r5 + 10) = uVar63;
      bVar58 = false;
      in_r12 = extraout_r12_10;
      if (pppppppppppdVar26 == (double ***********)0x0) goto code_r0x000586ae;
    }
    break;
  case (double ***********)0x1b:
  case (double ***********)0x1c:
    if ((int)((uint)*(ushort *)(local_1f0 + (int)ppppppppppppdVar55[1] * 10 + 2) << 0x1f) < 0) {
      uStack_190._0_4_ = (double ************)0x6;
    }
    else {
      lVar65 = FUN_0001f8d8();
      in_r12 = extraout_r12_x00165;
      if (lVar65 == 0) {
        uStack_190._0_4_ = (double ************)0x0;
      }
      else {
        uStack_190._0_4_ = (double ************)0x3;
      }
    }
    unaff_r5 = (double ***********)
               ((uint)*(ushort *)(local_1f0 + (int)ppppppppppppdVar55[2] * 10 + 2) << 0x1f);
    if ((int)unaff_r5 < 0) {
      uVar36 = 2;
    }
    else {
      lVar65 = FUN_0001f8d8();
      uVar36 = (uint)(lVar65 != 0);
      in_r12 = extraout_r12_x00167;
    }
    if (*(byte *)ppppppppppppdVar55 == 0x1c) {
      bVar25 = *(byte *)((int)(double ************)uStack_190 + uVar36 + 0x85a68);
    }
    else {
      bVar25 = *(byte *)((int)(double ************)uStack_190 + uVar36 + 0x85a74);
    }
    pppppppppppdVar27 = (double ***********)(uint)bVar25;
    ppppppppppppdVar22 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    ppppppppppppdVar20 = local_1f0;
    if (pppppppppppdVar27 != (double ***********)0x2) {
      ppppppppppppdVar20 = (double ************)0x0;
    }
    if (pppppppppppdVar27 != (double ***********)0x2) {
      *ppppppppppppdVar22 = pppppppppppdVar27;
      ppppppppppppdVar22[1] = (double ***********)ppppppppppppdVar20;
      uVar45 = *(ushort *)(ppppppppppppdVar22 + 2) & 0x3e00 | 4;
    }
    else {
      uVar45 = *(ushort *)(ppppppppppppdVar22 + 2) & 0x3e00 | 1;
    }
    *(ushort *)(ppppppppppppdVar22 + 2) = uVar45;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x1d:
  case (double ***********)0x1e:
  case (double ***********)0x1f:
    unaff_r5 = (double ***********)param_1[0x1c][(int)ppppppppppppdVar55[1]];
    apppppppppppdStack_148[0] = (double ***********)0x0;
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    if ((int)ppppppppppppdVar55[4] < 1) {
      ppppppppppppdVar22 =
           (double ************)
           FUN_0001d650(unaff_r5[6],&pppppppppppdStack_f8,0xb7,apppppppppppdStack_148);
      if (ppppppppppppdVar22 == (double ************)0x0) goto code_r0x00059e6a;
      if ((int)((uint)*(ushort *)(ppppppppppppdVar20 + 2) << 0x11) < 0) {
        FUN_0002bc4c(ppppppppppppdVar20);
      }
      FUN_00024064(unaff_r5[6] + 1,unaff_r5[6] + 3,ppppppppppppdVar20[3],ppppppppppppdVar20[4],
                   ppppppppppppdVar22);
      pppppppppppdVar52 = (double ***********)(uint)*(byte *)ppppppppppppdVar55;
    }
    else {
      ppppppppppppdVar22 = &pppppppppppdStack_140;
      uStack_138 = CONCAT22(uStack_138._2_2_,(short)ppppppppppppdVar55[4]);
      pppppppppppdStack_140 = (double ***********)unaff_r5[6];
      ppppppppppppdStack_13c = ppppppppppppdVar20;
    }
    uVar36 = 0;
    *(undefined1 *)((int)ppppppppppppdVar22 + 10) = 0;
    if (pppppppppppdVar52 == (double ***********)0x1d) {
      uStack_190._0_4_ = (double ************)0x0;
      if (*(ushort *)(ppppppppppppdVar22 + 2) != 0) {
        pppppppppppdVar26 = ppppppppppppdVar22[1];
        do {
          uStack_190._0_4_ = (double ************)(*(ushort *)(pppppppppppdVar26 + 2) & 1);
          if ((*(ushort *)(pppppppppppdVar26 + 2) & 1) != 0) {
            uStack_190._0_4_ = (double ************)0x1;
            break;
          }
          uVar36 = uVar36 + 1;
          pppppppppppdVar26 = pppppppppppdVar26 + 10;
        } while (uVar36 != *(ushort *)(ppppppppppppdVar22 + 2));
      }
    }
    else {
      uStack_190._0_4_ = (double ************)0x0;
    }
    unaff_r6 = &pppppppppppdStack_15c;
    pppppppppppdVar26 =
         (double ***********)FUN_00046c68(unaff_r5[4],ppppppppppppdVar22,0,0,0,unaff_r6);
    FUN_0001cfe0(ppppppppppppdVar50,apppppppppppdStack_148[0]);
    if (pppppppppppdVar26 == (double ***********)0x0) {
      *(byte *)((int)unaff_r5 + 3) = 0;
      unaff_r5[0xe] = (double **********)0x0;
      unaff_r5[7] = (double **********)pppppppppppdStack_15c;
      *(bool *)((int)unaff_r5 + 2) = pppppppppppdStack_15c != (double ***********)0x0;
      in_r12 = extraout_r12_13;
      if (*(byte *)ppppppppppppdVar55 == 0x1f) {
        if (pppppppppppdStack_15c == (double ***********)0x0) goto code_r0x0005878e;
code_r0x00058874:
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        goto LAB_00058044;
      }
      if (!(pppppppppppdStack_15c != (double ***********)0x0 ||
           (double ************)uStack_190 != (double ************)0x0)) goto code_r0x00058874;
      goto code_r0x0005878e;
    }
    break;
  case (double ***********)0x20:
    unaff_r5 = (double ***********)0x28;
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    ppppppppppppdVar20 = (double ************)uStack_190;
    if (-1 < (int)((uint)*(ushort *)((double ************)uStack_190 + 2) << 0x1d)) {
      FUN_00025638((double ************)uStack_190);
      in_r12 = extraout_r12_80;
      if (-1 < (int)((uint)*(ushort *)((double ************)uStack_190 + 2) << 0x1d))
      goto code_r0x0005878e;
      ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    }
    goto code_r0x00058e10;
  case (double ***********)0x21:
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
code_r0x00058e10:
    unaff_r6 = &pppppppppppdStack_f8;
    ppppppppdVar7 = param_1[0x1c][(int)ppppppppppppdVar55[1]];
    pppppppppppdStack_f8 = (double ***********)0x0;
    uStack_190._0_4_ = (double ************)*ppppppppppppdVar20;
    unaff_r5 = ppppppppppppdVar20[1];
    pppppppppppdVar26 =
         (double ***********)
         FUN_00046c68(ppppppppdVar7[4],0,(double ************)uStack_190,unaff_r5,0,unaff_r6);
    ppppppppdVar7[0xe] = (double *******)0x0;
    *(undefined2 *)((int)ppppppppdVar7 + 2) = 0;
    ppppppppdVar7[10] = (double *******)(double ************)uStack_190;
    ppppppppdVar7[0xb] = (double *******)unaff_r5;
    ppppppppdVar7[7] = (double *******)pppppppppppdStack_f8;
    in_r12 = extraout_r12_23;
    if (pppppppppppdStack_f8 != (double ***********)0x0) {
      pppppppppppdVar52 = ppppppppppppdVar55[2];
      if (pppppppppppdVar52 != (double ***********)0x0) goto code_r0x0005a1ae;
      pppppppppppdVar26 = (double ***********)FUN_00032260(0x13e32);
      in_r12 = extraout_r12_24;
    }
    if (pppppppppppdVar26 == (double ***********)0x0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x22:
    if ((int)((uint)*(ushort *)(local_1f0 + (int)ppppppppppppdVar55[1] * 10 + 2) << 0x1f) < 0)
    goto code_r0x0005878e;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x23:
    if (-1 < (int)((uint)*(ushort *)(local_1f0 + (int)ppppppppppppdVar55[1] * 10 + 2) << 0x1f))
    goto code_r0x0005878e;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x24:
  case (double ***********)0x25:
  case (double ***********)0x26:
  case (double ***********)0x27:
  case (double ***********)0x28:
  case (double ***********)0x29:
    unaff_r5 = (double ***********)(local_1f0 + (int)ppppppppppppdVar55[1] * 10);
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    uVar45 = *(ushort *)(unaff_r5 + 2);
    uVar36 = (uint)uVar45;
    uVar1 = *(ushort *)((double ************)uStack_190 + 2);
    unaff_r6 = (double ************)(uint)uVar1;
    if (((uVar45 | uVar1) & 1) == 0) {
      bVar25 = *(byte *)((int)ppppppppppppdVar55 + 3) & 0x47;
      if (bVar25 < 0x43) {
        if (bVar25 == 0x42) {
          if ((-1 < (int)(uVar36 << 0x1e)) && ((uVar45 & 0xc) != 0)) {
            FUN_0002fa00(unaff_r5,ppppppppppppdVar18,1);
            uVar45 = *(ushort *)(unaff_r5 + 2) & 0x7e00 | uVar45 & 0x81ff;
          }
          if ((-1 < (int)unaff_r6 << 0x1e) && ((uVar1 & 0xc) != 0)) {
            FUN_0002fa00((double ************)uStack_190,ppppppppppppdVar18,1);
            unaff_r6 = (double ************)
                       ((uint)unaff_r6 & 0xffff81ff |
                       *(ushort *)((double ************)uStack_190 + 2) & 0x7e00);
          }
        }
      }
      else {
        pppppppppppdVar27 = (double ***********)unaff_r6;
        if ((int)((uint)(uVar45 | uVar1) << 0x1e) < 0) {
          if ((uVar36 & 0xe) == 2) {
            FUN_000184d4(unaff_r5);
            pppppppppppdVar27 =
                 (double ***********)(uint)*(ushort *)((double ************)uStack_190 + 2);
          }
          if (((uint)pppppppppppdVar27 & 0xe) == 2) {
            FUN_000184d4((double ************)uStack_190,0);
            uVar36 = (uint)*(ushort *)(unaff_r5 + 2);
            unaff_r6 = (double ************)(uint)*(ushort *)((double ************)uStack_190 + 2);
          }
          else {
            uVar36 = (uint)*(ushort *)(unaff_r5 + 2);
            unaff_r6 = (double ************)pppppppppppdVar27;
          }
        }
        uVar36 = uVar36 & (uint)unaff_r6;
        unaff_r6 = (double ************)pppppppppppdVar27;
        if ((int)(uVar36 << 0x1d) < 0) {
          pppppppppppdVar27 = *(double ************)uStack_190;
          pppppppppppdVar42 = ((double ************)uStack_190)[1];
          pppppppppppdVar53 = (double ***********)*unaff_r5;
          pppppppppppdVar10 = (double ***********)unaff_r5[1];
          in_r12 = (double **********)
                   ((int)pppppppppppdVar10 +
                   (-(uint)(pppppppppppdVar53 < pppppppppppdVar27) - (int)pppppppppppdVar42));
          if ((int)in_r12 < 0 ==
              (SBORROW4((int)pppppppppppdVar10,(int)pppppppppppdVar42) !=
              SBORROW4((int)pppppppppppdVar10 - (int)pppppppppppdVar42,
                       (uint)(pppppppppppdVar53 < pppppppppppdVar27)))) {
            pppppppppppdVar52 = (double ***********)(uint)*(byte *)ppppppppppppdVar55;
            uVar49 = (uint)*(byte *)((int)ppppppppppppdVar55 + 3);
            if ((int)((int)pppppppppppdVar42 +
                     (-(uint)(pppppppppppdVar27 < pppppppppppdVar53) - (int)pppppppppppdVar10)) < 0
                == (SBORROW4((int)pppppppppppdVar42,(int)pppppppppppdVar10) !=
                   SBORROW4((int)pppppppppppdVar42 - (int)pppppppppppdVar10,
                            (uint)(pppppppppppdVar27 < pppppppppppdVar53)))) {
              uVar36 = 0;
            }
            else {
              uVar36 = 0xffffffff;
            }
          }
          else {
            pppppppppppdVar52 = (double ***********)(uint)*(byte *)ppppppppppppdVar55;
            uVar36 = 1;
            uVar49 = (uint)*(byte *)((int)ppppppppppppdVar55 + 3);
          }
          goto code_r0x0005c28e;
        }
      }
      uVar36 = FUN_000312a8((double ************)uStack_190,unaff_r5,ppppppppppppdVar55[4]);
      pppppppppppdVar52 = (double ***********)(uint)*(byte *)ppppppppppppdVar55;
      uVar49 = (uint)*(byte *)((int)ppppppppppppdVar55 + 3);
      in_r12 = extraout_r12_x00127;
    }
    else {
      uVar49 = (uint)*(byte *)((int)ppppppppppppdVar55 + 3);
      if (-1 < (int)(uVar49 << 0x18)) {
        if ((int)(uVar49 << 0x1a) < 0) {
          local_1bc = 1;
          *(ushort *)(local_1f0 + (int)ppppppppppppdVar55[2] * 10 + 2) =
               *(ushort *)(local_1f0 + (int)ppppppppppppdVar55[2] * 10 + 2) & 0x3e00 | 1;
          ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        }
        else {
          if ((int)(uVar49 << 0x1b) < 0) goto code_r0x0005878e;
          ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        }
        goto LAB_00058044;
      }
      if ((int)(uVar36 << 0x1f) < 0) {
        uVar36 = (uint)(((uint)unaff_r6 & 0x101) != 1);
      }
      else {
        uVar36 = 1;
      }
    }
code_r0x0005c28e:
    switch(pppppppppppdVar52) {
    case (double ***********)0x24:
      uVar19 = uVar36;
      break;
    case (double ***********)0x25:
      uVar19 = (uint)(uVar36 == 0);
      break;
    case (double ***********)0x26:
      uVar19 = (uint)(0 < (int)uVar36);
      break;
    case (double ***********)0x27:
      uVar19 = (uint)((int)uVar36 < 1);
      break;
    case (double ***********)0x28:
      uVar19 = uVar36 >> 0x1f;
      break;
    default:
      uVar19 = ~uVar36 >> 0x1f;
    }
    *(ushort *)(unaff_r5 + 2) = uVar45;
    unaff_r5 = (double ***********)(uVar49 << 0x1a);
    *(short *)((double ************)uStack_190 + 2) = (short)unaff_r6;
    if ((int)unaff_r5 < 0) {
      unaff_r5 = (double ***********)0x28;
      uStack_190._0_4_ = (double ************)(uint)(uVar19 != 0);
      ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[2] * 10;
      local_1bc = uVar36;
      if (((int)(uVar49 << 0x1c) < 0) &&
         ((double ***********)(uint)(pppppppppppdVar52 == (double ***********)0x25) ==
          (double ***********)(double ************)uStack_190)) {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
      else {
        unaff_r5 = (double ***********)0x0;
        *ppppppppppppdVar20 = (double ***********)(double ************)uStack_190;
        ppppppppppppdVar20[1] = (double ***********)0x0;
        *(ushort *)(ppppppppppppdVar20 + 2) = *(ushort *)(ppppppppppppdVar20 + 2) & 0x3e00 | 4;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
    }
    else {
      if (uVar19 != 0) goto code_r0x0005878e;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    goto LAB_00058044;
  case (double ***********)0x2a:
    if (local_1bc != 0) goto code_r0x0005878e;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x2b:
  case (double ***********)0x2c:
  case (double ***********)0x2d:
  case (double ***********)0x2e:
    unaff_r6 = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    unaff_r5 = (double ***********)
               ((uint)(*(ushort *)(unaff_r6 + 2) |
                      *(ushort *)(local_1f0 + (int)ppppppppppppdVar55[2] * 10 + 2)) << 0x1f);
    if ((int)unaff_r5 < 0) {
      if (((uint)ppppppppppppdVar20[2] & 0x2460) == 0) {
        *(undefined2 *)(ppppppppppppdVar20 + 2) = 1;
        uStack_190._0_4_ = local_1f0;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
      else {
        FUN_00026e98(ppppppppppppdVar20);
        uStack_190._0_4_ = local_1f0;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        in_r12 = extraout_r12_12;
      }
    }
    else {
      uVar63 = FUN_0001f8d8();
      pbVar17 = (byte *)(uVar63 >> 0x20);
      uVar36 = (uint)uVar63;
      uVar64 = FUN_0001f8d8(unaff_r6);
      iVar8 = (int)(uVar64 >> 0x20);
      unaff_r6 = (double ************)uVar64;
      in_r12 = (double **********)(uint)*(byte *)ppppppppppppdVar55;
      if (in_r12 == (double **********)0x2b) {
        uVar63 = uVar63 & uVar64;
      }
      else if (in_r12 == (double **********)0x2c) {
        uVar63 = uVar63 | uVar64;
      }
      else if (uVar64 != 0) {
        if ((longlong)uVar64 < 0) {
          in_r12 = (double **********)(0x5bU - (int)in_r12 & 0xff);
          if ((int)((iVar8 + 1) - (uint)(unaff_r6 < (double ************)0xffffffc1)) < 0 !=
              (SBORROW4(iVar8,-1) !=
              SBORROW4(iVar8 + 1,(uint)(unaff_r6 < (double ************)0xffffffc1))))
          goto code_r0x0005e7ac;
          unaff_r6 = (double ************)-(int)unaff_r6;
        }
        else if ((int)(uint)(unaff_r6 < (double ************)0x40) <= iVar8) {
code_r0x0005e7ac:
          pbVar5 = (byte *)((int)in_r12 + -0x2d);
          if (in_r12 != (double **********)&DAT_0000002d) {
            pbVar5 = pbVar17;
          }
          uVar36 = (int)pbVar5 < 0 ==
                   (in_r12 == (double **********)&DAT_0000002d && SBORROW4((int)in_r12,0x2d)) ^ 1;
          uVar63 = CONCAT44(-(uint)(uVar36 != 0),-uVar36);
          goto code_r0x0005cfe4;
        }
        if (in_r12 == (double **********)&DAT_0000002d) {
          uVar49 = (int)pbVar17 << ((uint)unaff_r6 & 0xff) |
                   uVar36 << ((uint)(unaff_r6 + -8) & 0xff) |
                   uVar36 >> (0x20U - (int)unaff_r6 & 0xff);
          uVar36 = uVar36 << ((uint)unaff_r6 & 0xff);
        }
        else {
          uVar36 = uVar36 >> ((uint)unaff_r6 & 0xff) |
                   (int)pbVar17 << (0x20U - (int)unaff_r6 & 0xff) |
                   (uint)pbVar17 >> ((uint)(unaff_r6 + -8) & 0xff);
          uVar49 = (uint)pbVar17 >> ((uint)unaff_r6 & 0xff);
          if ((longlong)uVar63 < 0) {
            iVar8 = -(int)unaff_r6;
            unaff_r6 = (double ************)(iVar8 + 0x40);
            uVar36 = uVar36 | -1 << ((uint)unaff_r6 & 0xff);
            uVar49 = uVar49 | -1 << ((uint)unaff_r6 & 0xff) | -1 << (iVar8 + 0x20U & 0xff) |
                              0xffffffffU >> (0x20U - (int)unaff_r6 & 0xff);
          }
        }
        uVar63 = CONCAT44(uVar49,uVar36);
      }
code_r0x0005cfe4:
      unaff_r5 = (double ***********)(uVar63 >> 0x20);
      uStack_190._0_4_ = (double ************)uVar63;
      *(ulonglong *)ppppppppppppdVar20 = uVar63;
      *(ushort *)(ppppppppppppdVar20 + 2) = *(ushort *)(ppppppppppppdVar20 + 2) & 0x3e00 | 4;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    goto LAB_00058044;
  case (double ***********)0x2f:
  case (double ***********)0x30:
  case (double ***********)0x31:
  case (double ***********)0x32:
  case (double ***********)0x33:
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    uVar45 = *(ushort *)(ppppppppppppdVar20 + 2);
    uStack_1cc = uVar45 & 0xc;
    if (((uVar45 & 0xc) == 0) && (uStack_1cc = 0, (uVar45 & 0x12) != 0)) {
      uStack_1cc = FUN_000185b8(ppppppppppppdVar20);
      in_r12 = extraout_r12_x00195;
    }
    pppppppppppdVar27 = (double ***********)(local_1f0 + (int)ppppppppppppdVar55[2] * 10);
    uVar45 = *(ushort *)(pppppppppppdVar27 + 2);
    uVar36 = (uint)uVar45;
    pppppppppppdStack_19c = (double ***********)(uVar36 & 0xc);
    if ((uVar45 & 0xc) == 0) {
      if ((uVar45 & 0x12) != 0) {
        pppppppppppdStack_19c = (double ***********)FUN_000185b8(pppppppppppdVar27);
        uVar36 = (uint)*(ushort *)(pppppppppppdVar27 + 2);
        uStack_190._0_4_ = (double ************)pppppppppppdVar27;
        in_r12 = extraout_r12_x00122;
        goto code_r0x0005be96;
      }
      pppppppppppdVar52 = (double ***********)((uVar45 | *(ushort *)(ppppppppppppdVar20 + 2)) & 1);
      ppppppppppppdVar22 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
      pppppppppppdStack_19c = pppppppppppdVar52;
      if (((uVar45 | *(ushort *)(ppppppppppppdVar20 + 2)) & 1) == 0) goto code_r0x0005c33a;
    }
    else {
code_r0x0005be96:
      unaff_r5 = (double ***********)((uVar36 | *(ushort *)(ppppppppppppdVar20 + 2)) << 0x1f);
      ppppppppppppdVar22 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
      if (-1 < (int)unaff_r5) {
        pppppppppppdVar52 = (double ***********)0x0;
        if (((uint)pppppppppppdStack_19c & uStack_1cc & 4) == 0) {
code_r0x0005c33a:
          uVar6 = FUN_0001f998(ppppppppppppdVar20);
          dVar60 = (double)CONCAT44(extraout_s1_00,uVar6);
          uVar59 = FUN_0001f998(pppppppppppdVar27);
          dVar61 = (double)CONCAT44(extraout_s1_01,uVar59);
          uStack_190._0_4_ = (double ************)pppppppppppdVar52;
          in_r12 = extraout_r12_x00131;
          switch(*(byte *)ppppppppppppdVar55) {
          case 0x2f:
            dVar61 = dVar60 + dVar61;
            break;
          case 0x30:
            dVar61 = dVar61 - dVar60;
            break;
          case 0x31:
            dVar61 = dVar60 * dVar61;
            break;
          case 0x32:
            if (dVar60 == 0.0) goto code_r0x000585f8;
            dVar61 = dVar61 / dVar60;
            break;
          default:
            lVar65 = FUN_0007dcb4(uVar6,extraout_s1_00);
            unaff_r6 = (double ************)lVar65;
            in_r12 = extraout_r12_x00230;
            if (lVar65 == 0) goto code_r0x000585f8;
            if (lVar65 == -1) {
              dVar61 = 0.0;
            }
            else {
              uVar62 = FUN_0007dcb4(uVar59,extraout_s1_01);
              FUN_0007dbd8((int)uVar62,(int)((ulonglong)uVar62 >> 0x20),unaff_r6,
                           (int)((ulonglong)lVar65 >> 0x20));
              dVar61 = (double)FUN_0007db7c(extraout_r2,extraout_r3_00);
              in_r12 = extraout_r12_x00231;
            }
          }
          uStack_158 = dVar61;
          dVar60 = uStack_158;
          uStack_158._0_4_ = SUB84(dVar61,0);
          uVar6 = (undefined4)uStack_158;
          uStack_158._4_4_ = (undefined4)((ulonglong)dVar61 >> 0x20);
          uVar59 = uStack_158._4_4_;
          uStack_150 = (undefined4)uStack_158;
          uStack_14c = uStack_158._4_4_;
          uStack_190._0_4_ = (double ************)((uint)pppppppppppdVar52 ^ 1);
          *(double *)ppppppppppppdVar22 = dVar61;
          unaff_r6 = (double ************)(*(ushort *)(ppppppppppppdVar22 + 2) & 0x3e00);
          *(ushort *)(ppppppppppppdVar22 + 2) = (ushort)unaff_r6 | 8;
          uStack_158 = dVar60;
          if (((uint)(double ************)uStack_190 &
              ((uStack_1cc | (uint)pppppppppppdStack_19c) ^ 8) >> 3) == 0) {
            ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
          }
          else if (dVar61 <= -9.223372036854776e+18) {
            ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
          }
          else if (9.223372036854776e+18 <= dVar61) {
            ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
          }
          else {
            uVar62 = FUN_0007dcb4(uVar6,uVar59);
            unaff_r5 = (double ***********)((ulonglong)uVar62 >> 0x20);
            uStack_190._0_4_ = (double ************)uVar62;
            dVar60 = (double)FUN_0007db7c();
            in_r12 = extraout_r12_x00144;
            if (dVar61 == dVar60) {
              ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
              if ((byte *)((int)unaff_r5 +
                          (-0x80000000 -
                          (uint)((double ************)uStack_190 == (double ************)0x0))) !=
                  (byte *)0xffffffff ||
                  (byte *)((int)(double ************)uStack_190 + -1) < (byte *)0xfffffffe) {
                *(undefined8 *)ppppppppppppdVar22 = uVar62;
                unaff_r6 = (double ************)((uint)unaff_r6 | 4);
                *(short *)(ppppppppppppdVar22 + 2) = (short)unaff_r6;
              }
            }
            else {
              ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
            }
          }
        }
        else {
          uStack_190._0_4_ = (double ************)*ppppppppppppdVar20;
          unaff_r5 = ppppppppppppdVar20[1];
          unaff_r6 = (double ************)*pppppppppppdVar27;
          ppppppppppdVar31 = pppppppppppdVar27[1];
          switch(*(byte *)ppppppppppppdVar55) {
          case 0x2f:
            if ((int)unaff_r5 < 0) {
              if ((int)ppppppppppdVar31 < 0) {
                pbVar17 = (byte *)((int)unaff_r5 +
                                  (uint)((double ***********)0xfffffffe <
                                        (double ************)uStack_190));
                iVar8 = (-0x80000000 - (int)ppppppppppdVar31) -
                        (uint)((double ***********)0x1 < unaff_r6);
                bVar58 = (byte *)((int)(double ************)uStack_190 + 1) <
                         (byte *)(1 - (int)unaff_r6);
                if ((int)(pbVar17 + (-(uint)bVar58 - iVar8)) < 0 !=
                    (SBORROW4((int)pbVar17,iVar8) != SBORROW4((int)pbVar17 - iVar8,(uint)bVar58)))
                goto code_r0x0005c916;
              }
            }
            else if (((int)(uint)(unaff_r6 == (double ************)0x0) <= (int)ppppppppppdVar31) &&
                    (iVar8 = 0x7fffffff - (int)ppppppppppdVar31,
                    bVar58 = (double ***********)(-1 - (int)unaff_r6) <
                             (double ************)uStack_190,
                    (int)((iVar8 - (int)unaff_r5) - (uint)bVar58) < 0 !=
                    (SBORROW4(iVar8,(int)unaff_r5) != SBORROW4(iVar8 - (int)unaff_r5,(uint)bVar58)))
                    ) goto code_r0x0005c916;
            uVar62 = CONCAT44((byte *)((int)ppppppppppdVar31 + (int)unaff_r5) +
                              CARRY4((uint)unaff_r6,(uint)(double ************)uStack_190),
                              (byte *)((int)unaff_r6 + (int)(double ************)uStack_190));
            break;
          case 0x30:
            if (unaff_r5 == (double ***********)0x80000000 &&
                (double ************)uStack_190 == (double ************)0x0) {
              if (-1 < (int)ppppppppppdVar31) goto code_r0x0005c916;
              uVar62 = CONCAT44(ppppppppppdVar31 + -0x20000000,unaff_r6);
            }
            else {
              if ((int)unaff_r5 <
                  (int)(uint)((double ************)uStack_190 == (double ************)0x0)) {
                if ((int)(uint)(unaff_r6 == (double ************)0x0) <= (int)ppppppppppdVar31) {
                  iVar8 = 0x7fffffff - (int)ppppppppppdVar31;
                  iVar57 = -(int)unaff_r5 -
                           (uint)((double ************)uStack_190 != (double ************)0x0);
                  bVar58 = -(int)unaff_r6 - 1U < (uint)-(int)(double ************)uStack_190;
                  if ((int)((iVar8 - iVar57) - (uint)bVar58) < 0 !=
                      (SBORROW4(iVar8,iVar57) != SBORROW4(iVar8 - iVar57,(uint)bVar58)))
                  goto code_r0x0005c916;
                }
              }
              else if ((int)ppppppppppdVar31 < 0) {
                iVar57 = (-0x80000000 - (int)ppppppppppdVar31) -
                         (uint)((double ***********)0x1 < unaff_r6);
                iVar8 = -(uint)((double ***********)0x1 < (double ************)uStack_190) -
                        (int)unaff_r5;
                bVar58 = 1U - (int)(double ************)uStack_190 < 1U - (int)unaff_r6;
                if ((int)((iVar8 - iVar57) - (uint)bVar58) < 0 !=
                    (SBORROW4(iVar8,iVar57) != SBORROW4(iVar8 - iVar57,(uint)bVar58)))
                goto code_r0x0005c916;
              }
              uVar62 = CONCAT44((int)ppppppppppdVar31 +
                                (-(uint)(unaff_r6 < (double ************)uStack_190) - (int)unaff_r5
                                ),(int)unaff_r6 - (int)(double ************)uStack_190);
            }
            break;
          case 0x31:
            if ((int)(uint)((double ************)uStack_190 == (double ************)0x0) <=
                (int)unaff_r5) {
              uVar62 = FUN_0007dbd8(0xffffffff,0x7fffffff,(double ************)uStack_190,unaff_r5);
              iVar8 = (int)((ulonglong)uVar62 >> 0x20);
              bVar58 = (double ***********)uVar62 < unaff_r6;
              if ((int)((iVar8 - (int)ppppppppppdVar31) - (uint)bVar58) < 0 ==
                  (SBORROW4(iVar8,(int)ppppppppppdVar31) !=
                  SBORROW4(iVar8 - (int)ppppppppppdVar31,(uint)bVar58))) {
                uVar62 = FUN_0007dbd8(0,0x80000000,(double ************)uStack_190,unaff_r5);
                iVar8 = (int)((ulonglong)uVar62 >> 0x20);
                bVar58 = unaff_r6 < (double ***********)uVar62;
                in_r12 = extraout_r12_x00143;
                if ((int)((int)ppppppppppdVar31 + (-(uint)bVar58 - iVar8)) < 0 ==
                    (SBORROW4((int)ppppppppppdVar31,iVar8) !=
                    SBORROW4((int)ppppppppppdVar31 - iVar8,(uint)bVar58))) goto code_r0x0005c8c4;
              }
              goto code_r0x0005c916;
            }
            if ((double ************)uStack_190 != (double ************)0x0 ||
                unaff_r5 != (double ***********)0x0) {
              if ((int)ppppppppppdVar31 < (int)(uint)(unaff_r6 == (double ************)0x0)) {
                if (unaff_r6 != (double ************)0x0 ||
                    ppppppppppdVar31 != (double **********)0x0) {
                  if ((ppppppppppdVar31 != (double **********)0x80000000 ||
                       unaff_r6 != (double ************)0x0) &&
                     (unaff_r5 != (double ***********)0x80000000 ||
                      (double ************)uStack_190 != (double ************)0x0)) {
                    uVar62 = FUN_0007dbd8(1,0x80000000,(double ************)uStack_190,unaff_r5);
                    iVar8 = (int)((ulonglong)uVar62 >> 0x20);
                    iVar57 = -(int)ppppppppppdVar31 - (uint)(unaff_r6 != (double ************)0x0);
                    bVar58 = (uint)uVar62 < (uint)-(int)unaff_r6;
                    in_r12 = extraout_r12_x00226;
                    if ((int)((iVar8 - iVar57) - (uint)bVar58) < 0 ==
                        (SBORROW4(iVar8,iVar57) != SBORROW4(iVar8 - iVar57,(uint)bVar58)))
                    goto code_r0x0005c8c4;
                  }
code_r0x0005c916:
                  pppppppppppdVar52 = (double ***********)0x1;
                  goto code_r0x0005c33a;
                }
              }
              else {
                uVar62 = FUN_0007dbd8(0,0x80000000,unaff_r6,ppppppppppdVar31);
                iVar8 = (int)((ulonglong)uVar62 >> 0x20);
                bVar58 = (double ************)uStack_190 < (double ***********)uVar62;
                in_r12 = extraout_r12_x00220;
                if ((int)((int)unaff_r5 + (-(uint)bVar58 - iVar8)) < 0 !=
                    (SBORROW4((int)unaff_r5,iVar8) != SBORROW4((int)unaff_r5 - iVar8,(uint)bVar58)))
                goto code_r0x0005c916;
              }
            }
code_r0x0005c8c4:
            uVar62 = CONCAT44((int)(ZEXT48(unaff_r6) * ZEXT48((double ************)uStack_190) >>
                                   0x20) +
                              (int)(double ************)uStack_190 * (int)ppppppppppdVar31 +
                              (int)unaff_r6 * (int)unaff_r5,
                              (int)(ZEXT48(unaff_r6) * ZEXT48((double ************)uStack_190)));
            break;
          case 0x32:
            if ((double ************)uStack_190 == (double ************)0x0 &&
                unaff_r5 == (double ***********)0x0) goto code_r0x000585f8;
            if (((uint)(double ************)uStack_190 & (uint)unaff_r5) == 0xffffffff &&
                (ppppppppppdVar31 == (double **********)0x80000000 &&
                unaff_r6 == (double ************)0x0)) goto code_r0x0005c916;
            uVar62 = FUN_0007dbd8(unaff_r6,ppppppppppdVar31,(double ************)uStack_190,unaff_r5
                                 );
            in_r12 = extraout_r12_x00142;
            break;
          default:
            if ((double ************)uStack_190 == (double ************)0x0 &&
                unaff_r5 == (double ***********)0x0) goto code_r0x000585f8;
            if (unaff_r5 == (double ***********)0xffffffff &&
                (double ************)uStack_190 == (double ************)0xffffffff) {
              uVar62 = 0;
            }
            else {
              FUN_0007dbd8(unaff_r6,ppppppppppdVar31,(double ************)uStack_190,unaff_r5);
              uVar62 = CONCAT44(extraout_r3_01,extraout_r2_00);
              in_r12 = extraout_r12_x00232;
            }
          }
          unaff_r6 = (double ************)uVar62;
          *(undefined8 *)ppppppppppppdVar22 = uVar62;
          *(ushort *)(ppppppppppppdVar22 + 2) = *(ushort *)(ppppppppppppdVar22 + 2) & 0x3e00 | 4;
          ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        }
        goto LAB_00058044;
      }
    }
code_r0x000585f8:
    if (((uint)ppppppppppppdVar22[2] & 0x2460) == 0) {
      *(undefined2 *)(ppppppppppppdVar22 + 2) = 1;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    else {
      FUN_00026e98(ppppppppppppdVar22);
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_08;
    }
    goto LAB_00058044;
  case (double ***********)0x34:
    unaff_r5 = (double ***********)(local_1f0 + (int)ppppppppppppdVar55[2] * 10);
    unaff_r6 = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    uVar45 = *(ushort *)(unaff_r5 + 2);
    if ((int)((uint)(*(ushort *)(unaff_r6 + 2) | uVar45) << 0x1f) < 0) {
      if (((uint)((double ************)uStack_190)[2] & 0x2460) == 0) {
        *(undefined2 *)((double ************)uStack_190 + 2) = 1;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
      else {
        FUN_00026e98((double ************)uStack_190);
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        in_r12 = extraout_r12_49;
      }
    }
    else {
      if ((int)((uint)*(ushort *)(unaff_r6 + 2) << 0x11) < 0) {
        iVar8 = FUN_0002bc4c(unaff_r6);
        if (iVar8 != 0) goto code_r0x00059e6a;
        uVar45 = *(ushort *)(unaff_r5 + 2);
      }
      if (((((int)((uint)uVar45 << 0x11) < 0) && (iVar8 = FUN_0002bc4c(unaff_r5), iVar8 != 0)) ||
          ((((uint)unaff_r6[2] & 0x12) == 0 &&
           (iVar8 = FUN_0002fa00(unaff_r6,ppppppppppppdVar18), iVar8 != 0)))) ||
         ((((uint)unaff_r5[2] & 0x12) == 0 &&
          (iVar8 = FUN_0002fa00(unaff_r5,ppppppppppppdVar18), iVar8 != 0)))) goto code_r0x00059e6a;
      pppppppppppdVar27 = (double ***********)((int)unaff_r6[3] + (int)unaff_r5[3]);
      if ((int)ppppppppppppdVar50[0x18] < (int)pppppppppppdVar27) goto code_r0x0005ca56;
      iVar8 = FUN_0002b980((double ************)uStack_190,(int)pppppppppppdVar27 + 2,
                           unaff_r5 == (double ***********)(double ************)uStack_190);
      if (iVar8 != 0) goto code_r0x00059e6a;
      *(ushort *)((double ************)uStack_190 + 2) =
           *(ushort *)((double ************)uStack_190 + 2) & 0x3e00 | 2;
      if (unaff_r5 != (double ***********)(double ************)uStack_190) {
        memcpy(((double ************)uStack_190)[4],unaff_r5[4],(size_t)unaff_r5[3]);
      }
      memcpy((void *)((int)((double ************)uStack_190)[4] + (int)unaff_r5[3]),unaff_r6[4],
             (size_t)unaff_r6[3]);
      *(undefined1 *)((int)((double ************)uStack_190)[4] + (int)pppppppppppdVar27) = 0;
      *(undefined1 *)((int)((double ************)uStack_190)[4] + (int)pppppppppppdVar27 + 1) = 0;
      ((double ************)uStack_190)[3] = pppppppppppdVar27;
      *(byte *)((int)(double ************)uStack_190 + 10) = bVar3;
      *(ushort *)((double ************)uStack_190 + 2) =
           *(ushort *)((double ************)uStack_190 + 2) | 0x200;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_x00113;
    }
    goto LAB_00058044;
  case (double ***********)0x35:
    unaff_r5 = (double ***********)0x0;
    uStack_190._0_4_ = (double ************)param_1[0x1c][(int)ppppppppppppdVar55[1]];
    pppppppppppdStack_f8 = (double ***********)0x0;
    pppppppppppdVar26 =
         (double ***********)
         FUN_00043514(((double ************)uStack_190)[4],&pppppppppppdStack_f8);
    *(byte *)((int)(double ************)uStack_190 + 3) = 0;
    ((double ************)uStack_190)[0xe] = (double ***********)0x0;
    *(byte *)((int)(double ************)uStack_190 + 2) = (byte)pppppppppppdStack_f8;
    ((double ************)uStack_190)[7] = ppppppppppppdVar55[3];
    if (pppppppppppdVar26 == (double ***********)0x0) {
      pppppppppppdVar52 = ppppppppppppdVar55[2];
      bVar58 = pppppppppppdStack_f8 == (double ***********)0x0;
      pppppppppppdVar27 = (double ***********)0x0;
      if (!bVar58) {
        pppppppppppdVar27 = pppppppppppdVar52;
      }
      if ((bVar58 || pppppppppppdVar52 == (double ***********)0x0) || (int)pppppppppppdVar27 < 0) {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
      in_r12 = extraout_r12_48;
      if ((!bVar58 && pppppppppppdVar52 != (double ***********)0x0) && (int)pppppppppppdVar27 >= 0)
      goto code_r0x0005a1ae;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x36:
    unaff_r5 = (double ***********)(local_1f0 + (int)ppppppppppppdVar55[2] * 10);
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    if (((uint)unaff_r5[2] & 0x2460) == 0) {
      *(undefined2 *)(unaff_r5 + 2) = 1;
    }
    else {
      FUN_00026e98(unaff_r5);
      in_r12 = extraout_r12_x00176;
    }
    if ((int)((uint)*(ushort *)((double ************)uStack_190 + 2) << 0x1f) < 0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    else {
      *(undefined2 *)(unaff_r5 + 2) = 4;
      uVar62 = FUN_0001f8d8((double ************)uStack_190);
      *unaff_r5 = (double **********)~(uint)uVar62;
      unaff_r5[1] = (double **********)~(uint)((ulonglong)uVar62 >> 0x20);
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_47;
    }
    goto LAB_00058044;
  case (double ***********)0x37:
  case (double ***********)0x38:
    param_1[0x29] = (double *********)((int)param_1[0x29] + 1);
  case (double ***********)0x39:
    ppppppppdVar7 = param_1[0x1c][(int)ppppppppppppdVar55[1]];
    if (*(char *)ppppppppdVar7 == '\x01') {
      pppppppdVar12 = ppppppppdVar7[4];
      if (*(char *)(pppppppdVar12 + 0xe) == '\0') {
        if (pppppppdVar12[9] == (double ******)0x0) {
          *(char *)((int)ppppppppdVar7 + 2) = '\x01';
          pppppppppppdVar26 = (double ***********)0x0;
          pppppppppppdVar52 = ppppppppppppdVar55[2];
          goto code_r0x0005a1ae;
        }
        pppppppppppdVar26 =
             (double ***********)
             FUN_00022a44(pppppppdVar12 + 0x10,pppppppdVar12 + 9,pppppppdVar12 + 10);
        if (pppppppppppdVar26 == (double ***********)0x0) {
          *(char *)((int)ppppppppdVar7 + 2) = '\0';
          ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
          in_r12 = extraout_r12_91;
          goto LAB_00058044;
        }
      }
      else {
        uVar6 = FUN_00025714(pppppppdVar12);
        pppppppppppdVar26 = (double ***********)FUN_00025940(pppppppdVar12,uVar6);
        if (pppppppppppdVar26 == (double ***********)0x0) {
          pppppdVar23 = pppppppdVar12[0x12][6];
          if (*(char *)(pppppppdVar12 + 0xf) == '\x01') {
            ppppppdVar35 = (double ******)(FUN_00033288 + 1);
          }
          else if (*(char *)(pppppppdVar12 + 0xf) == '\x02') {
            ppppppdVar35 = (double ******)(FUN_000333a8 + 1);
          }
          else {
            ppppppdVar35 = (double ******)(FUN_0003318c + 1);
          }
          bVar25 = *(byte *)((int)pppppppdVar12 + 0x3b);
          uVar36 = (uint)bVar25;
          pppppppdVar30 = pppppppdVar12;
          if (uVar36 == 0) {
code_r0x0005bfb0:
            uVar63 = ZEXT48(ppppppdVar35) << 0x20;
code_r0x0005bfb4:
            iVar8 = 0;
code_r0x0005bfc4:
            ppppppppppppdVar20 = (double ************)uVar63;
            if (iVar8 < (int)uVar36) {
              ppppppdVar35 = (double ******)0x48;
              pppppppdVar30 = pppppppdVar12 + iVar8 * 0x12 + 0x10;
              do {
                ppppppdVar34 = pppppppdVar30[7];
                if (ppppppdVar34 != (double ******)0x0) {
                  unaff_r5 = (double ***********)0x0;
                  iVar57 = (int)ppppppdVar34 >> 0x1f;
                  pppppppppppdStack_15c = (double ***********)0x0;
                  if ((int)ppppppdVar34 < 0x11) {
                    pppppppppppdStack_f8 = (double ***********)0x0;
                    pppppppppppdStack_f4 = (double ***********)0x0;
                    pppppppppppdVar27 =
                         (double ***********)
                         FUN_00026a58(pppppppdVar30,ppppppdVar34,&pppppppppppdStack_f8,
                                      &pppppppppppdStack_15c);
code_r0x0005db94:
                    ppppppdVar35 = (double ******)0x0;
                    if (pppppppppppdVar27 != (double ***********)0x0) {
code_r0x0005d7b8:
                      ppppppppppppdVar13 = (double ************)pppppppppppdStack_15c;
                      ppppppppppppdVar22 = (double ************)unaff_r5;
                      goto code_r0x0005d7bc;
                    }
                  }
                  else {
                    ppppppdVar35 = (double ******)0x10;
                    uVar36 = 0;
                    do {
                      ppppppppppppdVar13 = (double ************)unaff_r5;
                      uVar36 = uVar36 << 4 | (uint)ppppppdVar35 >> 0x1c;
                      ppppppdVar35 = (double ******)((int)ppppppdVar35 << 4);
                      ppppppppppppdVar22 = (double ************)((int)ppppppppppppdVar13 + 1);
                      unaff_r5 = (double ***********)ppppppppppppdVar22;
                    } while ((int)((uVar36 - iVar57) - (uint)(ppppppdVar35 < ppppppdVar34)) < 0 !=
                             (SBORROW4(uVar36,iVar57) !=
                             SBORROW4(uVar36 - iVar57,(uint)(ppppppdVar35 < ppppppdVar34))));
                    pppppppppppdStack_f8 = (double ***********)0x0;
                    pppppppppppdStack_f4 = (double ***********)0x0;
                    pppppppppppdStack_15c = (double ***********)FUN_0001c554(0x10);
                    if (pppppppppppdStack_15c == (double ***********)0x0) {
                      pppppppppppdVar27 = (double ***********)0x7;
                      ppppppppppppdVar13 = (double ************)0x0;
code_r0x0005d7bc:
                      FUN_000258a8(ppppppppppppdVar13);
                      unaff_r5 = (double ***********)ppppppppppppdVar22;
                      goto code_r0x0005d7c4;
                    }
                    ppppppdVar35 = pppppppdVar30[7];
                    if (0 < (int)ppppppdVar35) {
                      ppppppppppppdVar56 = unaff_r6;
                      uVar36 = 0;
                      do {
                        ppppppdVar35 = ppppppdVar35 + uVar36 * -4;
                        if (0xf < (int)ppppppdVar35) {
                          ppppppdVar35 = (double ******)0x10;
                        }
                        pppppppppppdVar27 =
                             (double ***********)
                             FUN_00026a58(pppppppdVar30,ppppppdVar35,&pppppppppppdStack_f8);
                        unaff_r6 = (double ************)pppppppppppdStack_15c;
                        unaff_r5 = (double ***********)apppppppppppdStack_148;
                        if (pppppppppppdVar27 != (double ***********)0x0) {
                          unaff_r6 = ppppppppppppdVar56;
                          goto code_r0x0005d7b8;
                        }
                        pppppppppppdVar27 =
                             (double ***********)
                             FUN_000258d4(pppppppdVar30,apppppppppppdStack_148[0],
                                          &pppppppppppdStack_140);
                        if (ppppppppppppdVar22 == (double ************)0x1) {
                          if (pppppppppppdVar27 != (double ***********)0x0) goto code_r0x0005dccc;
                        }
                        else {
                          iVar57 = 1;
                          ppppppppppppdVar56 = (double ************)0x1;
                          do {
                            unaff_r5 = (double ***********)ppppppppppppdVar56;
                            iVar57 = iVar57 << 4;
                            ppppppppppppdVar56 = (double ************)((int)unaff_r5 + 1);
                          } while (ppppppppppppdVar13 != (double ************)unaff_r5);
                          if (pppppppppppdVar27 != (double ***********)0x0) {
code_r0x0005dccc:
                            FUN_00025820(pppppppppppdStack_140);
                            if ((int)pppppppdVar30[7] <= (int)(uVar36 * 0x10 + 0x10))
                            goto code_r0x0005db94;
                            goto code_r0x0005d7b8;
                          }
                          ppppppppppppdVar56 = (double ************)0x1;
                          do {
                            uVar49 = FUN_0007d5b0(uVar36,iVar57);
                            unaff_r6 = (double ************)(unaff_r6[3] + (uVar49 & 0xf) * 0xe);
                            pppppppppppdVar26 = unaff_r6[0xc];
                            if (pppppppppppdVar26 == (double ***********)0x0) {
                              iVar15 = FUN_0001c554(0x10);
                              if (iVar15 == 0) {
                                pppppppppppdVar27 = (double ***********)0x7;
                                goto code_r0x0005dccc;
                              }
                              pppppppppppdVar27 =
                                   (double ***********)
                                   FUN_000258d4(pppppppdVar30,iVar15,unaff_r6 + 0xc);
                              if (pppppppppppdVar27 != (double ***********)0x0)
                              goto code_r0x0005dccc;
                              pppppppppppdVar26 = unaff_r6[0xc];
                            }
                            bVar58 = ppppppppppppdVar56 != (double ************)unaff_r5;
                            unaff_r6 = (double ************)pppppppppppdVar26[1];
                            iVar57 = iVar57 >> 4;
                            ppppppppppppdVar56 = (double ************)((int)ppppppppppppdVar56 + 1);
                          } while (bVar58);
                        }
                        ppppppdVar35 = pppppppdVar30[7];
                        unaff_r6[3][(uVar36 & 0xf) * 0xe + 0xc] =
                             (double **********)pppppppppppdStack_140;
                        if ((int)ppppppdVar35 <= (int)(uVar36 * 0x10 + 0x10)) break;
                        ppppppppppppdVar56 = unaff_r6;
                        uVar36 = uVar36 + 1;
                      } while( true );
                    }
                  }
                  if (ppppppppppppdVar20 != (double ************)0x0) goto code_r0x0005dba2;
                  ppppppppppppdVar20 = (double ************)pppppppppppdStack_15c;
                }
                uVar63 = CONCAT44(ppppppdVar35,ppppppppppppdVar20);
                pppppppdVar30 = pppppppdVar30 + 0x12;
                iVar8 = iVar8 + 1;
                if ((int)(uint)*(byte *)((int)pppppppdVar12 + 0x3b) <= iVar8) break;
              } while( true );
            }
            uVar6 = (undefined4)(uVar63 >> 0x20);
            uStack_190._0_4_ = (double ************)uVar63;
            if (*(char *)((int)pppppppdVar12 + 0x39) == '\0') {
              pppppppppppdVar27 =
                   (double ***********)
                   FUN_00026c3c(pppppppdVar12 + 0x10,(double ************)uStack_190);
              pppppppdVar12[5] = (double ******)(double ************)uStack_190;
              in_r12 = extraout_r12_x00225;
code_r0x0005ec90:
              if (pppppppppppdVar27 != (double ***********)0x0) {
                uStack_190._0_4_ = (double ************)0x0;
                goto code_r0x0005eafa;
              }
              *(char *)((int)ppppppppdVar7 + 2) = '\0';
              ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
              pppppppppppdVar26 = pppppppppppdVar27;
              goto LAB_00058044;
            }
            iVar8 = *(byte *)((int)pppppppdVar12 + 0x3b) - 1;
            if (pppppppdVar12[iVar8 * 0x12 + 0x13] == (double ******)0x0) {
              pppppppppppdVar27 =
                   (double ***********)
                   FUN_0001ff64(pppppppdVar12 + iVar8 * 0x12 + 0x12,
                                pppppppdVar12 + iVar8 * 0x12 + 0x13);
              uVar6 = 0;
              if (pppppppppppdVar27 == (double ***********)0x0) goto code_r0x0005c026;
            }
            else {
code_r0x0005c026:
              unaff_r6 = (double ************)FUN_0001d698(pppppdVar23,uVar6,0x38,0);
              pppppppdVar12[4] = (double ******)unaff_r6;
              if (unaff_r6 == (double ************)0x0) {
                pppppppppppdVar27 = (double ***********)0x7;
              }
              else {
                pppppppppppdVar27 =
                     (double ***********)
                     FUN_000258d4(pppppppdVar12 + iVar8 * 0x12 + 0x10,
                                  (double ************)uStack_190,unaff_r6 + 0xc);
                if (pppppppppppdVar27 == (double ***********)0x0) {
                  pppppppppppdVar26 = unaff_r6[0xc];
                  ppppppppppdVar37 = *pppppppppppdVar26;
                  ppppppppppdVar16 = pppppppppppdVar26[4];
                  pppppppppppdVar26[6] = (double **********)0x1;
                  ppppppppppdVar31 = (double **********)ppppppppppdVar37[0x10];
                  ppppppppppdVar37[0x10] =
                       (double *********)((int)ppppppppppdVar31 - (int)ppppppppppdVar16);
                  ppppppppppdVar37[0x11] =
                       (double *********)
                       ((int)ppppppppppdVar37[0x11] +
                       (-(uint)(ppppppppppdVar31 < ppppppppppdVar16) -
                       ((int)ppppppppppdVar16 >> 0x1f)));
                  uVar36 = (uint)*(byte *)((int)pppppppdVar12 + 0x3b);
                  if (1 < uVar36) {
                    pppppppppppdVar26 = ((double ************)uStack_190)[3];
                    iVar8 = 0;
                    do {
                      ppppppppppdVar31 = pppppppppppdVar26[0xc];
                      if (ppppppppppdVar31 != (double **********)0x0) {
                        pppppppppdVar29 = *ppppppppppdVar31;
                        pppppppppdVar28 = ppppppppppdVar31[4];
                        ppppppppppdVar31[6] = (double *********)0x1;
                        pppppppppdVar38 = (double *********)pppppppppdVar29[0x10];
                        pppppppppdVar29[0x10] =
                             (double ********)((int)pppppppppdVar38 - (int)pppppppppdVar28);
                        pppppppppdVar29[0x11] =
                             (double ********)
                             ((int)pppppppppdVar29[0x11] +
                             (-(uint)(pppppppppdVar38 < pppppppppdVar28) -
                             ((int)pppppppppdVar28 >> 0x1f)));
                        uVar36 = (uint)*(byte *)((int)pppppppdVar12 + 0x3b);
                      }
                      iVar8 = iVar8 + 1;
                      pppppppppppdVar26 = pppppppppppdVar26 + 0xe;
                    } while (iVar8 < (int)(uVar36 - 1));
                  }
                  ppppppppppppdVar20 = (double ************)0x0;
                  unaff_r5 = (double ***********)0x38;
                  while( true ) {
                    if ((int)uVar36 <= (int)ppppppppppppdVar20) {
                      pppppppppppdVar27 = (double ***********)FUN_00026b3c(unaff_r6,2);
                      uStack_190._0_4_ = ppppppppppppdVar20;
                      in_r12 = extraout_r12_x00228;
                      goto code_r0x0005ec90;
                    }
                    pppppppppppdVar27 =
                         (double ***********)
                         FUN_00026c14(((double ************)uStack_190)[3] +
                                      (int)ppppppppppppdVar20 * 0xe,1);
                    ppppppppppppdVar20 = (double ************)((int)ppppppppppppdVar20 + 1);
                    if (pppppppppppdVar27 != (double ***********)0x0) break;
                    uVar36 = (uint)*(byte *)((int)pppppppdVar12 + 0x3b);
                  }
                }
                uStack_190._0_4_ = (double ************)0x0;
              }
            }
          }
          else {
            do {
              pppppppdVar30[0x18] = ppppppdVar35;
              pppppppdVar30 = pppppppdVar30 + 0x12;
            } while (pppppppdVar12 + (short)(ushort)bVar25 * 0x12 != pppppppdVar30);
            if (uVar36 < 2) goto code_r0x0005bfb0;
            uVar63 = FUN_0001c554();
            if ((int)uVar63 != 0) {
              uVar36 = (uint)*(byte *)((int)pppppppdVar12 + 0x3b);
              goto code_r0x0005bfb4;
            }
            pppppppppppdVar27 = (double ***********)0x7;
            ppppppppppppdVar20 = (double ************)0x0;
code_r0x0005eaec:
            uStack_190._0_4_ = (double ************)0x0;
            FUN_000258a8(ppppppppppppdVar20);
          }
code_r0x0005eafa:
          FUN_000258a8((double ************)uStack_190);
code_r0x0005a32c:
          pppppppppdVar28 = param_1[0x1b];
          uStack_190._0_4_ =
               (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
          goto LAB_00058474;
        }
      }
    }
    else {
      uStack_190._0_4_ = (double ************)ppppppppdVar7[4];
      pppppppppppdVar27 = (double ***********)FUN_0004341c((double ************)uStack_190);
      if (pppppppppppdVar27 != (double ***********)0x0) {
        *(char *)((int)ppppppppdVar7 + 3) = '\0';
        ppppppppdVar7[0xe] = (double *******)0x0;
        uStack_190._0_4_ =
             (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
        pppppppppdVar28 = param_1[0x1b];
        goto LAB_00058474;
      }
      if (*(byte *)((int)(double ************)uStack_190 + 0x42) == 0) {
        ppppppppdVar7[0xe] = (double *******)0x0;
        ((char *)((int)ppppppppdVar7 + 2))[0] = '\x01';
        ((char *)((int)ppppppppdVar7 + 2))[1] = '\0';
        pppppppppppdVar52 = ppppppppppppdVar55[2];
        in_r12 = extraout_r12_03;
        pppppppppppdVar26 = pppppppppppdVar27;
        goto code_r0x0005a1ae;
      }
      pppppppppppdVar26 = (double ***********)FUN_00042cd8((double ************)uStack_190);
      *(char *)((int)ppppppppdVar7 + 3) = '\0';
      ppppppppdVar7[0xe] = (double *******)0x0;
      if (pppppppppppdVar26 == (double ***********)0x0) {
        *(char *)((int)ppppppppdVar7 + 2) = '\0';
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        in_r12 = extraout_r12_x00129;
        goto LAB_00058044;
      }
    }
    break;
  case (double ***********)0x3a:
  case (double ***********)0x3b:
  case (double ***********)0x3c:
  case (double ***********)0x3d:
    uStack_190._0_4_ = &pppppppppppdStack_140;
    uVar51 = 0xff;
    if ((double ***********)0x3b < pppppppppppdVar52) {
      uVar51 = 0;
    }
    pppppppppppdStack_140 = (double ***********)param_1[0x1c][(int)ppppppppppppdVar55[1]][6];
    unaff_r5 = (double ***********)param_1[0x1c][(int)ppppppppppppdVar55[1]][4];
    uStack_138 = CONCAT22(CONCAT11(uStack_138._3_1_,uVar51),(short)ppppppppppppdVar55[4]);
    ppppppppppppdStack_13c = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    FUN_0001be34(unaff_r5);
    pppppppppppdVar26 = (double ***********)unaff_r5[7];
    unaff_r6 = (double ************)((int)pppppppppppdVar26 + -1);
    if (pppppppppppdVar26 == (double ***********)0x0 || (double ***********)0x7ffffffe < unaff_r6) {
      pppppppppppdVar26 = (double ***********)FUN_00032260("_subtype");
      iVar8 = 0;
      in_r12 = extraout_r12_x00149;
    }
    else {
      iVar8 = 0;
      unaff_r6 = &pppppppppppdStack_f8;
      uStack_d8 = CONCAT44(uStack_d8._4_4_,ppppppppppppdVar50);
      uStack_f0 = 0;
      uStack_e0 = uStack_e0 & 0xffffffff00000000;
      pppppppppppdVar26 = (double ***********)FUN_00047ba0(unaff_r5,0,pppppppppppdVar26,1,unaff_r6);
      in_r12 = extraout_r12_11;
      if (pppppppppppdVar26 == (double ***********)0x0) {
        iVar8 = FUN_00032d88(CONCAT13(bStack_e9,CONCAT12(bStack_ea,sStack_ec)),pppppppppppdStack_e8,
                             (double ************)uStack_190,0);
        if ((uStack_f0 & 0x2460) == 0) {
          in_r12 = extraout_r12_x00123;
          if ((int)uStack_e0 == 0) goto code_r0x0005876e;
        }
        FUN_00026f04(unaff_r6);
        in_r12 = extraout_r12_x00124;
      }
    }
code_r0x0005876e:
    if ((int)((uint)*(byte *)ppppppppppppdVar55 << 0x1f) < 0) {
      iVar8 = iVar8 + 1;
    }
    else {
      iVar8 = -iVar8;
    }
    if (pppppppppppdVar26 == (double ***********)0x0) {
      if (0 < iVar8) goto code_r0x0005878e;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x3e:
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    uVar36 = (uint)*(ushort *)(ppppppppppppdVar20 + 2);
    if (-1 < (int)(uVar36 << 0x1a)) {
code_r0x0005b84c:
      if ((uVar36 & 0x2460) == 0) {
        *(undefined2 *)(ppppppppppppdVar20 + 2) = 1;
      }
      else {
        FUN_00026e98(ppppppppppppdVar20);
        in_r12 = extraout_r12_x00110;
      }
      goto code_r0x000582aa;
    }
    pppppppppppdVar27 = local_1f0[(int)ppppppppppppdVar55[1] * 10];
    uVar45 = *(ushort *)((int)pppppppppppdVar27 + 0x1a);
    ppppppppppdVar31 = pppppppppppdVar27[2];
    if (-1 < (int)((uint)uVar45 << 0x1e)) {
      if (-1 < (int)((uint)uVar45 << 0x1f)) {
        ppppppppppdVar31 = (double **********)FUN_0001acb0();
        uVar45 = *(ushort *)((int)pppppppppppdVar27 + 0x1a);
        pppppppppppdVar27[2] = ppppppppppdVar31;
        in_r12 = extraout_r12_x00206;
      }
      *(ushort *)((int)pppppppppppdVar27 + 0x1a) = uVar45 | 3;
    }
    if (ppppppppppdVar31 == (double **********)0x0) {
      uVar36 = (uint)*(ushort *)(ppppppppppppdVar20 + 2);
      goto code_r0x0005b84c;
    }
    ppppppppppdVar37 = (double **********)ppppppppppdVar31[2];
    pppppppppppdVar52 = (double ***********)*ppppppppppdVar31;
    unaff_r5 = (double ***********)ppppppppppdVar31[1];
    pppppppppppdVar27[2] = ppppppppppdVar37;
    if (ppppppppppdVar37 == (double **********)0x0) {
      ppppppppppdVar31 = *pppppppppppdVar27;
      while (ppppppppppdVar31 != (double **********)0x0) {
        ppppppppppdVar37 = (double **********)*ppppppppppdVar31;
        FUN_0001cfe0(pppppppppppdVar27[1],ppppppppppdVar31);
        in_r12 = extraout_r12_x00213;
        ppppppppppdVar31 = ppppppppppdVar37;
      }
      *pppppppppppdVar27 = (double **********)0x0;
      pppppppppppdVar27[2] = (double **********)0x0;
      pppppppppppdVar27[3] = (double **********)0x0;
      pppppppppppdVar27[5] = (double **********)0x0;
      pppppppppppdVar27[6] = (double **********)&Elf32_Ehdr_00010000;
      unaff_r6 = (double ************)0x0;
    }
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    if (((uint)ppppppppppppdVar20[2] & 0x2460) == 0) {
      *ppppppppppppdVar20 = pppppppppppdVar52;
      ppppppppppppdVar20[1] = unaff_r5;
      *(undefined2 *)(ppppppppppppdVar20 + 2) = 4;
    }
    else {
      FUN_000279dc(ppppppppppppdVar20,local_1f0,pppppppppppdVar52,unaff_r5);
      in_r12 = extraout_r12_59;
    }
    goto code_r0x000582ba;
  case (double ***********)0x3f:
    ppppppppppppdVar22 = (double ************)ppppppppppppdVar55[4];
    ppppppppppppdVar13 = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    ppppppppppppdVar56 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    unaff_r5 = (double ***********)((uint)*(ushort *)(ppppppppppppdVar13 + 2) << 0x1a);
    ppppppppppppdVar20 = ppppppppppppdVar13;
    uStack_190._0_4_ = local_1f0;
    if (-1 < (int)unaff_r5) {
      FUN_00027680(ppppppppppppdVar13);
      ppppppppppppdVar20 = extraout_r1_02;
      uStack_190._0_4_ = ppppppppppppdVar13;
      in_r12 = extraout_r12_x00163;
      if (-1 < (int)((uint)*(ushort *)(ppppppppppppdVar13 + 2) << 0x1a)) goto code_r0x00059e6a;
    }
    if (ppppppppppppdVar22 != (double ************)0x0) {
      ppppppppppppdVar24 = (double ************)*ppppppppppppdVar13;
      uStack_190._0_4_ = (double ************)*ppppppppppppdVar56;
      uStack_190._4_4_ = (double ************)ppppppppppppdVar56[1];
      uVar62 = *(undefined8 *)ppppppppppppdVar56;
      ppppppppppppdVar20 = ppppppppppppdVar22;
      unaff_r5 = (double ***********)uStack_190._4_4_;
      if (ppppppppppppdVar22 != (double ************)ppppppppppppdVar24[7]) {
        pppppppppppdVar27 = ppppppppppppdVar24[2];
        if (pppppppppppdVar27 != (double ***********)0x0) {
          if (-1 < (int)((uint)*(ushort *)((int)ppppppppppppdVar24 + 0x1a) << 0x1f)) {
            pppppppppppdVar27 = (double ***********)FUN_0001acb0(pppppppppppdVar27);
          }
          if (ppppppppppppdVar24[5] == (double ***********)0x0) {
            unaff_r6 = ppppppppppppdVar24 + 5;
code_r0x0005e4ca:
            ppppppppppdVar31 = (double **********)func_0x0001d978(ppppppppppppdVar24);
            *unaff_r6 = (double ***********)ppppppppppdVar31;
            in_r12 = extraout_r12_x00215;
            if (ppppppppppdVar31 != (double **********)0x0) {
              *ppppppppppdVar31 = (double *********)0x0;
              ppppppppppdVar31[1] = (double *********)0x0;
              ppppppppppdVar31[2] = (double *********)0x0;
              pppppppppdVar28 = (double *********)FUN_00017e00(pppppppppppdVar27);
              ppppppppppdVar31[3] = pppppppppdVar28;
              in_r12 = extraout_r12_x00216;
            }
          }
          else {
            unaff_r6 = (double ************)ppppppppppppdVar24[5];
            while( true ) {
              uStack_190._0_4_ = (double ************)uVar62;
              uStack_190._4_4_ = (double ************)((ulonglong)uVar62 >> 0x20);
              if (unaff_r6[3] == (double ***********)0x0) break;
              FUN_00017d88(unaff_r6[3],&pppppppppppdStack_140,&pppppppppppdStack_f8);
              unaff_r6[3] = (double ***********)0x0;
              pppppppppppdVar27 =
                   (double ***********)FUN_00017d30(pppppppppppdStack_140,pppppppppppdVar27);
              if (unaff_r6[2] == (double ***********)0x0) {
                unaff_r6 = unaff_r6 + 2;
                goto code_r0x0005e4ca;
              }
              unaff_r6 = (double ************)unaff_r6[2];
            }
            ppppppppppdVar31 = (double **********)FUN_00017e00(pppppppppppdVar27);
            unaff_r6[3] = (double ***********)ppppppppppdVar31;
            in_r12 = extraout_r12_x00178;
          }
          ppppppppppppdVar24[2] = (double ***********)0x0;
          ppppppppppppdVar24[3] = (double ***********)0x0;
          *(ushort *)((int)ppppppppppppdVar24 + 0x1a) =
               *(ushort *)((int)ppppppppppppdVar24 + 0x1a) | 1;
          ppppppppppppdVar20 = ppppppppppppdVar24;
        }
        ppppppppppppdVar24[7] = (double ***********)ppppppppppppdVar22;
        unaff_r5 = (double ***********)uStack_190._4_4_;
      }
      for (pppppppppppdVar27 = ppppppppppppdVar24[5]; pppppppppppdVar27 != (double ***********)0x0;
          pppppppppppdVar27 = (double ***********)pppppppppppdVar27[2]) {
        ppppppppppdVar31 = pppppppppppdVar27[3];
        while (ppppppppppdVar31 != (double **********)0x0) {
          ppppppppppppdVar24 = (double ************)*ppppppppppdVar31;
          ppppppppppppdVar20 = (double ************)ppppppppppdVar31[1];
          unaff_r6 = (double ************)
                     ((int)ppppppppppppdVar20 +
                     (-(uint)(ppppppppppppdVar24 < (double ************)uStack_190) - (int)unaff_r5)
                     );
          if ((int)unaff_r6 < 0 ==
              (SBORROW4((int)ppppppppppppdVar20,(int)unaff_r5) !=
              SBORROW4((int)ppppppppppppdVar20 - (int)unaff_r5,
                       (uint)(ppppppppppppdVar24 < (double ************)uStack_190)))) {
            iVar8 = (int)unaff_r5 - (int)ppppppppppppdVar20;
            bVar58 = SBORROW4((int)unaff_r5,(int)ppppppppppppdVar20);
            ppppppppppppdVar20 =
                 (double ************)
                 ((int)unaff_r5 +
                 (-(uint)((double ************)uStack_190 < ppppppppppppdVar24) -
                 (int)ppppppppppppdVar20));
            if ((int)ppppppppppppdVar20 < 0 ==
                (bVar58 !=
                SBORROW4(iVar8,(uint)((double ************)uStack_190 < ppppppppppppdVar24))))
            goto code_r0x0005878e;
            ppppppppppdVar31 = (double **********)ppppppppppdVar31[3];
          }
          else {
            ppppppppppdVar31 = (double **********)ppppppppppdVar31[2];
          }
        }
      }
      if ((int)ppppppppppppdVar22 < 0) {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        goto LAB_00058044;
      }
    }
    func_0x0001d9ac(*ppppppppppppdVar13,ppppppppppppdVar20,*ppppppppppppdVar56,ppppppppppppdVar56[1]
                   );
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    in_r12 = extraout_r12_58;
    goto LAB_00058044;
  case (double ***********)0x40:
    unaff_r6 = (double ************)ppppppppppppdVar55[4];
    unaff_r5 = (double ***********)(local_1f0 + (int)ppppppppppppdVar55[3] * 10);
    ppppppppppppdVar20 = local_1f0;
    if (*(byte *)((int)ppppppppppppdVar55 + 3) != 0) {
      ppppppppppppdVar20 = (double ************)unaff_r6[4];
      for (pppppppppdVar28 = param_1[0x2e]; pppppppppdVar28 != (double *********)0x0;
          pppppppppdVar28 = (double *********)pppppppppdVar28[1]) {
        if ((double ************)pppppppppdVar28[6] == ppppppppppppdVar20) {
          ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
          goto LAB_00058044;
        }
      }
    }
    pppppppppdVar28 = param_1[0x30];
    if ((int)ppppppppppppdVar50[0x22] <= (int)pppppppppdVar28) {
      pcVar33 = "too many levels of trigger recursion";
      goto code_r0x0005da06;
    }
    if ((int)((uint)*(ushort *)(unaff_r5 + 2) << 0x19) < 0) {
      uStack_190._0_4_ = (double ************)*unaff_r5;
      local_1f0 = (double ************)uStack_190 + 0x14;
      ppppppppppdVar37 = (double **********)((double ************)uStack_190)[0xf];
      ppppppppppdVar16 = (double **********)((double ************)uStack_190)[0x10];
      pppppppppppdVar27 =
           (double ***********)((double ************)uStack_190 + (int)ppppppppppdVar37 * 10 + 0x14)
      ;
    }
    else {
      ppppppppppdVar31 = (double **********)unaff_r6[3];
      ppppppppppdVar37 = (double **********)((int)unaff_r6[2] + (int)ppppppppppdVar31);
      if (ppppppppppdVar31 == (double **********)0x0) {
        ppppppppppdVar37 = (double **********)((int)ppppppppppdVar37 + 1);
      }
      iVar8 = ((int)ppppppppppdVar31 + (int)ppppppppppdVar37 * 10 + 0x14) * 4;
      uStack_190._0_4_ =
           (double ************)
           FUN_0001d698(ppppppppppppdVar50,ppppppppppppdVar20,iVar8,iVar8 >> 0x1f);
      if ((double ************)uStack_190 == (double ************)0x0) goto code_r0x00059e6a;
      if ((((uint)unaff_r5[2] & 0x2460) != 0) ||
         ((double ***********)unaff_r5[6] != (double ***********)0x0)) {
        FUN_00026f04(unaff_r5);
      }
      ppppppppppppdVar20 = (double ************)param_1[0x17];
      ppppppppppdVar16 = (double **********)unaff_r6[3];
      *unaff_r5 = (double **********)(double ************)uStack_190;
      *(undefined2 *)(unaff_r5 + 2) = 0x40;
      pppppppppppdVar27 =
           (double ***********)((double ************)uStack_190 + (int)ppppppppppdVar37 * 10 + 0x14)
      ;
      ppppppppppdVar31 = (double **********)param_1[6];
      local_1f0 = (double ************)uStack_190 + 0x14;
      bVar58 = pppppppppppdVar27 != (double ***********)local_1f0;
      ((double ************)uStack_190)[4] = (double ***********)ppppppppppppdVar20;
      ((double ************)uStack_190)[0xc] =
           (double ***********)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
      if (bVar58) {
        ppppppppppppdVar20 = ppppppppppppdVar50;
      }
      ppppppppppdVar40 = (double **********)param_1[0x1c];
      ((double ************)uStack_190)[0xe] = (double ***********)ppppppppppdVar31;
      ppppppppppdVar31 = (double **********)param_1[7];
      ((double ************)uStack_190)[5] = (double ***********)ppppppppppdVar40;
      ppppppppppdVar40 = (double **********)param_1[0x16];
      ((double ************)uStack_190)[0xb] = (double ***********)ppppppppppdVar31;
      ppppppppppdVar31 = (double **********)param_1[0x22];
      ((double ************)uStack_190)[2] = (double ***********)ppppppppppdVar40;
      pppppppppppdVar52 = unaff_r6[4];
      *(double ************)uStack_190 = (double ***********)param_1;
      ((double ************)uStack_190)[0xd] = (double ***********)ppppppppppdVar31;
      if (bVar58) {
        ppppppppppdVar31 = (double **********)0x80;
      }
      ((double ************)uStack_190)[6] = pppppppppppdVar52;
      ((double ************)uStack_190)[0xf] = (double ***********)ppppppppppdVar37;
      if (bVar58) {
        pppppppppppdVar52 = (double ***********)local_1f0;
      }
      ((double ************)uStack_190)[0x10] = (double ***********)ppppppppppdVar16;
      if (bVar58) {
        do {
          *(short *)(pppppppppppdVar52 + 2) = (short)ppppppppppdVar31;
          pppppppppppdVar42 = pppppppppppdVar52 + 10;
          pppppppppppdVar52[8] = (double **********)ppppppppppppdVar20;
          pppppppppppdVar52 = pppppppppppdVar42;
        } while (pppppppppppdVar27 != pppppppppppdVar42);
        ppppppppppppdVar50 = ppppppppppppdVar20;
      }
      pppppppppdVar28 = param_1[0x30];
    }
    unaff_r5 = (double ***********)((uint)ppppppppppdVar16 & 0xffff);
    param_1[0x30] = (double *********)((int)pppppppppdVar28 + 1);
    in_r12 = (double **********)param_1[0xb];
    ppppppppppdVar31 = (double **********)param_1[0x2e];
    ppppppppppdVar16 = (double **********)param_1[0x33];
    ((double ************)uStack_190)[0x12] = (double ***********)(*param_1)[0x16];
    ((double ************)uStack_190)[1] = (double ***********)ppppppppppdVar31;
    local_1ec = (double ************)*unaff_r6;
    ((double ************)uStack_190)[8] = local_1e8;
    ((double ************)uStack_190)[9] = local_1e4;
    ppppppppppdVar31 = (double **********)unaff_r6[1];
    ((double ************)uStack_190)[0x11] = (double ***********)in_r12;
    ((double ************)uStack_190)[10] = (double ***********)ppppppppppdVar16;
    param_1[7] = (double *********)unaff_r5;
    param_1[0x2e] = (double *********)(double ************)uStack_190;
    param_1[0x17] = (double *********)local_1f0;
    param_1[6] = (double *********)ppppppppppdVar37;
    param_1[0x1c] = (double *********)pppppppppppdVar27;
    param_1[0x16] = (double *********)local_1ec;
    param_1[0x22] = (double *********)ppppppppppdVar31;
    param_1[0x33] = (double *********)0x0;
    param_1[0xb] = (double *********)0x0;
    unaff_r6 = local_1ec;
    ppppppppppppdVar55 = local_1ec;
    goto LAB_00058044;
  case (double ***********)0x41:
    if (ppppppppppppdVar55[1] == (double ***********)0x0) {
      if (param_1[0x11] == (double *********)0x0 && param_1[0x10] == (double *********)0x0) {
        if (!(ppppppppppppdVar50[0x71] != (double ***********)0x0 ||
             ppppppppppppdVar50[0x70] != (double ***********)0x0)) goto code_r0x0005878e;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
      else {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
      goto LAB_00058044;
    }
    if (!(ppppppppppppdVar50[0x6f] == (double ***********)0x0 &&
         ppppppppppppdVar50[0x6e] == (double ***********)0x0)) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      goto LAB_00058044;
    }
    if (!(ppppppppppppdVar50[0x71] == (double ***********)0x0 &&
         ppppppppppppdVar50[0x70] == (double ***********)0x0)) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      goto LAB_00058044;
    }
    goto code_r0x0005878e;
  case (double ***********)0x42:
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    pppppppppppdVar27 = *ppppppppppppdVar20;
    pppppppppppdVar52 = ppppppppppppdVar20[1];
    if ((int)(uint)(pppppppppppdVar27 == (double ***********)0x0) <= (int)pppppppppppdVar52)
    goto code_r0x0005a068;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x43:
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    pppppppppppdVar27 = *ppppppppppppdVar20;
    pppppppppppdVar52 = ppppppppppppdVar20[1];
    if (pppppppppppdVar27 != (double ***********)0x0 || pppppppppppdVar52 != (double ***********)0x0
       ) {
code_r0x0005a068:
      pppppppppppdVar42 = ppppppppppppdVar55[3];
      *ppppppppppppdVar20 = (double ***********)((int)pppppppppppdVar27 - (int)pppppppppppdVar42);
      ppppppppppppdVar20[1] =
           (double ***********)
           ((int)pppppppppppdVar52 +
           (-(uint)(pppppppppppdVar27 < pppppppppppdVar42) - ((int)pppppppppppdVar42 >> 0x1f)));
      pppppppppppdVar52 = ppppppppppppdVar55[2];
      goto code_r0x0005a1ae;
    }
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x44:
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    pppppppppppdVar27 = (double ***********)((int)*ppppppppppppdVar20 + -1);
    pppppppppppdVar52 =
         (double ***********)
         ((int)ppppppppppppdVar20[1] + ((*ppppppppppppdVar20 != (double ***********)0x0) - 1));
    *ppppppppppppdVar20 = pppppppppppdVar27;
    ppppppppppppdVar20[1] = pppppppppppdVar52;
    if (pppppppppppdVar52 == (double ***********)0x0 && pppppppppppdVar27 == (double ***********)0x0
       ) goto code_r0x0005878e;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x45:
    uStack_190._0_4_ =
         (double ************)ppppppppppppdVar50[4][(int)ppppppppppppdVar55[1] * 4 + 1];
    unaff_r5 = ((double ************)uStack_190)[1];
    if (*(byte *)((int)(double ************)uStack_190 + 9) == 0) {
      if (*(byte *)((int)unaff_r5 + 0x11) != 0) goto code_r0x0005b248;
    }
    else {
      FUN_0001f48c((double ************)uStack_190);
      in_r12 = extraout_r12_44;
      if (*(byte *)((int)unaff_r5 + 0x11) == 0) {
code_r0x00059ab2:
        if ((*(byte *)((int)(double ************)uStack_190 + 9) != 0) &&
           (pppppppppppdVar26 = ((double ************)uStack_190)[3],
           ((double ************)uStack_190)[3] = (double ***********)((int)pppppppppppdVar26 + -1),
           (double ***********)((int)pppppppppppdVar26 + -1) == (double ***********)0x0)) {
          FUN_0001f4c8((double ************)uStack_190);
          in_r12 = extraout_r12_45;
        }
        goto code_r0x00059ac4;
      }
code_r0x0005b248:
      pppppppppppdVar27 = (double ***********)unaff_r5[0xb];
      pppppppppdVar28 = (double *********)unaff_r5[3][0xe][9];
      uVar36 = (int)pppppppppdVar28 << 0x18 | ((uint)pppppppppdVar28 >> 8 & 0xff) << 0x10 |
               ((uint)pppppppppdVar28 >> 0x10 & 0xff) << 8 | (uint)pppppppppdVar28 >> 0x18;
      unaff_r6 = (double ************)FUN_0001828c(unaff_r5,pppppppppppdVar27,uVar36);
      if (pppppppppppdVar27 < unaff_r6) {
        pppppppppppdVar26 = (double ***********)FUN_00032260(0xf1aa);
        in_r12 = extraout_r12_x00138;
code_r0x0005c754:
        if ((*(byte *)((int)(double ************)uStack_190 + 9) != 0) &&
           (pppppppppppdVar27 = ((double ************)uStack_190)[3],
           ((double ************)uStack_190)[3] = (double ***********)((int)pppppppppppdVar27 + -1),
           (double ***********)((int)pppppppppppdVar27 + -1) == (double ***********)0x0)) {
code_r0x0005e524:
          FUN_0001f4c8((double ************)uStack_190);
          in_r12 = extraout_r12_x00218;
        }
        if (pppppppppppdVar26 == (double ***********)0x0) {
          ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
          goto LAB_00058044;
        }
      }
      else {
        in_r12 = extraout_r12_94;
        if (uVar36 == 0) goto code_r0x00059ab2;
        pppppppppppdVar26 = (double ***********)FUN_00046750(unaff_r5[2],0);
        in_r12 = extraout_r12_95;
        if (pppppppppppdVar26 == (double ***********)0x0) {
          for (pppppppppppdVar26 = (double ***********)unaff_r5[2];
              pppppppppppdVar26 != (double ***********)0x0;
              pppppppppppdVar26 = (double ***********)pppppppppppdVar26[2]) {
            *(byte *)(pppppppppppdVar26 + 0x10) = *(byte *)(pppppppppppdVar26 + 0x10) & 0xfb;
          }
          pppppppppppdVar26 =
               (double ***********)FUN_000449d4(unaff_r5,unaff_r6,pppppppppppdVar27,0);
          in_r12 = extraout_r12_96;
          if (pppppppppppdVar26 == (double ***********)0x0) {
            pppppppppppdVar26 = (double ***********)FUN_00040854(unaff_r5[3][0x12]);
            pppppppppppdVar27 = (double ***********)unaff_r5[0xb];
            unaff_r5[3][0xe][7] =
                 (double ********)
                 ((int)pppppppppppdVar27 << 0x18 | ((uint)pppppppppppdVar27 >> 8 & 0xff) << 0x10 |
                  ((uint)pppppppppppdVar27 >> 0x10 & 0xff) << 8 | (uint)pppppppppppdVar27 >> 0x18);
            in_r12 = extraout_r12_97;
            goto code_r0x0005c754;
          }
        }
        if ((*(byte *)((int)(double ************)uStack_190 + 9) != 0) &&
           (pppppppppppdVar27 = ((double ************)uStack_190)[3],
           ((double ************)uStack_190)[3] = (double ***********)((int)pppppppppppdVar27 + -1),
           (double ***********)((int)pppppppppppdVar27 + -1) == (double ***********)0x0))
        goto code_r0x0005e524;
      }
      if (pppppppppppdVar26 != (double ***********)0x65) break;
    }
    goto code_r0x00059ac4;
  case (double ***********)0x46:
    unaff_r5 = (double ***********)param_1[0x1c][(int)ppppppppppppdVar55[1]];
    if (*(byte *)((int)unaff_r5 + 2) == 0) {
      unaff_r6 = (double ************)*unaff_r5[4];
      pppppppppppdVar26 = *unaff_r6;
      pppppppppppdVar27 = (double ***********)(*(code *)pppppppppppdVar26[9])();
      if (unaff_r6[2] != (double ***********)0x0) {
        FUN_00023e0c(param_1,param_1 + 0x1b,unaff_r6 + 2);
      }
      if (pppppppppppdVar27 != (double ***********)0x0) goto code_r0x0005e844;
      iVar8 = (*(code *)pppppppppppdVar26[10])(unaff_r5[4]);
      pppppppppppdVar26 = (double ***********)0x0;
      in_r12 = extraout_r12_x00112;
      if (iVar8 != 0) {
        pppppppppppdVar26 = (double ***********)0x0;
        goto code_r0x000582ba;
      }
code_r0x000582aa:
      ppppppppppppdVar55 = local_1ec + (int)ppppppppppppdVar55[2] * 5 + -5;
code_r0x000582ba:
      if (ppppppppppppdVar50[0x3e] != (double ***********)0x0) {
        uStack_190._0_4_ =
             (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
        goto code_r0x0005844a;
      }
      uStack_190._0_4_ = (double ************)ppppppppppppdVar50[0x4c];
      if ((double ************)uStack_190 == (double ************)0x0 || local_1fc < local_1d0) {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
      else {
        unaff_r5 = (double ***********)((int)ppppppppppppdVar50[0x4e] + local_1fc);
        FUN_0007d594(local_1fc);
        local_1d0 = (int)unaff_r5 - extraout_r1_00;
        iVar8 = (*(code *)(double ************)uStack_190)(ppppppppppppdVar50[0x4d]);
        if (iVar8 != 0) {
code_r0x0005cd8a:
          pppppppppppdVar27 = (double ***********)0x9;
          pppppppppdVar28 = param_1[0x1b];
          uStack_190._0_4_ =
               (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
          goto LAB_00058474;
        }
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        in_r12 = extraout_r12_99;
      }
    }
    else {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    goto LAB_00058044;
  case (double ***********)0x47:
    if ((((*(byte *)(ppppppppppppdVar50 + 0x13) & 0x81) != 0) &&
        (-1 < (int)((uint)*(byte *)(param_1 + 0x24) << 0x1e))) &&
       ((pppppppppppdVar27 = ppppppppppppdVar55[4], pppppppppppdVar27 != (double ***********)0x0 ||
        (pppppppppppdVar27 = (double ***********)param_1[0x2c],
        pppppppppppdVar27 != (double ***********)0x0)))) {
      if ((int)((uint)*(byte *)(ppppppppppppdVar50 + 0x13) << 0x18) < 0) {
        unaff_r5 = ppppppppppppdVar50[0x2e];
        uStack_190._0_4_ = (double ************)FUN_0003d368(param_1,pppppppppppdVar27);
        (*(code *)unaff_r5)(ppppppppppppdVar50[0x2f],(double ************)uStack_190);
        sqlite3_free((double ************)uStack_190);
        in_r12 = extraout_r12_x00221;
      }
      else {
        uStack_190._0_4_ = (double ************)ppppppppppppdVar50[0x2e];
        (*(code *)(double ************)uStack_190)(1,ppppppppppppdVar50[0x2f],param_1);
        in_r12 = extraout_r12_50;
      }
    }
    if ((int)ppppppppppppdVar55[1] < DAT_00099408) {
      pppppppppppdVar27 = (double ***********)((int)ppppppppppppdVar55[1] + 1);
    }
    else {
      pppppppppdVar28 = param_1[0x22];
      if (1 < (int)pppppppppdVar28) {
        pppppppppdVar38 = param_1[0x16];
        uStack_190._0_4_ = (double ************)0x14;
        pppppppppdVar29 = pppppppppdVar38;
        do {
          pppppppppdVar39 = pppppppppdVar29 + 5;
          if (*(char *)(pppppppppdVar29 + 5) == '\x14') {
            pppppppppdVar29[6] = (double ********)0x0;
          }
          pppppppppdVar29 = pppppppppdVar39;
        } while (pppppppppdVar38 + (int)pppppppppdVar28 * 5 + -5 != pppppppppdVar39);
      }
      pppppppppppdVar27 = (double ***********)0x1;
    }
    ppppppppppppdVar55[1] = pppppppppppdVar27;
    pppppppppppdVar52 = ppppppppppppdVar55[2];
    goto code_r0x0005a1ae;
  case (double ***********)0x48:
    pppppppppppdVar27 = local_1f0[(int)ppppppppppppdVar55[1] * 10];
    *(undefined2 *)(local_1f0 + (int)ppppppppppppdVar55[1] * 10 + 2) = 0x80;
    uStack_190._0_4_ = local_1f0;
    ppppppppppppdVar55 = local_1ec + (int)pppppppppppdVar27 * 5 + 5;
    goto LAB_00058044;
  case (double ***********)0x49:
    pppppppppppdVar27 = local_1ec[(int)local_1f0[(int)ppppppppppppdVar55[1] * 10] * 5 + 2];
    *(undefined2 *)(local_1f0 + (int)ppppppppppppdVar55[1] * 10 + 2) = 0x80;
    uStack_190._0_4_ = local_1ec;
    unaff_r5 = (double ***********)local_1ec;
    ppppppppppppdVar55 = local_1ec + (int)pppppppppppdVar27 * 5;
    goto LAB_00058044;
  case (double ***********)0x4a:
    if ((int)((uint)*(ushort *)(local_1f0 + (int)ppppppppppppdVar55[3] * 10 + 2) << 0x1f) < 0)
    goto code_r0x00058c70;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x4b:
code_r0x00058c70:
    pppppppppppdVar27 = ppppppppppppdVar55[1];
    uStack_190._0_4_ =
         (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
    if (pppppppppppdVar27 == (double ***********)0x0) {
      if (param_1[0x2e] != (double *********)0x0) {
        pppppppppppdVar27 = (double ***********)param_1[0xb];
        param_1[0x2e] = (double *********)param_1[0x2e][1];
        pppppppppppdVar52 = ppppppppppppdVar50[0x17];
        param_1[0x30] = (double *********)((int)param_1[0x30] + -1);
        ppppppppppppdVar50[0x16] = pppppppppppdVar27;
        ppppppppppppdVar50[0x17] =
             (double ***********)((int)pppppppppppdVar52 + (int)pppppppppppdVar27);
        ppppppppppppdVar20 = (double ************)FUN_00055a4c();
        local_1e8 = ppppppppppppdVar50[8];
        local_1e4 = ppppppppppppdVar50[9];
        local_1ec = (double ************)param_1[0x16];
        if (ppppppppppppdVar55[2] == (double ***********)0x4) {
          ppppppppppppdVar20 = local_1ec + (int)ppppppppppppdVar20 * 5;
        }
        local_1f0 = (double ************)param_1[0x17];
        if (ppppppppppppdVar55[2] == (double ***********)0x4) {
          ppppppppppppdVar20 = (double ************)((int)ppppppppppppdVar20[2] + -1);
        }
        ppppppppppppdVar55 = local_1ec + (int)ppppppppppppdVar20 * 5 + 5;
        in_r12 = extraout_r12_21;
        goto LAB_00058044;
      }
      pppppppppppdVar26 = ppppppppppppdVar55[2];
      param_1[9] = (double *********)(double ************)uStack_190;
      param_1[10] = (double *********)0x0;
      *(char *)((int)param_1 + 0x8e) = (char)pppppppppppdVar26;
    }
    else {
      pppppppppppdVar26 = ppppppppppppdVar55[2];
      param_1[9] = (double *********)(double ************)uStack_190;
      param_1[10] = (double *********)pppppppppppdVar27;
      *(char *)((int)param_1 + 0x8e) = (char)pppppppppppdVar26;
      if (*(byte *)((int)ppppppppppppdVar55 + 3) == 0) {
        FUN_0003c350(param_1,"%s",ppppppppppppdVar55[4]);
      }
      else {
        FUN_0003c350(param_1,"%s constraint failed",
                     *(undefined4 *)
                      (&UNK_00098394 + (uint)*(byte *)((int)ppppppppppppdVar55 + 3) * 4));
        if (ppppppppppppdVar55[4] != (double ***********)0x0) {
          pppppppppdVar28 =
               (double *********)FUN_0003c380(ppppppppppppdVar50,&UNK_00080704,param_1[0x1b]);
          param_1[0x1b] = pppppppppdVar28;
        }
      }
      sqlite3_log(ppppppppppppdVar55[1],"abort at %d in [%s]: %s",(double ************)uStack_190,
                  param_1[0x2c],param_1[0x1b]);
    }
    pppppppppppdVar27 = (double ***********)FUN_00055f74(param_1);
    if (pppppppppppdVar27 == (double ***********)0x5) goto code_r0x0005ddcc;
    if (param_1[10] == (double *********)0x0) {
      pppppppppppdVar27 = (double ***********)0x65;
    }
    else {
      pppppppppppdVar27 = (double ***********)0x1;
    }
    goto LAB_000584a8;
  case (double ***********)0x4c:
    pppppppppdVar28 = param_1[0x17] + (int)ppppppppppppdVar55[2] * 10;
    if (((uint)pppppppppdVar28[2] & 0x2460) == 0) {
      *(undefined2 *)(pppppppppdVar28 + 2) = 4;
    }
    else {
      pppppppppdVar28 = (double *********)func_0x00027aec();
      in_r12 = extraout_r12_x00154;
    }
    pppppppppppdVar27 = ppppppppppppdVar55[1];
    *pppppppppdVar28 = (double ********)pppppppppppdVar27;
    pppppppppdVar28[1] = (double ********)((int)pppppppppppdVar27 >> 0x1f);
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x4d:
    pppppppppdVar28 = param_1[0x17] + (int)ppppppppppppdVar55[2] * 10;
    if (((uint)pppppppppdVar28[2] & 0x2460) == 0) {
      *(undefined2 *)(pppppppppdVar28 + 2) = 4;
    }
    else {
      pppppppppdVar28 = (double *********)func_0x00027aec();
      in_r12 = extraout_r12_x00169;
    }
    ppppppppppdVar31 = ppppppppppppdVar55[4][1];
    *pppppppppdVar28 = (double ********)*ppppppppppppdVar55[4];
    pppppppppdVar28[1] = (double ********)ppppppppppdVar31;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x4e:
code_r0x000583dc:
    pppppppppdVar28 = param_1[0x17] + (int)ppppppppppppdVar55[2] * 10;
    if (((uint)pppppppppdVar28[2] & 0x2460) == 0) {
      *(undefined2 *)(pppppppppdVar28 + 2) = 4;
    }
    else {
      pppppppppdVar28 = (double *********)func_0x00027aec();
      in_r12 = extraout_r12_92;
    }
    pppppppppppdVar27 = ppppppppppppdVar55[1];
    pppppppppdVar28[4] = (double ********)ppppppppppppdVar55[4];
    *(byte *)((int)pppppppppdVar28 + 10) = bVar3;
    pppppppppppdVar52 = ppppppppppppdVar55[3];
    pppppppppdVar28[3] = (double ********)pppppppppppdVar27;
    *(undefined2 *)(pppppppppdVar28 + 2) = 0xa02;
    if ((int)pppppppppppdVar52 < 1) {
      uStack_190._0_4_ = ppppppppppppdVar18;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    else {
      uStack_190._0_4_ = (double ************)(uint)*(byte *)((int)ppppppppppppdVar55 + 3);
      unaff_r5 = (double ***********)0x0;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      if ((local_1f0 + (int)pppppppppppdVar52 * 10)[1] == (double ***********)0x0 &&
          local_1f0[(int)pppppppppppdVar52 * 10] ==
          (double ***********)(double ************)uStack_190) {
        *(undefined2 *)(pppppppppdVar28 + 2) = 0xa10;
      }
    }
    goto LAB_00058044;
  case (double ***********)0x4f:
    pppppppppppdVar27 = ppppppppppppdVar55[2];
    uStack_190._0_4_ = (double ************)(param_1[0x17] + (int)pppppppppppdVar27 * 10);
    if (((uint)((double ************)uStack_190)[2] & 0x2460) == 0) {
      *(undefined2 *)((double ************)uStack_190 + 2) = 4;
    }
    else {
      uStack_190._0_4_ = (double ************)func_0x00027aec((double ************)uStack_190);
      pppppppppppdVar27 = ppppppppppppdVar55[2];
      in_r12 = extraout_r12_x00156;
    }
    pppppppppppdVar52 = ppppppppppppdVar55[1];
    unaff_r6 = (double ************)0x101;
    pppppppppppdVar42 = ppppppppppppdVar55[3];
    ((double ************)uStack_190)[3] = (double ***********)0x0;
    unaff_r5 = (double ***********)((int)pppppppppppdVar42 - (int)pppppppppppdVar27);
    if (pppppppppppdVar52 == (double ***********)0x0) {
      unaff_r6 = (double ************)0x1;
    }
    *(short *)((double ************)uStack_190 + 2) = (short)unaff_r6;
    if ((int)unaff_r5 < 1) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    else {
      do {
        ppppppppppppdVar20 = (double ************)uStack_190 + 10;
        if (((uint)((double ************)uStack_190)[0xc] & 0x2460) != 0) {
          FUN_00026e98(ppppppppppppdVar20);
          in_r12 = extraout_r12_53;
        }
        unaff_r5 = (double ***********)((int)unaff_r5 + -1);
        *(short *)((double ************)uStack_190 + 0xc) = (short)unaff_r6;
        ((double ************)uStack_190)[0xd] = (double ***********)0x0;
        uStack_190._0_4_ = ppppppppppppdVar20;
      } while (unaff_r5 != (double ***********)0x0);
      unaff_r5 = (double ***********)0x0;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    goto LAB_00058044;
  case (double ***********)0x50:
    *(ushort *)(local_1f0 + (int)ppppppppppppdVar55[1] * 10 + 2) =
         *(ushort *)(local_1f0 + (int)ppppppppppppdVar55[1] * 10 + 2) & 0xff7f | 1;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x51:
    uStack_190._0_4_ = (double ************)(param_1[0x17] + (int)ppppppppppppdVar55[2] * 10);
    if (((uint)((double ************)uStack_190)[2] & 0x2460) == 0) {
      *(undefined2 *)((double ************)uStack_190 + 2) = 4;
    }
    else {
      uStack_190._0_4_ = (double ************)func_0x00027aec((double ************)uStack_190);
    }
    FUN_0002bce4((double ************)uStack_190,ppppppppppppdVar55[4],ppppppppppppdVar55[1],0,0);
    *(byte *)((int)(double ************)uStack_190 + 10) = bVar3;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    in_r12 = extraout_r12_52;
    goto LAB_00058044;
  case (double ***********)0x52:
    uStack_190._0_4_ = (double ************)(param_1[0x1d] + (int)ppppppppppppdVar55[1] * 10 + -10);
    if ((*(ushort *)((double ************)uStack_190 + 2) & 0x12) != 0) {
      unaff_r5 = (double ***********)
                 ((uint)*(ushort *)((double ************)uStack_190 + 2) << 0x11);
      pppppppppppdVar27 = ((double ************)uStack_190)[3];
      if ((int)unaff_r5 < 0) {
        pppppppppppdVar27 =
             (double ***********)
             ((int)pppppppppppdVar27 + (int)param_1[0x1d][(int)ppppppppppppdVar55[1] * 10 + -10]);
      }
      if ((int)((double ************)uStack_190)[8][0x18] < (int)pppppppppppdVar27)
      goto code_r0x0005ca56;
    }
    pppppppppdVar28 = param_1[0x17] + (int)ppppppppppppdVar55[2] * 10;
    if (((uint)pppppppppdVar28[2] & 0x2460) == 0) {
      *(undefined2 *)(pppppppppdVar28 + 2) = 4;
    }
    else {
      pppppppppdVar28 = (double *********)func_0x00027aec();
    }
    FUN_00027b28(pppppppppdVar28,(double ************)uStack_190,0x800);
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    in_r12 = extraout_r12_51;
    goto LAB_00058044;
  case (double ***********)0x53:
    pppppppppppdVar27 = ppppppppppppdVar55[3];
    unaff_r6 = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[2] * 10;
    do {
      FUN_0002770c((double ************)uStack_190,unaff_r6);
      in_r12 = extraout_r12_56;
      if ((int)((uint)*(ushort *)((double ************)uStack_190 + 2) << 0x13) < 0) {
        iVar8 = FUN_0002bc8c((double ************)uStack_190);
        in_r12 = extraout_r12_57;
        if (iVar8 != 0) goto code_r0x00059e6a;
      }
      pppppppppppdVar27 = (double ***********)((int)pppppppppppdVar27 + -1);
      unaff_r6 = unaff_r6 + 10;
      uStack_190._0_4_ = (double ************)uStack_190 + 10;
    } while (pppppppppppdVar27 != (double ***********)0x0);
    unaff_r5 = (double ***********)0x0;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x54:
    pppppppppppdVar27 = ppppppppppppdVar55[3];
    unaff_r5 = (double ***********)(local_1f0 + (int)ppppppppppppdVar55[1] * 10);
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[2] * 10;
    while( true ) {
      FUN_00027b28((double ************)uStack_190,unaff_r5,0x1000);
      in_r12 = extraout_r12_54;
      if ((int)((uint)*(ushort *)((double ************)uStack_190 + 2) << 0x13) < 0) {
        iVar8 = FUN_0002bc8c((double ************)uStack_190);
        in_r12 = extraout_r12_55;
        if (iVar8 != 0) goto code_r0x00059e6a;
      }
      if (pppppppppppdVar27 == (double ***********)0x0) break;
      uStack_190._0_4_ = (double ************)uStack_190 + 10;
      unaff_r5 = unaff_r5 + 10;
      pppppppppppdVar27 = (double ***********)((int)pppppppppppdVar27 + -1);
    }
    unaff_r6 = (double ************)0x0;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x55:
    FUN_00027b28(local_1f0 + (int)ppppppppppppdVar55[2] * 10,
                 local_1f0 + (int)ppppppppppppdVar55[1] * 10,0x1000);
    uStack_190._0_4_ = local_1f0;
    unaff_r5 = (double ***********)local_1f0;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    in_r12 = extraout_r12_46;
    goto LAB_00058044;
  case (double ***********)0x56:
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[2] * 10;
    pppppppppppdVar27 = (local_1f0 + (int)ppppppppppppdVar55[1] * 10)[1];
    uStack_190._0_4_ = (double ************)0x2460;
    if (((uint)ppppppppppppdVar20[2] & 0x2460) == 0) {
      *ppppppppppppdVar20 = local_1f0[(int)ppppppppppppdVar55[1] * 10];
      ppppppppppppdVar20[1] = pppppppppppdVar27;
      *(undefined2 *)(ppppppppppppdVar20 + 2) = 4;
      unaff_r5 = (double ***********)local_1f0;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    else {
      FUN_000279dc();
      unaff_r5 = (double ***********)local_1f0;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_x00177;
    }
    goto LAB_00058044;
  case (double ***********)0x57:
    if ((ppppppppppppdVar50[0x4c] != (double ***********)0x0 && local_1d0 <= local_1fc) &&
       (iVar8 = (*(code *)ppppppppppppdVar50[0x4c])(ppppppppppppdVar50[0x4d]), iVar8 != 0))
    goto code_r0x0005cd8a;
    if ((int)(uint)(param_1[0x10] == (double *********)0x0) <= (int)param_1[0x11]) {
      *(undefined1 *)((int)param_1 + 0x8e) = 2;
      param_1[10] = (double *********)0x313;
      pppppppppppdVar27 = (double ***********)0x1;
      FUN_0003c350(param_1,"FOREIGN KEY constraint failed");
      goto code_r0x0005a32c;
    }
    FUN_000437cc(param_1,1);
    local_1f0 = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    pppppppppppdVar26 = ppppppppppppdVar55[2];
    param_1[8] = (double *********)((int)param_1[8] + 2U | 1);
    if (0 < (int)pppppppppppdVar26) {
      unaff_r5 = (double ***********)0x202;
      unaff_r6 = (double ************)0x0;
    }
    param_1[0x1a] = (double *********)local_1f0;
    if ((int)pppppppppppdVar26 < 1) goto code_r0x0005baa4;
    goto code_r0x00059a6a;
  case (double ***********)0x58:
    if (ppppppppppppdVar55[1] == (double ***********)0x0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    else {
      ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
      if (((uint)ppppppppppppdVar20[2] & 0x2460) == 0) {
        *ppppppppppppdVar20 = (double ***********)0x0;
        ppppppppppppdVar20[1] = (double ***********)0x0;
        *(undefined2 *)(ppppppppppppdVar20 + 2) = 4;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
      else {
        FUN_000279dc(ppppppppppppdVar20,local_1f0,0,0);
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        in_r12 = extraout_r12_x00134;
      }
    }
    goto LAB_00058044;
  case (double ***********)0x59:
    bVar25 = *(byte *)((int)ppppppppppppdVar55 + 3);
    uStack_190._0_4_ = (double ************)FUN_0001d5c0(ppppppppppppdVar50);
    if ((double ************)uStack_190 != (double ************)0x0) {
      pppppppppppdVar27 = ppppppppppppdVar55[4];
      *(double ************)uStack_190 = (double ***********)0x0;
      ((double ************)uStack_190)[3] = (double ***********)param_1;
      ppppppppppppdVar20 = (double ************)0x0;
      ((double ************)uStack_190)[1] = pppppppppppdVar27;
      *(byte *)((int)(double ************)uStack_190 + 0x1a) = bVar25;
      ((double ************)uStack_190)[4] =
           (double ***********)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
      ppppppppppppdVar55[4] = (double ***********)(double ************)uStack_190;
      *(undefined2 *)ppppppppppppdVar55 = 0xeb5a;
      goto code_r0x0005989e;
    }
    goto code_r0x00059e6a;
  case (double ***********)0x5a:
    uStack_190._0_4_ = (double ************)ppppppppppppdVar55[4];
    ppppppppppppdVar20 = (double ************)*(double ************)uStack_190;
    bVar25 = *(byte *)((int)(double ************)uStack_190 + 0x1a);
    pppppppppppdVar27 = ((double ************)uStack_190)[1];
code_r0x0005989e:
    uVar36 = (uint)bVar25;
    unaff_r5 = (double ***********)(local_1f0 + (int)ppppppppppppdVar55[3] * 10);
    if (unaff_r5 != (double ***********)ppppppppppppdVar20) {
      *(double ************)uStack_190 = unaff_r5;
      ppppppppppppdVar20 = (double ************)unaff_r5;
      if (uVar36 == 0) {
        uVar36 = 0;
      }
      else {
        ppppppppppppdVar22 = local_1f0 + ((int)ppppppppppppdVar55[2] + (uVar36 - 1)) * 10;
        pppppppppppdVar52 = (double ***********)((double ************)uStack_190 + uVar36 + 6);
        do {
          pppppppppppdVar42 = pppppppppppdVar52 + -1;
          *pppppppppppdVar52 = (double **********)ppppppppppppdVar22;
          ppppppppppppdVar22 = ppppppppppppdVar22 + -10;
          pppppppppppdVar52 = pppppppppppdVar42;
        } while ((double ************)uStack_190 + 6 != (double ************)pppppppppppdVar42);
      }
    }
    *(ushort *)(ppppppppppppdVar20 + 2) = *(ushort *)(ppppppppppppdVar20 + 2) & 0x3e00 | 1;
    *(byte *)((int)(double ************)uStack_190 + 0x19) = 0;
    ppppppppppdVar31 = pppppppppppdVar27[3];
    ppppppppppppdVar50[8] = local_1e8;
    ppppppppppppdVar50[9] = local_1e4;
    (*(code *)ppppppppppdVar31)
              ((double ************)uStack_190,uVar36,(double ************)uStack_190 + 7);
    local_1e8 = ppppppppppppdVar50[8];
    pppppppppppdVar42 = ppppppppppppdVar50[9];
    in_r12 = extraout_r12_40;
    if (*(byte *)((int)(double ************)uStack_190 + 0x19) != 0) {
      if (((double ************)uStack_190)[5] != (double ***********)0x0) {
        uVar6 = sqlite3_value_text(*(double ************)uStack_190);
        FUN_0003c350(param_1,"%s",uVar6);
        pppppppppppdVar26 = ((double ************)uStack_190)[5];
      }
      FUN_0001d1b0(ppppppppppppdVar50,param_1 + 0x33,((double ************)uStack_190)[4],
                   ppppppppppppdVar55[1]);
      in_r12 = extraout_r12_41;
      if (pppppppppppdVar26 != (double ***********)0x0) break;
    }
    if (((uint)unaff_r5[2] & 0x12) == 0) {
      unaff_r6 = (double ************)local_1e4;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      local_1e4 = pppppppppppdVar42;
    }
    else {
      ppppppppppdVar31 = (double **********)*(double ************)uStack_190;
      uVar36 = (uint)*(ushort *)(ppppppppppdVar31 + 2);
      if (((int)(uVar36 << 0x1e) < 0) &&
         (unaff_r5 = (double ***********)ppppppppppppdVar18,
         (double ************)(uint)*(byte *)((int)ppppppppppdVar31 + 10) != ppppppppppppdVar18)) {
        FUN_0002c77c();
        ppppppppppdVar31 = (double **********)*(double ************)uStack_190;
        uVar36 = (uint)*(ushort *)(ppppppppppdVar31 + 2);
        in_r12 = extraout_r12_x00107;
      }
      if ((uVar36 & 0x12) == 0) {
        unaff_r6 = (double ************)local_1e4;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        local_1e4 = pppppppppppdVar42;
      }
      else {
        pppppppppdVar28 = ppppppppppdVar31[3];
        if ((int)(uVar36 << 0x11) < 0) {
          pppppppppdVar28 = (double *********)((int)pppppppppdVar28 + (int)*ppppppppppdVar31);
        }
        if ((int)ppppppppppdVar31[8][0x18] < (int)pppppppppdVar28) goto code_r0x0005ca56;
        unaff_r6 = (double ************)local_1e4;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        local_1e4 = pppppppppppdVar42;
      }
    }
    goto LAB_00058044;
  case (double ***********)0x5b:
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    uVar62 = FUN_0001f8d8((double ************)uStack_190);
    pppppppppppdVar27 = ppppppppppppdVar55[2];
    *(ushort *)((double ************)uStack_190 + 2) =
         *(ushort *)((double ************)uStack_190 + 2) & 0x3e00 | 4;
    *(double ************)uStack_190 = (double ***********)((uint)uVar62 + (int)pppppppppppdVar27);
    ((double ************)uStack_190)[1] =
         (double ***********)
         ((int)((ulonglong)uVar62 >> 0x20) +
         ((int)pppppppppppdVar27 >> 0x1f) + (uint)CARRY4((uint)uVar62,(uint)pppppppppppdVar27));
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    in_r12 = extraout_r12_43;
    goto LAB_00058044;
  case (double ***********)0x5c:
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    unaff_r5 = (double ***********)((uint)*(ushort *)((double ************)uStack_190 + 2) << 0x1d);
    if ((int)unaff_r5 < 0) {
      uVar6 = FUN_0001f998((double ************)uStack_190);
      *(ushort *)((double ************)uStack_190 + 2) =
           *(ushort *)((double ************)uStack_190 + 2) & 0x3e00 | 8;
      *(ulonglong *)(double ************)uStack_190 = CONCAT44(extraout_s1,uVar6);
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_42;
    }
    else {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    goto LAB_00058044;
  case (double ***********)0x5d:
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    uVar45 = *(ushort *)((double ************)uStack_190 + 2);
    if ((uVar45 & 0x4000) == 0) {
      FUN_00031534((double ************)uStack_190,*(byte *)(ppppppppppppdVar55 + 2),
                   ppppppppppppdVar18);
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_37;
      pppppppppppdVar26 = (double ***********)(uVar45 & 0x4000);
      goto LAB_00058044;
    }
    pppppppppppdVar26 = (double ***********)FUN_0002bc4c((double ************)uStack_190);
    FUN_00031534((double ************)uStack_190,*(byte *)(ppppppppppppdVar55 + 2),
                 ppppppppppppdVar18);
    if (pppppppppppdVar26 == (double ***********)0x0) {
      unaff_r5 = (double ***********)0x0;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_x00168;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x5e:
    local_1c0 = ppppppppppppdVar55[4] + 1;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x5f:
    pppppppppppdVar52 = ppppppppppppdVar55[3];
    pppppppppppdVar27 = ppppppppppppdVar55[1];
    pppppppppppdVar42 = ppppppppppppdVar55[4];
    if (((uint)*ppppppppppppdVar55 & 0x1000000) == 0) {
      local_1c0 = (double ***********)0x0;
    }
    pppppppppppdVar53 = ppppppppppppdVar55[2];
    if ((int)pppppppppppdVar52 < 1) {
      local_1c0 = (double ***********)0x0;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    else {
      unaff_r6 = (double ************)(pppppppppppdVar42 + 4);
      uStack_190._0_4_ = (double ************)0x0;
      unaff_r5 = (double ***********)0x28;
      do {
        pppppppppppdVar10 = (double ***********)(double ************)uStack_190;
        if (local_1c0 != (double ***********)0x0) {
          pppppppppppdVar10 = (double ***********)local_1c0[(int)(double ************)uStack_190];
        }
        unaff_r6 = unaff_r6 + 1;
        bVar25 = *(byte *)((int)pppppppppppdVar42[4] + (int)(double ************)uStack_190);
        local_1bc = FUN_000312a8(local_1f0 +
                                 (int)((int)pppppppppppdVar10 + (int)pppppppppppdVar27) * 10,
                                 local_1f0 +
                                 (int)((int)pppppppppppdVar10 + (int)pppppppppppdVar53) * 10,
                                 *unaff_r6);
        in_r12 = extraout_r12_39;
        if (local_1bc != 0) {
          if (bVar25 == 0) {
            local_1c0 = (double ***********)0x0;
            ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
          }
          else {
            local_1c0 = (double ***********)0x0;
            ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
            local_1bc = -local_1bc;
          }
          goto LAB_00058044;
        }
        uStack_190._0_4_ = (double ************)((int)(double ************)uStack_190 + 1);
      } while (pppppppppppdVar52 != (double ***********)(double ************)uStack_190);
      local_1c0 = (double ***********)0x0;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    goto LAB_00058044;
  case (double ***********)0x60:
    pppppppppppdVar27 = ppppppppppppdVar55[2];
    unaff_r5 = (double ***********)param_1[0x1c][(int)ppppppppppppdVar55[1]];
    if (*(byte *)unaff_r5 == 0) {
      if (*(byte *)((int)unaff_r5 + 3) == 0) {
        pppppppppppdStack_19c = (double ***********)unaff_r5[4];
        if (*(char *)((int)pppppppppppdStack_19c + 0x42) != '\x01') {
          pppppppppppdVar26 = (double ***********)FUN_000475c8(unaff_r5);
          in_r12 = extraout_r12_x00111;
          goto code_r0x0005b8a2;
        }
      }
      else {
        if (((double ***********)unaff_r5[0xd] == (double ***********)0x0) ||
           (ppppppppppdVar31 = (double **********)unaff_r5[0xd][(int)pppppppppppdVar27 + 1],
           (int)ppppppppppdVar31 < 1)) {
          pppppppppppdVar26 = (double ***********)FUN_00047608(unaff_r5);
          in_r12 = extraout_r12_x00196;
code_r0x0005b8a2:
          if (pppppppppppdVar26 != (double ***********)0x0) break;
          goto code_r0x0005b8aa;
        }
        unaff_r5 = (double ***********)unaff_r5[0xc];
        pppppppppppdVar27 = (double ***********)((int)ppppppppppdVar31 + -1);
        pppppppppppdStack_19c = (double ***********)unaff_r5[4];
      }
    }
    else {
code_r0x0005b8aa:
      pppppppppppdStack_19c = (double ***********)unaff_r5[4];
    }
    unaff_r6 = (double ************)param_1[8];
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    pppppppppppdVar52 = (double ***********)unaff_r5[0x13];
    if ((double ************)unaff_r5[0xe] == unaff_r6) {
      unaff_r6 = (double ************)(uint)*(ushort *)((int)unaff_r5 + 0xe);
code_r0x0005b92c:
      if ((int)pppppppppppdVar27 < (int)unaff_r6) {
        pppppppppppdStack_140 = (double ***********)unaff_r5[(int)(pppppppppppdVar27 + 5)];
code_r0x0005cbb0:
        uStack_190._0_4_ = &pppppppppppdStack_140;
        if (((uint)ppppppppppppdVar20[2] & 0x2460) != 0) {
          FUN_00026e98(ppppppppppppdVar20);
        }
        if (unaff_r5[0x10] < pppppppppppdVar52[(int)pppppppppppdVar27 + 1]) {
          *(byte *)((int)ppppppppppppdVar20 + 10) = bVar3;
          if (((*(byte *)((int)ppppppppppppdVar55 + 3) & 0xc0) == 0) ||
             (((pppppppppppdStack_140 < &DAT_0000000c || ((int)pppppppppppdStack_140 << 0x1f < 0))
              && (-1 < (int)((uint)*(byte *)((int)ppppppppppppdVar55 + 3) << 0x18))))) {
            if (pppppppppppdStack_140 < (double ***********)0x80) {
              uVar36 = (uint)*(byte *)(pppppppppppdStack_140 + 0x2162d);
              if (uVar36 == 0) goto code_r0x0005d7f8;
            }
            else {
              uVar36 = (uint)(pppppppppppdStack_140 + -3) >> 1;
            }
            unaff_r5 = (double ***********)(uint)*(byte *)(unaff_r5 + 1);
            pppppppppppdVar26 =
                 (double ***********)
                 FUN_00047ba0(pppppppppppdStack_19c,pppppppppppdVar52[(int)pppppppppppdVar27],uVar36
                              ,unaff_r5 == (double ***********)0x0,ppppppppppppdVar20);
            if (pppppppppppdVar26 != (double ***********)0x0) break;
            FUN_0001b220(ppppppppppppdVar20[4],pppppppppppdStack_140,ppppppppppppdVar20);
            *(ushort *)(ppppppppppppdVar20 + 2) = *(ushort *)(ppppppppppppdVar20 + 2) & 0xefff;
            in_r12 = extraout_r12_x00183;
          }
          else {
code_r0x0005d7f8:
            FUN_0001b220(0x9a480,pppppppppppdStack_140,ppppppppppppdVar20);
            in_r12 = extraout_r12_x00186;
          }
        }
        else {
          unaff_r6 = (double ************)
                     ((int)unaff_r5[0x12] + (int)pppppppppppdVar52[(int)pppppppppppdVar27]);
          if (pppppppppppdStack_140 < &DAT_0000000c) {
            FUN_0001b220(unaff_r6,pppppppppppdStack_140,ppppppppppppdVar20);
            in_r12 = extraout_r12_x00200;
          }
          else {
            unaff_r5 = (double ***********)((uint)(pppppppppppdStack_140 + -3) >> 1);
            ppppppppppppdVar20[3] = unaff_r5;
            *(byte *)((int)ppppppppppppdVar20 + 10) = bVar3;
            if ((int)((int)unaff_r5 + 1) < (int)ppppppppppppdVar20[6]) {
              pppppppppppdVar26 = ppppppppppppdVar20[5];
              ppppppppppppdVar20[4] = pppppppppppdVar26;
            }
            else {
              *(undefined2 *)(ppppppppppppdVar20 + 2) = 1;
              iVar8 = FUN_0002b980(ppppppppppppdVar20,(byte *)((int)unaff_r5 + 2),0);
              if (iVar8 != 0) goto code_r0x00059e6a;
              pppppppppppdVar26 = ppppppppppppdVar20[4];
            }
            memcpy(pppppppppppdVar26,unaff_r6,(size_t)unaff_r5);
            *(byte *)((int)ppppppppppppdVar20[4] + (int)unaff_r5) = 0;
            ((byte *)((int)ppppppppppppdVar20[4] + (int)unaff_r5))[1] = 0;
            *(undefined2 *)(ppppppppppppdVar20 + 2) =
                 *(undefined2 *)(&UNK_00085a80 + ((uint)pppppppppppdStack_140 & 1) * 2);
            in_r12 = extraout_r12_x00148;
          }
        }
      }
      else {
        pppppppppppdVar26 = (double ***********)unaff_r5[0x11];
        if (pppppppppppdVar26 < *pppppppppppdVar52) {
          pppppppppppdStack_198 = (double ***********)unaff_r5[0x12];
          if (pppppppppppdStack_198 == (double ***********)0x0) {
            pppppppppppdStack_f8 = (double ***********)0x0;
            pppppppppppdStack_f4 = (double ***********)0x0;
            uStack_f0 = 0;
            uStack_ee = 0;
            cStack_ed = '\0';
            sStack_ec = 0;
            bStack_ea = 0;
            bStack_e9 = 0;
            pppppppppppdStack_e8 = (double ***********)0x0;
            pppppppppppdStack_e4 = (double ***********)0x0;
            uStack_e0 = 0;
            uStack_d8 = 0;
            pppppppppppdVar26 =
                 (double ***********)
                 FUN_00047ba0(pppppppppppdStack_19c,0,*pppppppppppdVar52,
                              *(byte *)(unaff_r5 + 1) == 0,&pppppppppppdStack_f8);
            if (pppppppppppdVar26 != (double ***********)0x0) break;
            unaff_r6 = (double ************)(uint)*(ushort *)((int)unaff_r5 + 0xe);
            pppppppppppdVar26 = (double ***********)unaff_r5[0x11];
            pppppppppppdStack_198 = pppppppppppdStack_e8;
            pppppppppppdVar53 = (double ***********)*pppppppppppdVar52;
            pppppppppppdVar10 = (double ***********)pppppppppppdVar52[(int)unaff_r6];
          }
          else {
            pppppppppppdVar53 = (double ***********)*pppppppppppdVar52;
            pppppppppppdVar10 = (double ***********)pppppppppppdVar52[(int)unaff_r6];
          }
          goto code_r0x0005b94e;
        }
        pppppppppppdStack_140 = (double ***********)0x0;
code_r0x0005dc14:
        uStack_190._0_4_ = &pppppppppppdStack_140;
        if (*(byte *)((int)ppppppppppppdVar55 + 1) != 0xf8) goto code_r0x0005d2ee;
        FUN_00027b28(ppppppppppppdVar20,ppppppppppppdVar55[4],0x800);
        in_r12 = extraout_r12_x00191;
      }
    }
    else {
      if (*(byte *)((int)unaff_r5 + 2) == 0) {
        FUN_0001be34(pppppppppppdStack_19c);
        pppppppppppdVar53 = (double ***********)pppppppppppdStack_19c[6];
        pppppppppppdVar10 = (double ***********)pppppppppppdStack_19c[7];
        uVar45 = *(ushort *)(pppppppppppdStack_19c + 8);
        unaff_r5[0xf] = (double **********)pppppppppppdVar10;
        pppppppppdVar28 = pppppppppppdStack_19c[*(char *)(pppppppppppdStack_19c + 0x11) + 0x1e][0xf]
        ;
        unaff_r5[0x12] = (double **********)pppppppppppdVar53;
        pppppppppppdVar26 = (double ***********)(uint)uVar45;
        if ((double ***********)((int)pppppppppdVar28 - (int)pppppppppppdVar53) <=
            (double ***********)(uint)uVar45) {
          pppppppppppdVar26 = (double ***********)((int)pppppppppdVar28 - (int)pppppppppppdVar53);
        }
        in_r12 = extraout_r12_x00133;
        if (pppppppppppdVar26 < pppppppppppdVar10) {
          if (ppppppppppppdVar50[0x18] < pppppppppppdVar10) goto code_r0x0005ca56;
          unaff_r6 = (double ************)param_1[8];
          unaff_r5[0x10] = (double **********)pppppppppppdVar26;
        }
        else {
          unaff_r6 = (double ************)param_1[8];
          unaff_r5[0x10] = (double **********)pppppppppppdVar10;
        }
code_r0x0005b8ec:
        unaff_r5[0xe] = (double **********)unaff_r6;
        if ((int)(uint)*(byte *)pppppppppppdVar53 << 0x18 < 0) {
          pppppppppppdVar10 =
               (double ***********)FUN_0001e318(pppppppppppdVar53,apppppppppppdStack_148);
          in_r12 = extraout_r12_x00197;
        }
        else {
          pppppppppppdVar10 = (double ***********)0x1;
          apppppppppppdStack_148[0] = (double ***********)(uint)*(byte *)pppppppppppdVar53;
        }
        unaff_r6 = (double ************)0x0;
        unaff_r5[0x11] = (double **********)pppppppppppdVar10;
        ((byte *)((int)unaff_r5 + 0xe))[0] = 0;
        ((byte *)((int)unaff_r5 + 0xe))[1] = 0;
        *pppppppppppdVar52 = (double **********)apppppppppppdStack_148[0];
        if (pppppppppppdVar26 < apppppppppppdStack_148[0]) {
          unaff_r5[0x12] = (double **********)0x0;
          unaff_r5[0x10] = (double **********)0x0;
          if ((sqlite3_enable_shared_cache <= apppppppppppdStack_148[0]) ||
             (unaff_r5[0xf] < apppppppppppdStack_148[0])) {
            pppppppppppdVar27 = (double ***********)FUN_00032260("IBC_2.4");
            goto code_r0x00058c34;
          }
code_r0x0005b928:
          unaff_r6 = (double ************)0x0;
          goto code_r0x0005b92c;
        }
        if (apppppppppppdStack_148[0] == (double ***********)0x0) goto code_r0x0005b928;
        pppppppppppdStack_198 = (double ***********)unaff_r5[0x12];
        pppppppppppdVar26 = (double ***********)unaff_r5[0x11];
        pppppppppppdVar53 = apppppppppppdStack_148[0];
        pppppppppppdVar10 = apppppppppppdStack_148[0];
code_r0x0005b94e:
        pcVar48 = (code *)((int)pppppppppppdVar26 + (int)pppppppppppdStack_198);
        pcVar11 = (code *)((int)pppppppppppdStack_198 + (int)pppppppppppdVar53);
        pppppppppppdVar26 = pppppppppppdVar52 + (int)(unaff_r6 + 5 + -5);
        ppppppppppppdVar22 = (double ************)(unaff_r5 + (int)((int)(unaff_r6 + 5) + -1));
        iVar8 = 0;
        pppppppppppdVar53 = (double ***********)unaff_r6;
        do {
          pppppppppppdStack_140 = (double ***********)(uint)(byte)*pcVar48;
          if (pppppppppppdStack_140 < (double ***********)0x80) {
            pcVar48 = pcVar48 + 1;
            in_r12 = (double **********)0x0;
            ppppppppppdVar31 = (double **********)(uint)*(byte *)(pppppppppppdStack_140 + 0x2162d);
          }
          else {
            iVar57 = FUN_0001e318(pcVar48,&pppppppppppdStack_140);
            pcVar48 = pcVar48 + iVar57;
            if (pppppppppppdStack_140 < (double ***********)0x80) {
              in_r12 = (double **********)(uint)*(byte *)(pppppppppppdStack_140 + 0x2162d);
              ppppppppppdVar31 = in_r12;
            }
            else {
              in_r12 = (double **********)((uint)(pppppppppppdStack_140 + -3) >> 1);
              ppppppppppdVar31 = in_r12;
            }
          }
          iVar8 = iVar8 + (uint)CARRY4((uint)pppppppppppdVar10,(uint)ppppppppppdVar31);
          pppppppppppdVar10 = (double ***********)((int)pppppppppppdVar10 + (int)ppppppppppdVar31);
          pppppppppppdVar53 = (double ***********)((int)pppppppppppdVar53 + 1);
          ppppppppppppdVar22 = ppppppppppppdVar22 + 1;
          *ppppppppppppdVar22 = pppppppppppdStack_140;
          pppppppppppdVar26 = pppppppppppdVar26 + 1;
          *pppppppppppdVar26 = (double **********)pppppppppppdVar10;
          if ((int)pppppppppppdVar27 < (int)pppppppppppdVar53) {
            if (pcVar48 < pcVar11) {
              bVar58 = iVar8 == 0;
              if (iVar8 == 0) {
                bVar58 = pppppppppppdVar10 <= unaff_r5[0xf];
              }
              if (bVar58) goto code_r0x0005dfc0;
              goto code_r0x0005e0fa;
            }
            break;
          }
        } while (pcVar48 < pcVar11);
        if ((pcVar48 <= pcVar11) &&
           (iVar8 == 0 && (double ***********)unaff_r5[0xf] == pppppppppppdVar10)) {
code_r0x0005dfc0:
          unaff_r6 = (double ************)((uint)pppppppppppdVar53 & 0xffff);
          *(short *)((int)unaff_r5 + 0xe) = (short)pppppppppppdVar53;
          unaff_r5[0x11] = (double **********)(pcVar48 + -(int)pppppppppppdStack_198);
          if (((double ***********)unaff_r5[0x12] == (double ***********)0x0) &&
             (((uStack_f0 & 0x2460) != 0 || ((int)uStack_e0 != 0)))) {
            FUN_00026f04(&pppppppppppdStack_f8);
            unaff_r6 = (double ************)(uint)*(ushort *)((int)unaff_r5 + 0xe);
            in_r12 = extraout_r12_x00212;
          }
          if ((int)pppppppppppdVar27 < (int)unaff_r6) goto code_r0x0005cbb0;
          goto code_r0x0005dc14;
        }
code_r0x0005e0fa:
        if (((double ***********)unaff_r5[0x12] == (double ***********)0x0) &&
           (((uStack_f0 & 0x2460) != 0 || ((int)uStack_e0 != 0)))) {
          FUN_00026f04(&pppppppppppdStack_f8);
        }
        pppppppppppdVar27 =
             (double ***********)FUN_00032260("hirdparty/..//../prebuilt/common/usr/local/lib");
        goto code_r0x00058c34;
      }
      uStack_190._0_4_ = local_1f0;
      if (*(byte *)unaff_r5 == 3) {
        pppppppppppdVar26 = local_1f0[(int)pppppppppppdStack_19c * 10 + 3];
        pppppppppppdVar53 = local_1f0[(int)pppppppppppdStack_19c * 10 + 4];
        unaff_r5[0xf] = (double **********)pppppppppppdVar26;
        unaff_r5[0x10] = (double **********)pppppppppppdVar26;
        unaff_r5[0x12] = (double **********)pppppppppppdVar53;
        goto code_r0x0005b8ec;
      }
code_r0x0005d2ee:
      if (((uint)ppppppppppppdVar20[2] & 0x2460) == 0) {
        *(undefined2 *)(ppppppppppppdVar20 + 2) = 1;
      }
      else {
        FUN_00026e98(ppppppppppppdVar20);
        in_r12 = extraout_r12_x00179;
      }
    }
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    pppppppppppdVar26 = (double ***********)0x0;
    goto LAB_00058044;
  case (double ***********)0x61:
    pppppppppdVar28 = param_1[0x17] + (int)ppppppppppppdVar55[2] * 10;
    if (((uint)pppppppppdVar28[2] & 0x2460) == 0) {
      *(undefined2 *)(pppppppppdVar28 + 2) = 4;
    }
    else {
      pppppppppdVar28 = (double *********)func_0x00027aec(pppppppppdVar28);
      in_r12 = extraout_r12_x00160;
    }
    unaff_r5 = ppppppppppppdVar55[4];
    *(byte *)ppppppppppppdVar55 = 0x4e;
    pppppppppppdVar27 = (double ***********)0x0;
    if (unaff_r5 != (double ***********)0x0) {
      sVar46 = strlen((char *)unaff_r5);
      pppppppppppdVar27 = (double ***********)(sVar46 & 0x3fffffff);
      in_r12 = extraout_r12_04;
    }
    ppppppppppppdVar55[1] = pppppppppppdVar27;
    if (ppppppppppppdVar18 != (double ************)0x1) {
      pppppppppppdVar26 = (double ***********)FUN_0002bce4(pppppppppdVar28,unaff_r5,0xffffffff,1,0);
      uVar45 = *(ushort *)(pppppppppdVar28 + 2);
      in_r12 = extraout_r12_05;
      if (((int)((uint)uVar45 << 0x1e) < 0) &&
         ((double ************)(uint)*(byte *)((int)pppppppppdVar28 + 10) != ppppppppppppdVar18)) {
        iVar8 = FUN_0002c77c(pppppppppdVar28,ppppppppppppdVar18);
        if (iVar8 != 0) goto code_r0x00059e6a;
        uVar45 = *(ushort *)(pppppppppdVar28 + 2);
        in_r12 = extraout_r12_06;
      }
      *(ushort *)(pppppppppdVar28 + 2) = uVar45 | 0x800;
      pppppppppdVar28[6] = (double ********)0x0;
      if (*(byte *)((int)ppppppppppppdVar55 + 1) == 0xff) {
        FUN_0001cfe0(ppppppppppppdVar50,ppppppppppppdVar55[4]);
        in_r12 = extraout_r12_07;
      }
      *(byte *)((int)ppppppppppppdVar55 + 1) = 0xff;
      pppppppppppdVar27 = (double ***********)pppppppppdVar28[3];
      ppppppppppppdVar55[4] = (double ***********)pppppppppdVar28[4];
      ppppppppppppdVar55[1] = pppppppppppdVar27;
    }
    unaff_r6 = ppppppppppppdVar18;
    if ((int)pppppppppppdVar27 <= (int)ppppppppppppdVar50[0x18]) goto code_r0x000583dc;
    goto code_r0x0005ca56;
  case (double ***********)0x62:
    unaff_r5 = (double ***********)((int)ppppppppppppdVar55[4] + 1);
    bVar25 = *(byte *)ppppppppppppdVar55[4];
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    ppppppppppppdVar20 = (double ************)unaff_r5;
    if (bVar25 == 0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    else {
      do {
        FUN_00031504((double ************)uStack_190,bVar25,ppppppppppppdVar18);
        unaff_r5 = (double ***********)((int)ppppppppppppdVar20 + 1);
        bVar25 = *(byte *)ppppppppppppdVar20;
        uStack_190._0_4_ = (double ************)uStack_190 + 10;
        ppppppppppppdVar20 = (double ************)unaff_r5;
      } while (bVar25 != 0);
      unaff_r6 = ppppppppppppdVar18;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_38;
    }
    goto LAB_00058044;
  case (double ***********)0x63:
    pppppppppppdVar27 = ppppppppppppdVar55[4];
    unaff_r5 = (double ***********)(local_1f0 + (int)ppppppppppppdVar55[1] * 10);
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    bVar25 = *(byte *)((int)param_1 + 0x8f);
    ppppppppppppdVar22 = (double ************)(unaff_r5 + (int)ppppppppppppdVar55[2] * 10 + -10);
    if (pppppppppppdVar27 != (double ***********)0x0) {
      cVar14 = *(char *)pppppppppppdVar27;
      ppppppppppppdVar13 = (double ************)unaff_r5;
      do {
        FUN_00031504(ppppppppppppdVar13,cVar14,ppppppppppppdVar18);
        pppppppppppdVar27 = (double ***********)((int)pppppppppppdVar27 + 1);
        cVar14 = *(char *)pppppppppppdVar27;
        ppppppppppppdVar13 = ppppppppppppdVar13 + 10;
      } while (cVar14 != '\0');
    }
    unaff_r6 = (double ************)0x0;
    iVar8 = 0;
    uVar36 = 0;
    uStack_1d8 = 0;
    ppppppppppppdVar13 = ppppppppppppdVar22;
    do {
      uVar45 = *(ushort *)(ppppppppppppdVar13 + 2);
      uVar49 = (uint)uVar45;
      pppppppppppdVar27 = (double ***********)(uVar49 & 1);
      if ((uVar45 & 1) == 0) {
        if ((uVar45 & 4) == 0) {
          if ((uVar45 & 8) != 0) {
            pppppppppppdVar27 = (double ***********)0x8;
            pppppppppppdVar52 = (double ***********)0x7;
            goto code_r0x000596f4;
          }
          pppppppppppdVar27 = ppppppppppppdVar13[3];
          if ((uVar45 & 0x4000) != 0) {
            pppppppppppdVar27 =
                 (double ***********)((int)pppppppppppdVar27 + (int)*ppppppppppppdVar13);
            pppppppppppdVar52 =
                 (double ***********)
                 (((int)pppppppppppdVar27 + 6) * 2 - ((int)(uVar49 << 0x1e) >> 0x1f));
            ppppppppppppdVar13[7] = pppppppppppdVar52;
            if (!(uVar36 != 0 || iVar8 != 0)) goto code_r0x00059704;
            goto code_r0x0005b378;
          }
          pppppppppppdVar52 =
               (double ***********)
               (((int)pppppppppppdVar27 + 6) * 2 - ((int)(uVar49 << 0x1e) >> 0x1f));
          ppppppppppppdVar13[7] = pppppppppppdVar52;
          goto code_r0x00059718;
        }
        pppppppppppdVar52 = *ppppppppppppdVar13;
        pppppppppppdVar53 = ppppppppppppdVar13[1];
        if ((int)pppppppppppdVar53 < 0) {
          pppppppppppdVar52 = (double ***********)~(uint)pppppppppppdVar52;
          pppppppppppdVar53 = (double ***********)~(uint)pppppppppppdVar53;
          if ((int)pppppppppppdVar53 < (int)(uint)(pppppppppppdVar52 < (double ***********)0x80)) {
code_r0x000596ee:
            pppppppppppdVar27 = (double ***********)0x1;
            pppppppppppdVar52 = (double ***********)0x1;
            goto code_r0x000596f4;
          }
code_r0x0005b3c4:
          bVar58 = pppppppppppdVar53 == (double ***********)0x0;
          if (pppppppppppdVar53 == (double ***********)0x0) {
            bVar58 = pppppppppppdVar52 < (double ***********)0x8000;
          }
          if (bVar58) {
            pppppppppppdVar27 = (double ***********)0x2;
            pppppppppppdVar52 = (double ***********)0x2;
          }
          else if (pppppppppppdVar53 == (double ***********)0x0 &&
                   pppppppppppdVar52 < (double ***********)0x800000) {
            pppppppppppdVar27 = (double ***********)0x3;
            pppppppppppdVar52 = (double ***********)0x3;
          }
          else {
            bVar58 = pppppppppppdVar53 == (double ***********)0x0;
            if (pppppppppppdVar53 == (double ***********)0x0) {
              bVar58 = pppppppppppdVar52 < (double ***********)0x80000000;
            }
            if (bVar58) {
              pppppppppppdVar27 = (double ***********)0x4;
              pppppppppppdVar52 = (double ***********)0x4;
            }
            else if (pppppppppppdVar53 < (double ***********)0x8000) {
              pppppppppppdVar27 = (double ***********)0x6;
              pppppppppppdVar52 = (double ***********)0x5;
            }
            else {
              pppppppppppdVar27 = (double ***********)0x8;
              pppppppppppdVar52 = (double ***********)0x6;
            }
          }
          goto code_r0x000596f4;
        }
        if ((int)(uint)(pppppppppppdVar52 < (double ***********)0x80) <= (int)pppppppppppdVar53)
        goto code_r0x0005b3c4;
        if (bVar25 < 4 ||
            (pppppppppppdVar53 != (double ***********)0x0 ||
            (double ***********)((uint)pppppppppppdVar52 & 1) != pppppppppppdVar52))
        goto code_r0x000596ee;
        pppppppppppdVar52 = pppppppppppdVar52 + 2;
        ppppppppppppdVar13[7] = pppppppppppdVar52;
        if ((uVar45 & 0x4000) != 0) goto code_r0x000596fc;
code_r0x00059726:
        iVar57 = 1;
      }
      else {
        pppppppppppdVar27 = (double ***********)0x0;
        pppppppppppdVar52 = (double ***********)0x0;
code_r0x000596f4:
        ppppppppppppdVar13[7] = pppppppppppdVar52;
        if ((uVar45 & 0x4000) == 0) {
          bVar58 = CARRY4(uVar36,(uint)pppppppppppdVar27);
          uVar36 = uVar36 + (int)pppppppppppdVar27;
          iVar57 = 1;
          iVar8 = iVar8 + (uint)bVar58;
        }
        else {
code_r0x000596fc:
          if (uVar36 == 0 && iVar8 == 0) {
code_r0x00059704:
            pppppppppppdVar53 = *ppppppppppppdVar13;
            pppppppppppdVar27 =
                 (double ***********)((int)pppppppppppdVar27 - (int)pppppppppppdVar53);
            uStack_1d8 = CONCAT44(uStack_1d8._4_4_ +
                                  ((int)pppppppppppdVar53 >> 0x1f) +
                                  (uint)CARRY4((uint)(double ***********)uStack_1d8,
                                               (uint)pppppppppppdVar53),
                                  (int)(double ***********)uStack_1d8 + (int)pppppppppppdVar53);
          }
          else {
code_r0x0005b378:
            iVar57 = FUN_0002bc4c(ppppppppppppdVar13);
            if (iVar57 != 0) goto code_r0x00059e6a;
          }
code_r0x00059718:
          bVar58 = CARRY4(uVar36,(uint)pppppppppppdVar27);
          uVar36 = uVar36 + (int)pppppppppppdVar27;
          iVar8 = iVar8 + (uint)bVar58;
          if (pppppppppppdVar52 < (double ***********)0x80) goto code_r0x00059726;
          uVar49 = (uint)pppppppppppdVar52 >> 7;
          iVar57 = 1;
          do {
            uVar49 = uVar49 >> 7;
            iVar57 = iVar57 + 1;
          } while (uVar49 != 0);
        }
      }
      unaff_r6 = (double ************)((int)unaff_r6 + iVar57);
      if (ppppppppppppdVar13 == (double ************)unaff_r5) goto code_r0x0005b716;
      ppppppppppppdVar13 = ppppppppppppdVar13 + -10;
    } while( true );
  case (double ***********)0x64:
    uStack_190._0_4_ = (double ************)0x0;
    unaff_r5 = (double ***********)0x0;
    pppppppdVar12 = param_1[0x1c][(int)ppppppppppppdVar55[1]][4];
    if (pppppppdVar12[0xd] == (double ******)0x0) {
code_r0x0005b61c:
      pppppppppdVar28 = param_1[0x17] + (int)ppppppppppppdVar55[2] * 10;
      if (((uint)pppppppppdVar28[2] & 0x2460) == 0) {
        *(undefined2 *)(pppppppppdVar28 + 2) = 4;
      }
      else {
        pppppppppdVar28 = (double *********)func_0x00027aec();
        in_r12 = extraout_r12_x00180;
      }
      *pppppppppdVar28 = (double ********)(double ************)uStack_190;
      pppppppppdVar28[1] = (double ********)unaff_r5;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      pppppppppppdVar26 = (double ***********)0x0;
      goto LAB_00058044;
    }
    pppppppppppdVar26 = (double ***********)FUN_0004341c(pppppppdVar12);
    if (pppppppppppdVar26 == (double ***********)0x0) {
      uStack_190._0_4_ = (double ************)0x0;
      unaff_r5 = (double ***********)0x0;
      do {
        while( true ) {
          iVar57 = (int)*(char *)(pppppppdVar12 + 0x11);
          iVar8 = iVar57 + 0x1e;
          ppppppdVar35 = pppppppdVar12[iVar8];
          if (*(char *)(ppppppdVar35 + 1) == '\0') {
            uVar36 = (uint)*(ushort *)((int)ppppppdVar35 + 0x12);
            if (*(char *)((int)ppppppdVar35 + 2) == '\0') {
              bVar58 = CARRY4((uint)(double ************)uStack_190,uVar36);
              uStack_190._0_4_ =
                   (double ************)((int)(double ************)uStack_190 + uVar36);
              uVar49 = (uint)*(ushort *)((int)pppppppdVar12 + (iVar57 + 0x28) * 2);
              unaff_r5 = (double ***********)((int)unaff_r5 + (uint)bVar58);
            }
            else {
              uVar49 = (uint)*(ushort *)((int)pppppppdVar12 + (iVar57 + 0x28) * 2);
            }
          }
          else {
            bVar58 = CARRY4((uint)(double ************)uStack_190,
                            (uint)*(ushort *)((int)ppppppdVar35 + 0x12));
            uStack_190._0_4_ =
                 (double ************)
                 ((int)(double ************)uStack_190 + (uint)*(ushort *)((int)ppppppdVar35 + 0x12)
                 );
            unaff_r5 = (double ***********)((int)unaff_r5 + (uint)bVar58);
            do {
              if (iVar57 == 0) {
                pppppppppppdVar26 = (double ***********)FUN_0004341c(pppppppdVar12);
                unaff_r6 = (double ************)0x0;
                in_r12 = extraout_r12_x00106;
                if (pppppppppppdVar26 == (double ***********)0x0) goto code_r0x0005b61c;
                goto code_r0x00058c2c;
              }
              *(char *)(pppppppdVar12 + 0x11) = (char)iVar57 + -1;
              *(byte *)(pppppppdVar12 + 0x10) = *(byte *)(pppppppdVar12 + 0x10) & 0xf9;
              ppppppdVar35 = pppppppdVar12[iVar8];
              *(undefined2 *)((int)pppppppdVar12 + 0x22) = 0;
              FUN_0004264c(ppppppdVar35[0x12]);
              iVar57 = (int)*(char *)(pppppppdVar12 + 0x11);
              iVar8 = iVar57 + 0x1e;
              ppppppdVar35 = pppppppdVar12[iVar8];
              uVar19 = (uint)*(ushort *)((int)pppppppdVar12 + (iVar57 + 0x28) * 2);
              uVar36 = (uint)*(ushort *)((int)ppppppdVar35 + 0x12);
            } while (uVar36 <= uVar19);
            uVar19 = uVar19 + 1;
            uVar49 = uVar19 & 0xffff;
            *(short *)((int)pppppppdVar12 + (iVar57 + 0x28) * 2) = (short)uVar19;
          }
          if (uVar49 != uVar36) break;
          uVar36 = *(uint *)((int)ppppppdVar35[0xe] + *(byte *)((int)ppppppdVar35 + 5) + 8);
          pppppppppppdVar26 =
               (double ***********)
               FUN_00042c4c(pppppppdVar12,
                            uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 |
                            (uVar36 >> 0x10 & 0xff) << 8 | uVar36 >> 0x18);
          if (pppppppppppdVar26 != (double ***********)0x0) goto code_r0x00058c2c;
        }
        uVar45 = *(ushort *)((int)ppppppdVar35[0x10] + uVar49 * 2);
        uVar36 = *(uint *)((int)ppppppdVar35[0xe] +
                          (((uVar45 & 0xff) << 8 | (uint)(uVar45 >> 8)) &
                          (uint)*(ushort *)(ppppppdVar35 + 5)));
        pppppppppppdVar26 =
             (double ***********)
             FUN_00042c4c(pppppppdVar12,
                          uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 |
                          (uVar36 >> 0x10 & 0xff) << 8 | uVar36 >> 0x18);
      } while (pppppppppppdVar26 == (double ***********)0x0);
    }
    break;
  case (double ***********)0x65:
    FUN_00025590(ppppppppppppdVar50[4][(int)ppppppppppppdVar55[1] * 4 + 1],ppppppppppppdVar55[3],
                 &pppppppppppdStack_f8);
    pppppppppdVar28 = param_1[0x17] + (int)ppppppppppppdVar55[2] * 10;
    if (((uint)pppppppppdVar28[2] & 0x2460) == 0) {
      *(undefined2 *)(pppppppppdVar28 + 2) = 4;
      in_r12 = extraout_r12_36;
    }
    else {
      pppppppppdVar28 = (double *********)func_0x00027aec();
      in_r12 = extraout_r12_x00166;
    }
    *pppppppppdVar28 = (double ********)pppppppppppdStack_f8;
    pppppppppdVar28[1] = (double ********)((int)pppppppppppdStack_f8 >> 0x1f);
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x66:
    uStack_190._0_4_ = (double ************)(ppppppppppppdVar50[4] + (int)ppppppppppppdVar55[1] * 4)
    ;
    pppppppppppdVar26 =
         (double ***********)
         FUN_00043e38(((double ************)uStack_190)[1],ppppppppppppdVar55[2],
                      ppppppppppppdVar55[3]);
    if (ppppppppppppdVar55[2] == (double ***********)0x1) {
      pppppppppppdVar27 = ppppppppppppdVar50[6];
      *((double ************)uStack_190)[3] = (double **********)ppppppppppppdVar55[3];
      ppppppppppppdVar50[6] = (double ***********)((uint)pppppppppppdVar27 | 2);
    }
    else if (ppppppppppppdVar55[2] == (double ***********)0x2) {
      *(char *)(((double ************)uStack_190)[3] + 0x13) = (char)ppppppppppppdVar55[3];
    }
    if (ppppppppppppdVar55[1] == (double ***********)0x1) {
      for (pppppppppppdVar27 = ppppppppppppdVar50[1]; pppppppppppdVar27 != (double ***********)0x0;
          pppppppppppdVar27 = (double ***********)pppppppppppdVar27[2]) {
        *(byte *)(pppppppppppdVar27 + 0x24) = *(byte *)(pppppppppppdVar27 + 0x24) | 1;
      }
      *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfe;
    }
    if (pppppppppppdVar26 == (double ***********)0x0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_35;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x67:
    uStack_190._0_4_ = (double ************)param_1[0x1c][(int)ppppppppppppdVar55[1]];
    if (((double ************)uStack_190 == (double ************)0x0) ||
       (((double ************)uStack_190)[2] != ppppppppppppdVar55[2])) goto code_r0x000581b2;
    goto code_r0x00058244;
  case (double ***********)0x68:
  case (double ***********)0x69:
code_r0x000581b2:
    uVar36 = *(byte *)(param_1 + 0x24) & 1;
    if ((*(byte *)(param_1 + 0x24) & 1) != 0) {
      pppppppppppdVar27 = (double ***********)0x204;
      pppppppppdVar28 = param_1[0x1b];
      uStack_190._0_4_ =
           (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
      goto LAB_00058474;
    }
    pppppppppppdVar26 = ppppppppppppdVar55[3];
    pppppppppppdVar27 = ppppppppppppdVar55[2];
    ppppppppppdVar31 = ppppppppppppdVar50[4][(int)pppppppppppdVar26 * 4 + 1];
    if (pppppppppppdVar52 == (double ***********)0x69) {
      uVar49 = (uint)*(byte *)((int)ppppppppppppdVar55 + 3);
      bVar25 = *(byte *)(ppppppppppppdVar50[4][(int)pppppppppppdVar26 * 4 + 3] + 0x13);
      uVar36 = uVar49 & 8 | 4;
      if (bVar25 < *(byte *)((int)param_1 + 0x8f)) {
        *(byte *)((int)param_1 + 0x8f) = bVar25;
      }
    }
    else {
      uVar49 = (uint)*(byte *)((int)ppppppppppppdVar55 + 3);
    }
    unaff_r6 = (double ************)pppppppppppdVar27;
    if ((int)(uVar49 << 0x1b) < 0) {
      ppppppppppppdVar20 = local_1f0 + (int)pppppppppppdVar27 * 10;
      uVar62 = FUN_0001f8d8(ppppppppppppdVar20);
      unaff_r6 = (double ************)uVar62;
      uVar45 = *(ushort *)(ppppppppppppdVar20 + 2);
      local_1f0[(int)pppppppppppdVar27 * 10] = (double ***********)unaff_r6;
      *(ushort *)(ppppppppppppdVar20 + 2) = uVar45 & 0x3e00 | 4;
      ppppppppppppdVar20[1] = (double ***********)((ulonglong)uVar62 >> 0x20);
    }
    if (*(byte *)((int)ppppppppppppdVar55 + 1) == 0xfa) {
      pppppppppppdVar27 = ppppppppppppdVar55[4];
      pppppppppppdVar52 =
           (double ***********)
           ((uint)*(ushort *)((int)pppppppppppdVar27 + 6) + (uint)*(ushort *)(pppppppppppdVar27 + 2)
           );
    }
    else if (*(byte *)((int)ppppppppppppdVar55 + 1) == 0xf2) {
      pppppppppppdVar52 = ppppppppppppdVar55[4];
      pppppppppppdVar27 = (double ***********)0x0;
    }
    else {
      pppppppppppdVar52 = (double ***********)0x0;
      pppppppppppdVar27 = pppppppppppdVar52;
    }
    uStack_190._0_4_ =
         (double ************)
         FUN_00055aa8(param_1,ppppppppppppdVar55[1],pppppppppppdVar52,pppppppppppdVar26,0);
    if ((double ************)uStack_190 == (double ************)0x0) goto code_r0x00059e6a;
    ((double ************)uStack_190)[2] = (double ***********)unaff_r6;
    *(byte *)((int)(double ************)uStack_190 + 5) =
         *(byte *)((int)(double ************)uStack_190 + 5) | 4;
    unaff_r5 = (double ***********)0x1;
    *(byte *)((int)(double ************)uStack_190 + 2) = 1;
    pppppppppppdVar26 =
         (double ***********)
         FUN_00032570(ppppppppppdVar31,unaff_r6,uVar36,pppppppppppdVar27,
                      ((double ************)uStack_190)[4]);
    ((double ************)uStack_190)[6] = pppppppppppdVar27;
    *(bool *)((double ************)uStack_190 + 1) = *(byte *)((int)ppppppppppppdVar55 + 1) != 0xfa;
    in_r12 = extraout_r12_01;
code_r0x00058244:
    *(byte *)((int)((double ************)uStack_190)[4] + 0x43) =
         *(byte *)((int)ppppppppppppdVar55 + 3) & 3;
    if (pppppppppppdVar26 == (double ***********)0x0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x6a:
  case (double ***********)0x6b:
    uStack_190._0_4_ =
         (double ************)
         FUN_00055aa8(param_1,ppppppppppppdVar55[1],ppppppppppppdVar55[2],0xffffffff,0);
    if ((double ************)uStack_190 == (double ************)0x0) goto code_r0x00059e6a;
    unaff_r6 = (double ************)0x1;
    *(byte *)((int)(double ************)uStack_190 + 2) = 1;
    pppppppppppdVar26 = *ppppppppppppdVar50;
    *(byte *)((int)(double ************)uStack_190 + 5) =
         *(byte *)((int)(double ************)uStack_190 + 5) | 1;
    pppppppppppdVar26 =
         (double ***********)
         FUN_000493f0(pppppppppppdVar26,0,ppppppppppppdVar50,(double ************)uStack_190 + 5,
                      *(byte *)((int)ppppppppppppdVar55 + 3) | 5,0x41e);
    if ((pppppppppppdVar26 == (double ***********)0x0) &&
       (pppppppppppdVar26 = (double ***********)FUN_000438b4(((double ************)uStack_190)[5],1)
       , pppppppppppdVar26 == (double ***********)0x0)) {
      pppppppppppdVar27 = ppppppppppppdVar55[4];
      if (pppppppppppdVar27 == (double ***********)0x0) {
        unaff_r5 = ((double ************)uStack_190)[4];
        pppppppppppdVar26 =
             (double ***********)FUN_00032570(((double ************)uStack_190)[5],1,4,0,unaff_r5);
        *(byte *)((double ************)uStack_190 + 1) = 1;
        in_r12 = extraout_r12_x00141;
      }
      else {
        unaff_r5 = ((double ************)uStack_190)[5];
        unaff_r6 = (double ************)(*(byte *)((int)ppppppppppppdVar55 + 3) | 2);
        if (*(byte *)((int)unaff_r5 + 9) != 0) {
          FUN_0001f48c(unaff_r5);
        }
        pppppppppppdVar26 =
             (double ***********)FUN_000467e0(unaff_r5,&pppppppppppdStack_f8,unaff_r6);
        in_r12 = extraout_r12_x00119;
        if (*(byte *)((int)unaff_r5 + 9) != 0) {
          FUN_0001f6d0(unaff_r5);
          in_r12 = extraout_r12_x00120;
        }
        if (pppppppppppdVar26 == (double ***********)0x0) {
          unaff_r5 = ((double ************)uStack_190)[4];
          ((double ************)uStack_190)[6] = pppppppppppdVar27;
          pppppppppppdVar26 =
               (double ***********)
               FUN_00032570(((double ************)uStack_190)[5],pppppppppppdStack_f8,4,
                            pppppppppppdVar27,unaff_r5);
          in_r12 = extraout_r12_x00198;
        }
        *(byte *)((double ************)uStack_190 + 1) = 0;
      }
      if (pppppppppppdVar26 == (double ***********)0x0) {
        *(byte *)((int)(double ************)uStack_190 + 5) =
             *(byte *)((int)(double ************)uStack_190 + 5) & 0xfb |
             (*(byte *)((int)ppppppppppppdVar55 + 3) != 8) << 2;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        goto LAB_00058044;
      }
    }
    break;
  case (double ***********)0x6c:
    uVar62 = FUN_00055aa8(param_1,ppppppppppppdVar55[1],ppppppppppppdVar55[2],0xffffffff,1);
    iVar8 = (int)uVar62;
    if (iVar8 == 0) goto code_r0x00059e6a;
    pppppppppppdVar27 = ppppppppppppdVar55[3];
    pppppppppppdVar26 = ppppppppppppdVar55[4];
    *(double ************)(iVar8 + 0x18) = pppppppppppdVar26;
    if (*(byte *)(ppppppppppppdVar50 + 0x11) == 2) {
      pppppppppppdVar52 = (double ***********)0x0;
      iVar57 = 0x88;
    }
    else {
      iVar57 = 0x88;
      pppppppppppdVar52 = (double ***********)0x0;
      if (DAT_000992fc != 0) {
        pppppppppppdVar52 = ppppppppppppdVar50[0x23];
        iVar57 = (int)pppppppppppdVar52 * 0x48 + 0x88;
      }
    }
    sVar46 = (*(ushort *)((int)pppppppppppdVar26 + 6) + 5) * 4;
    iVar15 = iVar57 + sVar46;
    uStack_190._0_4_ =
         (double ************)
         FUN_0001d698(ppppppppppppdVar50,(int)((ulonglong)uVar62 >> 0x20),iVar15,iVar15 >> 0x1f);
    *(double *************)(iVar8 + 0x10) = (double ************)uStack_190;
    if ((double ************)uStack_190 == (double ************)0x0) {
code_r0x0005cb64:
      pppppppppppdVar27 = (double ***********)0x7;
      pppppppppdVar28 = param_1[0x1b];
      uStack_190._0_4_ =
           (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
      goto LAB_00058474;
    }
    unaff_r5 = (double ***********)(iVar57 + (int)(double ************)uStack_190);
    ((double ************)uStack_190)[7] = unaff_r5;
    memcpy(unaff_r5,*(void **)(iVar8 + 0x18),sVar46);
    unaff_r6 = (double ************)ppppppppppppdVar50[4];
    unaff_r5[3] = (double **********)0x0;
    if (pppppppppppdVar27 == (double ***********)0x0 || pppppppppppdVar52 != (double ***********)0x0
       ) {
      uVar49 = ((uint)pppppppppppdVar52 & 0xff) + 1;
      uVar36 = uVar49 & 0xff;
      pppppppppppdVar26 = (double ***********)unaff_r6[1][1][8];
      *(byte *)((int)(double ************)uStack_190 + 0x3a) = (char)pppppppppppdVar52 - 1;
      *(byte *)((int)(double ************)uStack_190 + 0x3b) = (byte)uVar49;
      ((double ************)uStack_190)[3] = pppppppppppdVar26;
      ((double ************)uStack_190)[6] = (double ***********)ppppppppppppdVar50;
      *(bool *)((int)(double ************)uStack_190 + 0x39) = 1 < uVar36;
      if (uVar36 != 0) goto code_r0x00059166;
    }
    else {
      pppppppppppdVar26 = unaff_r6[1];
      sVar2 = *(short *)((int)unaff_r5 + 6);
      sVar4 = (short)pppppppppppdVar27;
      *(short *)((int)unaff_r5 + 6) = sVar4;
      uVar36 = 1;
      ppppppppppdVar31 = pppppppppppdVar26[1];
      *(short *)(unaff_r5 + 2) = (*(short *)(unaff_r5 + 2) + sVar2) - sVar4;
      pppppppppppdVar26 = (double ***********)ppppppppppdVar31[8];
      *(byte *)((int)(double ************)uStack_190 + 0x39) = 0;
      ((double ************)uStack_190)[6] = (double ***********)ppppppppppppdVar50;
      ((double ************)uStack_190)[3] = pppppppppppdVar26;
      ((byte *)((int)(double ************)uStack_190 + 0x3a))[0] = 0xff;
      ((byte *)((int)(double ************)uStack_190 + 0x3a))[1] = 1;
code_r0x00059166:
      iVar8 = 0;
      ppppppppppppdVar20 = (double ************)uStack_190;
      do {
        iVar8 = iVar8 + 1;
        ppppppppppppdVar20 = ppppppppppppdVar20 + 0x12;
        *ppppppppppppdVar20 = (double ***********)(double ************)uStack_190;
      } while (iVar8 < (int)uVar36);
    }
    in_r12 = extraout_r12_28;
    if (*(byte *)(ppppppppppppdVar50 + 0x11) == 2) {
      if (0xc < (uint)*(ushort *)((int)unaff_r5 + 6) + (uint)*(ushort *)(unaff_r5 + 2)) {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        pppppppppppdVar26 = (double ***********)0x0;
        goto LAB_00058044;
      }
code_r0x0005d330:
      pppppppppppdVar26 = (double ***********)0x0;
    }
    else {
      ppppppppppdVar31 = unaff_r6[3][0x14];
      pppppppppppdVar27 = (double ***********)(DAT_000993d8 * (int)pppppppppppdVar26);
      if ((int)ppppppppppdVar31 < 0) {
        local_1f8 = (longlong)(int)ppppppppppdVar31 * -0x400;
      }
      else {
        local_1f8 = (longlong)(int)ppppppppppdVar31 * (longlong)(int)pppppppppppdVar26;
      }
      iVar8 = (int)((ulonglong)local_1f8 >> 0x20);
      *(double ************)uStack_190 = pppppppppppdVar27;
      unaff_r6 = (double ************)DAT_000993b8;
      bVar58 = 0x20000000 < (uint)local_1f8;
      if ((int)(-(uint)bVar58 - iVar8) < 0 != (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)bVar58)))
      {
        local_1f8 = 0x20000000;
      }
      if ((int)(double ***********)local_1f8 < (int)pppppppppppdVar27) {
        local_1f8._0_4_ = pppppppppppdVar27;
      }
      ((double ************)uStack_190)[1] = (double ***********)local_1f8;
      if (unaff_r6 != (double ************)0x0) {
        if ((uint)*(ushort *)(unaff_r5 + 2) + (uint)*(ushort *)((int)unaff_r5 + 6) < 0xd)
        goto code_r0x0005d330;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        pppppppppppdVar26 = (double ***********)0x0;
        goto LAB_00058044;
      }
      ((double ************)uStack_190)[0xd] = pppppppppppdVar26;
      pppppppppppdVar26 =
           (double ***********)FUN_0001c430(pppppppppppdVar26,(int)pppppppppppdVar26 >> 0x1f);
      uVar36 = (uint)*(ushort *)(unaff_r5 + 2) + (uint)*(ushort *)((int)unaff_r5 + 6);
      ((double ************)uStack_190)[10] = pppppppppppdVar26;
      in_r12 = extraout_r12_x00207;
      if (pppppppppppdVar26 != (double ***********)0x0) {
        if (uVar36 < 0xd) goto code_r0x0005d330;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        pppppppppppdVar26 = (double ***********)0x0;
        goto LAB_00058044;
      }
      if (0xc < uVar36) goto code_r0x0005cb64;
      pppppppppppdVar26 = (double ***********)0x7;
    }
    if (((double ***********)unaff_r5[5] == (double ***********)0x0) ||
       ((double ***********)unaff_r5[5] == ppppppppppppdVar50[2])) {
      *(byte *)((double ************)uStack_190 + 0xf) = 3;
    }
    if (pppppppppppdVar26 == (double ***********)0x0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x6d:
    ppppppppdVar7 = param_1[0x1c][(int)ppppppppppppdVar55[1]];
    pppppppdVar12 = ppppppppdVar7[8];
    pppppppdVar30 = ppppppppdVar7[9];
    uStack_190._0_4_ = (double ************)((int)pppppppdVar12 + 1);
    unaff_r5 = (double ***********)
               ((int)pppppppdVar30 + (uint)((double *******)0xfffffffe < pppppppdVar12));
    if (pppppppdVar30 != (double *******)0x0 || pppppppdVar12 != (double *******)0x0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    ppppppppdVar7[8] = (double *******)(double ************)uStack_190;
    ppppppppdVar7[9] = (double *******)unaff_r5;
    if (pppppppdVar30 != (double *******)0x0 || pppppppdVar12 != (double *******)0x0)
    goto LAB_00058044;
code_r0x0005878e:
    pppppppppppdVar52 = ppppppppppppdVar55[2];
code_r0x0005a1ae:
    ppppppppppppdVar55 = local_1ec + (int)pppppppppppdVar52 * 5;
    goto LAB_00058044;
  case (double ***********)0x6e:
    iVar8 = FUN_00055aa8(param_1,ppppppppppppdVar55[1],ppppppppppppdVar55[3],0xffffffff,3);
    if (iVar8 == 0) goto code_r0x00059e6a;
    *(undefined1 *)(iVar8 + 2) = 1;
    pppppppppppdVar27 = ppppppppppppdVar55[2];
    *(undefined1 *)(iVar8 + 4) = 1;
    *(double ************)(iVar8 + 0x10) = pppppppppppdVar27;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    in_r12 = extraout_r12_31;
    goto LAB_00058044;
  case (double ***********)0x6f:
    FUN_000559b8(param_1,param_1[0x1c][(int)ppppppppppppdVar55[1]]);
    param_1[0x1c][(int)ppppppppppppdVar55[1]] = (double ********)0x0;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    in_r12 = extraout_r12_30;
    goto LAB_00058044;
  default:
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x71:
    pppppppppdVar28 = param_1[0x17] + (int)ppppppppppppdVar55[2] * 10;
    if (((uint)pppppppppdVar28[2] & 0x2460) == 0) {
      *(undefined2 *)(pppppppppdVar28 + 2) = 4;
    }
    else {
      pppppppppdVar28 = (double *********)func_0x00027aec();
      in_r12 = extraout_r12_x00157;
    }
    ppppppppdVar7 = param_1[0x1c][(int)ppppppppppppdVar55[1]];
    uStack_190._0_4_ = (double ************)ppppppppdVar7[8];
    unaff_r5 = (double ***********)ppppppppdVar7[9];
    ppppppppdVar7[8] = (double *******)((int)(double ************)uStack_190 + 1);
    ppppppppdVar7[9] =
         (double *******)
         ((int)unaff_r5 + (uint)((double ************)0xfffffffe < (double ************)uStack_190))
    ;
    *pppppppppdVar28 = (double ********)(double ************)uStack_190;
    pppppppppdVar28[1] = (double ********)unaff_r5;
    unaff_r6 = (double ************)((int)(double ************)uStack_190 + 1);
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x72:
    pppppppppppdStack_140 = (double ***********)0x0;
    pppppppppdVar28 = param_1[0x17] + (int)ppppppppppppdVar55[2] * 10;
    pppppppppppdStack_f8 = (double ***********)0x0;
    pppppppppppdStack_f4 = (double ***********)0x0;
    if (((uint)pppppppppdVar28[2] & 0x2460) == 0) {
      *(undefined2 *)(pppppppppdVar28 + 2) = 4;
    }
    else {
      pppppppppdVar28 = (double *********)func_0x00027aec(pppppppppdVar28);
    }
    ppppppppdVar7 = param_1[0x1c][(int)ppppppppppppdVar55[1]];
    if ((int)((uint)*(byte *)((int)ppppppppdVar7 + 5) << 0x1e) < 0) {
      pppppppppppdVar27 = ppppppppppppdVar55[3];
      if (pppppppppppdVar27 == (double ***********)0x0) {
code_r0x0005c1fe:
        unaff_r6 = &pppppppppppdStack_f8;
        iVar8 = 100;
        while( true ) {
          sqlite3_randomness(8,unaff_r6);
          bVar58 = (double ***********)0xfffffffe < pppppppppppdStack_f8;
          pppppppppppdStack_f8 = (double ***********)((int)pppppppppppdStack_f8 + 1);
          pppppppppppdStack_f4 =
               (double ***********)(((uint)pppppppppppdStack_f4 & 0x3fffffff) + (uint)bVar58);
          uVar63 = ZEXT48(&pppppppppppdStack_140);
          pppppppppppdVar27 = (double ***********)FUN_00046c68(ppppppppdVar7[4]);
          uVar64 = CONCAT44(pppppppppppdStack_f4,pppppppppppdStack_f8);
          if (pppppppppppdVar27 != (double ***********)0x0) goto code_r0x00058c34;
          if (pppppppppppdStack_140 != (double ***********)0x0) break;
          iVar8 = iVar8 + -1;
          if (iVar8 == 0) goto code_r0x0005e5ac;
        }
        pppppppppppdVar26 = (double ***********)0x0;
        in_r12 = extraout_r12_x00126;
      }
      else {
code_r0x00059240:
        pppppppppdVar29 = param_1[0x2e];
        if (param_1[0x2e] == (double *********)0x0) {
          unaff_r6 = local_1f0 + (int)pppppppppppdVar27 * 10;
        }
        else {
          do {
            pppppppppdVar38 = pppppppppdVar29;
            pppppppppdVar29 = (double *********)pppppppppdVar38[1];
          } while (pppppppppdVar29 != (double *********)0x0);
          unaff_r6 = (double ************)(pppppppppdVar38[4] + (int)pppppppppppdVar27 * 10);
        }
        uVar63 = FUN_0001f8d8(unaff_r6);
        uVar64 = CONCAT44(pppppppppppdStack_f4,pppppppppppdStack_f8);
        iVar8 = (int)(uVar63 >> 0x20);
        *(ushort *)(unaff_r6 + 2) = *(ushort *)(unaff_r6 + 2) & 0x3e00 | 4;
        *(ulonglong *)unaff_r6 = uVar63;
        if ((uVar63 == 0x7fffffffffffffff) ||
           ((int)((uint)*(byte *)((int)ppppppppdVar7 + 5) << 0x1e) < 0)) {
code_r0x0005e5ac:
          pppppppppppdVar27 = (double ***********)0xd;
          goto code_r0x00058c34;
        }
        bVar58 = (double ***********)uVar63 < pppppppppppdStack_f8;
        if ((int)(iVar8 + (-(uint)bVar58 - (int)pppppppppppdStack_f4)) < 0 ==
            (SBORROW4(iVar8,(int)pppppppppppdStack_f4) !=
            SBORROW4(iVar8 - (int)pppppppppppdStack_f4,(uint)bVar58))) {
          uVar64 = uVar63 + 1;
        }
        *(ulonglong *)unaff_r6 = uVar64;
        in_r12 = extraout_r12_29;
      }
    }
    else {
      pppppppppppdVar27 = (double ***********)FUN_00043514(ppppppppdVar7[4],&pppppppppppdStack_140);
      if (pppppppppppdVar27 != (double ***********)0x0) goto code_r0x00058c34;
      if (pppppppppppdStack_140 == (double ***********)0x0) {
        unaff_r5 = (double ***********)ppppppppdVar7[4];
        FUN_0001be34(unaff_r5);
        pppppppppppdVar26 = (double ***********)unaff_r5[4];
        pppppppppppdStack_f4 = (double ***********)unaff_r5[5];
        pppppppppppdStack_f8 = pppppppppppdVar26;
        in_r12 = extraout_r12_x00199;
        if (pppppppppppdStack_f4 == (double ***********)0x7fffffff &&
            pppppppppppdVar26 == (double ***********)0xffffffff) {
          *(byte *)((int)ppppppppdVar7 + 5) = *(byte *)((int)ppppppppdVar7 + 5) | 2;
        }
        else {
          pppppppppppdStack_f8 = (double ***********)((int)pppppppppppdVar26 + 1);
          pppppppppppdStack_f4 =
               (double ***********)
               ((int)pppppppppppdStack_f4 +
               (uint)((double ***********)0xfffffffe < pppppppppppdVar26));
        }
      }
      else {
        pppppppppppdStack_f8 = (double ***********)0x1;
        pppppppppppdStack_f4 = (double ***********)0x0;
        in_r12 = extraout_r12_x00125;
      }
      uVar64 = CONCAT44(pppppppppppdStack_f4,pppppppppppdStack_f8);
      uVar63 = CONCAT44(unaff_r5,&pppppppppppdStack_140);
      pppppppppppdVar27 = ppppppppppppdVar55[3];
      if (pppppppppppdVar27 != (double ***********)0x0) {
        pppppppppppdVar26 = (double ***********)0x0;
        goto code_r0x00059240;
      }
      if ((int)((uint)*(byte *)((int)ppppppppdVar7 + 5) << 0x1e) < 0) goto code_r0x0005c1fe;
      pppppppppppdVar26 = (double ***********)0x0;
    }
    unaff_r5 = (double ***********)(uVar63 >> 0x20);
    *(undefined1 *)((int)ppppppppdVar7 + 3) = 0;
    ppppppppdVar7[0xe] = (double *******)0x0;
    *(ulonglong *)pppppppppdVar28 = uVar64;
    uStack_190._0_4_ = (double ************)uVar63;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x73:
  case (double ***********)0x74:
    pppppppppppdVar26 = (double ***********)param_1[0x1c];
    ppppppppppdVar31 = pppppppppppdVar26[(int)ppppppppppppdVar55[1]];
    ppppppppppppdVar20 = (double ************)ppppppppppppdVar55[1];
    if (pppppppppppdVar52 == (double ***********)0x73) {
      pppppppppppdVar26 = ppppppppppppdVar55[3];
      ppppppppppppdVar20 = local_1f0;
    }
    ppppppppppppdVar22 = local_1f0 + (int)ppppppppppppdVar55[2] * 10;
    if (pppppppppppdVar52 == (double ***********)0x73) {
      pppppppppppdVar27 = ppppppppppppdVar20[(int)pppppppppppdVar26 * 10];
      pppppppppppdVar26 = (ppppppppppppdVar20 + (int)pppppppppppdVar26 * 10)[1];
    }
    else {
      pppppppppppdVar27 = ppppppppppppdVar55[3];
      pppppppppppdVar26 = (double ***********)((int)pppppppppppdVar27 >> 0x1f);
    }
    uStack_f0 = (ushort)pppppppppppdVar27;
    uStack_ee = (undefined1)((uint)pppppppppppdVar27 >> 0x10);
    cStack_ed = (char)((uint)pppppppppppdVar27 >> 0x18);
    sStack_ec = (short)pppppppppppdVar26;
    bStack_ea = (byte)((uint)pppppppppppdVar26 >> 0x10);
    bStack_e9 = (byte)((uint)pppppppppppdVar26 >> 0x18);
    if (*(byte *)((int)ppppppppppppdVar55 + 1) == 0xec) {
      if (ppppppppppppdVar50[0x37] == (double ***********)0x0) {
        uVar36 = (uint)*(byte *)((int)ppppppppppppdVar55 + 3);
        uStack_190._0_4_ = (double ************)0x0;
        ppppppppppppdVar20 = (double ************)0x0;
        pppppppppppdVar52 = (double ***********)0x0;
      }
      else {
        uVar36 = (uint)*(byte *)((int)ppppppppppppdVar55 + 3);
        pppppppppppdVar52 = ppppppppppppdVar55[4];
        ppppppppppppdVar20 =
             (double ************)ppppppppppppdVar50[4][*(char *)((int)ppppppppppdVar31 + 1) * 4];
        if ((*(byte *)((int)ppppppppppppdVar55 + 3) & 4) == 0) {
          uStack_190._0_4_ = (double ************)0x12;
        }
        else {
          uStack_190._0_4_ = (double ************)0x17;
        }
      }
    }
    else {
      uVar36 = (uint)*(byte *)((int)ppppppppppppdVar55 + 3);
      uStack_190._0_4_ = (double ************)0x0;
      pppppppppppdVar52 = (double ***********)0x0;
      ppppppppppppdVar20 = (double ************)0x0;
    }
    if ((int)(uVar36 << 0x1f) < 0) {
      param_1[0xb] = (double *********)((int)param_1[0xb] + 1);
    }
    if ((int)(uVar36 << 0x1e) < 0) {
      ppppppppppppdVar50[8] = pppppppppppdVar27;
      ppppppppppppdVar50[9] = pppppppppppdVar26;
      local_1e8 = pppppppppppdVar27;
      local_1e4 = pppppppppppdVar26;
    }
    uVar45 = *(ushort *)(ppppppppppppdVar22 + 2);
    if ((int)((uint)uVar45 << 0x1f) < 0) {
      pppppppppppdStack_e8 = (double ***********)0x0;
      pppppppppppdStack_e4 = (double ***********)0x0;
    }
    else {
      pppppppppppdStack_e4 = ppppppppppppdVar22[3];
      pppppppppppdStack_e8 = ppppppppppppdVar22[4];
    }
    pppppppppdVar28 = (double *********)0x0;
    if ((uVar36 & 0x10) != 0) {
      pppppppppdVar28 = ppppppppppdVar31[7];
    }
    pppppppppppdVar26 = (double ***********)(uVar45 & 0x4000);
    if ((uVar45 & 0x4000) != 0) {
      pppppppppppdVar26 = *ppppppppppppdVar22;
    }
    pppppppppppdStack_f8 = (double ***********)0x0;
    uStack_e0 = CONCAT44(uStack_e0._4_4_,pppppppppppdVar26);
    pppppppppppdVar26 =
         (double ***********)
         FUN_00047640(ppppppppppdVar31[4],&pppppppppppdStack_f8,(uVar36 & 0xf) >> 3,pppppppppdVar28)
    ;
    *(undefined1 *)((int)ppppppppppdVar31 + 3) = 0;
    ppppppppppdVar31[0xe] = (double *********)0x0;
    pppppppppppdVar42 = local_1e4;
    if (pppppppppppdVar26 == (double ***********)0x0) {
      unaff_r5 = ppppppppppppdVar50[0x37];
      unaff_r6 = ppppppppppppdVar20;
      in_r12 = extraout_r12_15;
      if (unaff_r5 != (double ***********)0x0 &&
          (double ************)uStack_190 != (double ************)0x0) {
        unaff_r6 = (double ************)CONCAT13(cStack_ed,CONCAT12(uStack_ee,uStack_f0));
        (*(code *)unaff_r5)(ppppppppppppdVar50[0x36],(double ************)uStack_190,
                            ppppppppppppdVar20,*pppppppppppdVar52,unaff_r6,
                            CONCAT13(bStack_e9,CONCAT12(bStack_ea,sStack_ec)));
        in_r12 = extraout_r12_16;
      }
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x75:
    unaff_r5 = ppppppppppppdVar55[2];
    uStack_190._0_4_ = (double ************)param_1[0x1c][(int)ppppppppppppdVar55[1]];
    if (*(byte *)((int)ppppppppppppdVar55 + 1) == 0xec) {
      if (ppppppppppppdVar50[0x37] == (double ***********)0x0) {
        uVar36 = (uint)*(byte *)((int)ppppppppppppdVar55 + 3);
        unaff_r6 = (double ************)0x0;
        pppppppppppdVar26 = (double ***********)0x0;
      }
      else {
        uVar36 = (uint)*(byte *)((int)ppppppppppppdVar55 + 3);
        pppppppppppdVar26 = ppppppppppppdVar55[4];
        unaff_r6 = (double ************)
                   ppppppppppppdVar50[4]
                   [(char)*(byte *)((int)(double ************)uStack_190 + 1) * 4];
        if (((int)(uVar36 << 0x1e) < 0) && (*(byte *)((double ************)uStack_190 + 1) != 0)) {
          pppppppppppdVar52 = ((double ************)uStack_190)[4];
          FUN_0001be34(pppppppppppdVar52);
          pppppppppppdVar27 = (double ***********)pppppppppppdVar52[5];
          ((double ************)uStack_190)[10] = (double ***********)pppppppppppdVar52[4];
          ((double ************)uStack_190)[0xb] = pppppppppppdVar27;
          uVar36 = (uint)*(byte *)((int)ppppppppppppdVar55 + 3);
        }
      }
    }
    else {
      uVar36 = (uint)*(byte *)((int)ppppppppppppdVar55 + 3);
      pppppppppppdVar26 = (double ***********)0x0;
      unaff_r6 = (double ************)0x0;
    }
    pppppppppppdVar27 =
         (double ***********)FUN_000471d4(((double ************)uStack_190)[4],uVar36);
    ((double ************)uStack_190)[0xe] = (double ***********)0x0;
    if (pppppppppppdVar27 != (double ***********)0x0) {
code_r0x0005e924:
      pppppppppdVar28 = param_1[0x1b];
      uStack_190._0_4_ =
           (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
      goto LAB_00058474;
    }
    in_r12 = extraout_r12_33;
    if (((uint)unaff_r5 & 1) == 0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      pppppppppppdVar26 = (double ***********)((uint)unaff_r5 & 1);
    }
    else {
      unaff_r5 = ppppppppppppdVar50[0x37];
      param_1[0xb] = (double *********)((int)param_1[0xb] + 1);
      if (unaff_r5 == (double ***********)0x0) {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        pppppppppppdVar26 = (double ***********)0x0;
      }
      else {
        bVar25 = *(byte *)((int)pppppppppppdVar26 + 0x2a);
        in_r12 = (double **********)(bVar25 & 0x20);
        if ((bVar25 & 0x20) == 0) {
          ppppppppppppdVar20 = (double ************)((double ************)uStack_190)[10];
          (*(code *)unaff_r5)(ppppppppppppdVar50[0x36],9,unaff_r6,*pppppppppppdVar26,
                              ppppppppppppdVar20,((double ************)uStack_190)[0xb]);
          unaff_r6 = ppppppppppppdVar20;
          ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
          in_r12 = extraout_r12_34;
          pppppppppppdVar26 = (double ***********)(bVar25 & 0x20);
        }
        else {
          ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
          pppppppppppdVar26 = (double ***********)0x0;
        }
      }
    }
    goto LAB_00058044;
  case (double ***********)0x76:
    pppppppppppdVar27 = (double ***********)param_1[0xb];
    ppppppppppppdVar50[0x16] = pppppppppppdVar27;
    ppppppppppppdVar50[0x17] =
         (double ***********)((int)ppppppppppppdVar50[0x17] + (int)pppppppppppdVar27);
    param_1[0xb] = (double *********)0x0;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x77:
    pppppppppppdVar26 = ppppppppppppdVar55[3];
    uStack_190._0_4_ = (double ************)ppppppppppppdVar55[4];
    unaff_r6 = (double ************)param_1[0x1c][(int)ppppppppppppdVar55[1]][4];
    pppppppdVar12 = param_1[0x1c][(int)ppppppppppppdVar55[1]][6];
    unaff_r5 = unaff_r6[8];
    if (unaff_r5 == (double ***********)0x0) {
      unaff_r5 = (double ***********)FUN_0001d650(pppppppdVar12,0,0,&pppppppppppdStack_f8);
      unaff_r6[8] = unaff_r5;
      if (unaff_r5 == (double ***********)0x0) goto code_r0x0005cb64;
      *(short *)(unaff_r5 + 2) = (short)(double ************)uStack_190;
    }
    if (*(byte *)(unaff_r6 + 0xe) == 0) {
      ppppppppppdVar31 = (double **********)(unaff_r6[9] + 2);
      pppppppppdVar28 = (double *********)*unaff_r6[9];
    }
    else {
      if (*(byte *)((int)unaff_r6 + 0x39) == 0) {
        ppppppppppdVar31 = unaff_r6[5][3] + (int)unaff_r6[5][2][1] * 0xe;
      }
      else {
        ppppppppppdVar31 = (double **********)unaff_r6[4];
      }
      pppppppppdVar28 = ppppppppppdVar31[5];
      ppppppppppdVar31 = (double **********)ppppppppppdVar31[8];
    }
    FUN_00024064(pppppppdVar12 + 1,pppppppdVar12 + 3,pppppppppdVar28,ppppppppppdVar31,unaff_r5);
    if (0 < (int)(double ************)uStack_190) {
      pppppppppppdVar27 = (double ***********)unaff_r5[1];
      ppppppppppppdVar20 = (double ************)0x0;
      do {
        in_r12 = extraout_r12_x00117;
        if ((int)((uint)*(ushort *)(pppppppppppdVar27 + 2) << 0x1f) < 0) goto code_r0x00059ac4;
        ppppppppppppdVar20 = (double ************)((int)ppppppppppppdVar20 + 1);
        pppppppppppdVar27 = pppppppppppdVar27 + 10;
      } while ((double ************)uStack_190 != ppppppppppppdVar20);
    }
    iVar8 = FUN_00032d88(local_1f0[(int)pppppppppppdVar26 * 10 + 3],
                         local_1f0[(int)pppppppppppdVar26 * 10 + 4],unaff_r5,0);
    in_r12 = extraout_r12_x00118;
    if (iVar8 == 0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      pppppppppppdVar26 = (double ***********)0x0;
      goto LAB_00058044;
    }
code_r0x00059ac4:
    pppppppppppdVar52 = ppppppppppppdVar55[2];
    pppppppppppdVar26 = (double ***********)0x0;
    goto code_r0x0005a1ae;
  case (double ***********)0x78:
    pppppppdVar12 = param_1[0x1c][(int)ppppppppppppdVar55[1]][4];
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[2] * 10;
    if (*(char *)(pppppppdVar12 + 0xe) == '\0') {
      unaff_r5 = (double ***********)(pppppppdVar12[9] + 2);
      pppppppppppdVar26 = (double ***********)*pppppppdVar12[9];
    }
    else {
      if (*(char *)((int)pppppppdVar12 + 0x39) == '\0') {
        ppppppdVar35 = (double ******)(pppppppdVar12[5][3] + (int)pppppppdVar12[5][2][1] * 0xe);
      }
      else {
        ppppppdVar35 = pppppppdVar12[4];
      }
      pppppppppppdVar26 = (double ***********)ppppppdVar35[5];
      unaff_r5 = (double ***********)ppppppdVar35[8];
    }
    if ((int)((double ************)uStack_190)[6] < (int)pppppppppppdVar26) {
      iVar8 = FUN_0002ba58((double ************)uStack_190,pppppppppppdVar26);
      if (iVar8 != 0) goto code_r0x0005cb64;
      uVar45 = *(ushort *)((double ************)uStack_190 + 2);
      pppppppppppdVar27 = ((double ************)uStack_190)[4];
    }
    else {
      pppppppppppdVar27 = ((double ************)uStack_190)[5];
      uVar45 = 0;
      ((double ************)uStack_190)[4] = pppppppppppdVar27;
    }
    ((double ************)uStack_190)[3] = pppppppppppdVar26;
    *(ushort *)((double ************)uStack_190 + 2) = uVar45 & 0x3e00 | 0x10;
    memcpy(pppppppppppdVar27,unaff_r5,(size_t)pppppppppppdVar26);
    param_1[0x1c][(int)ppppppppppppdVar55[3]][0xe] = (double *******)0x0;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    in_r12 = extraout_r12_x00115;
    pppppppppppdVar26 = (double ***********)0x0;
    goto LAB_00058044;
  case (double ***********)0x79:
  case (double ***********)0x7a:
    unaff_r6 = (double ************)param_1[0x1c][(int)ppppppppppppdVar55[1]];
    unaff_r5 = unaff_r6[4];
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[2] * 10;
    FUN_0001be34(unaff_r5);
    pppppppppppdVar26 = (double ***********)unaff_r5[7];
    if (ppppppppppppdVar50[0x18] < pppppppppppdVar26) goto code_r0x0005ca56;
    pppppppppppdVar27 = pppppppppppdVar26;
    if (pppppppppppdVar26 < (double ***********)0x20) {
      pppppppppppdVar27 = (double ***********)0x20;
    }
    if ((int)((double ************)uStack_190)[6] < (int)pppppppppppdVar27) {
      iVar8 = FUN_0002ba58((double ************)uStack_190);
      if (iVar8 != 0) goto code_r0x00059e6a;
      uVar45 = *(ushort *)((double ************)uStack_190 + 2);
      pppppppppppdVar27 = ((double ************)uStack_190)[4];
    }
    else {
      pppppppppppdVar27 = ((double ************)uStack_190)[5];
      uVar45 = 0;
      ((double ************)uStack_190)[4] = pppppppppppdVar27;
    }
    ((double ************)uStack_190)[3] = pppppppppppdVar26;
    *(ushort *)((double ************)uStack_190 + 2) = uVar45 & 0x3e00 | 0x10;
    if (*(byte *)(unaff_r6 + 1) == 0) {
      pppppppppppdVar26 = (double ***********)FUN_000463e0(unaff_r5);
      in_r12 = extraout_r12_14;
    }
    else {
      pppppppppppdVar26 =
           (double ***********)FUN_00047acc(unaff_r5,0,pppppppppppdVar26,pppppppppppdVar27);
      in_r12 = extraout_r12_x00121;
    }
    if (pppppppppppdVar26 == (double ***********)0x0) {
      *(byte *)((int)(double ************)uStack_190 + 10) = 1;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x7b:
    unaff_r5 = (double ***********)(param_1[0x17] + (int)ppppppppppppdVar55[2] * 10);
    if (((uint)unaff_r5[2] & 0x2460) == 0) {
      *(undefined2 *)(unaff_r5 + 2) = 4;
    }
    else {
      unaff_r5 = (double ***********)func_0x00027aec(unaff_r5);
      in_r12 = extraout_r12_x00152;
    }
    uStack_190._0_4_ = (double ************)param_1[0x1c][(int)ppppppppppppdVar55[1]];
    if (*(byte *)((int)(double ************)uStack_190 + 2) == 0) {
      if (*(byte *)((int)(double ************)uStack_190 + 3) == 0) {
        if (*(byte *)(double ************)uStack_190 == 2) {
          ppppppppppppdVar20 = (double ************)uStack_190 + 4;
          uStack_190._0_4_ = (double ************)**ppppppppppppdVar20;
          pppppppppppdVar26 =
               (double ***********)
               (*(code *)(*(double ************)uStack_190)[0xc])
                         (*ppppppppppppdVar20,&pppppppppppdStack_f8);
          in_r12 = extraout_r12_x00201;
          if (((double ************)uStack_190)[2] != (double ***********)0x0) {
            FUN_00023e0c(param_1,param_1 + 0x1b,(double ************)uStack_190 + 2);
            in_r12 = extraout_r12_x00202;
          }
          if (pppppppppppdVar26 != (double ***********)0x0) break;
          pppppppppppdVar27 = pppppppppppdStack_f8;
          pppppppppppdVar52 = pppppppppppdStack_f4;
        }
        else {
          unaff_r6 = (double ************)((double ************)uStack_190)[4];
          if (*(byte *)((int)unaff_r6 + 0x42) != 1) {
            pppppppppppdVar26 = (double ***********)FUN_000475c8((double ************)uStack_190);
            if (pppppppppppdVar26 != (double ***********)0x0) break;
            in_r12 = extraout_r12_x00217;
            if (*(byte *)((int)(double ************)uStack_190 + 2) != 0) goto code_r0x0005ba54;
            unaff_r6 = (double ************)((double ************)uStack_190)[4];
          }
          pppppppppppdVar26 = (double ***********)0x0;
          FUN_0001be34(unaff_r6);
          pppppppppppdVar27 = unaff_r6[4];
          pppppppppppdVar52 = unaff_r6[5];
          in_r12 = extraout_r12_32;
        }
      }
      else {
        pppppppppppdVar27 = ((double ************)uStack_190)[10];
        pppppppppppdVar52 = ((double ************)uStack_190)[0xb];
      }
      *unaff_r5 = (double **********)pppppppppppdVar27;
      unaff_r5[1] = (double **********)pppppppppppdVar52;
    }
    else {
code_r0x0005ba54:
      *(undefined2 *)(unaff_r5 + 2) = 1;
    }
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x7c:
    ppppppppdVar7 = param_1[0x1c][(int)ppppppppppppdVar55[1]];
    bVar25 = *(byte *)ppppppppdVar7;
    uStack_190._0_4_ = (double ************)(uint)bVar25;
    *(byte *)((int)ppppppppdVar7 + 2) = 1;
    ppppppppdVar7[0xe] = (double *******)0x0;
    if ((double ************)uStack_190 == (double ************)0x0) {
      unaff_r5 = (double ***********)ppppppppdVar7[4];
      sqlite3_free(unaff_r5[0xc]);
      unaff_r5[0xc] = (double **********)0x0;
      *(byte *)((int)unaff_r5 + 0x42) = bVar25;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_x00158;
    }
    else {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    goto LAB_00058044;
  case (double ***********)0x7d:
  case (double ***********)0x7e:
    unaff_r5 = (double ***********)param_1[0x1c][(int)ppppppppppppdVar55[1]];
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[2] * 10;
    if ((int)((uint)*(byte *)((int)ppppppppppppdVar55 + 3) << 0x1f) < 0) {
      param_1[0xb] = (double *********)((int)param_1[0xb] + 1);
    }
    if ((int)((uint)*(ushort *)((double ************)uStack_190 + 2) << 0x11) < 0) {
      pppppppppppdVar26 = (double ***********)FUN_0002bc4c((double ************)uStack_190);
      if (pppppppppppdVar26 != (double ***********)0x0) break;
      pppppppppppdVar52 = (double ***********)(uint)*(byte *)ppppppppppppdVar55;
    }
    if (pppppppppppdVar52 == (double ***********)0x7d) {
      unaff_r5 = (double ***********)unaff_r5[4];
      pppppppppppdVar26 =
           (double ***********)(uint)*(byte *)((int)((double ************)uStack_190)[4] + 1);
      if ((int)pppppppppppdVar26 << 0x18 < 0) {
        FUN_0001e318((int)((double ************)uStack_190)[4] + 1,&pppppppppppdStack_f8);
      }
      else {
        pppppppppppdStack_f8 = pppppppppppdVar26;
      }
      if (pppppppppppdStack_f8 == (double ***********)0x7 ||
          (byte *)0x8 < (byte *)((int)pppppppppppdStack_f8 + -1)) {
        if (((int)pppppppppppdStack_f8 < 0xb) || (-1 < (int)pppppppppppdStack_f8 << 0x1f)) {
          *(byte *)(unaff_r5 + 0xf) = 0;
        }
        else {
          *(byte *)(unaff_r5 + 0xf) = *(byte *)(unaff_r5 + 0xf) & 2;
        }
      }
      else {
        *(byte *)(unaff_r5 + 0xf) = *(byte *)(unaff_r5 + 0xf) & 1;
      }
      pppppppppppdVar27 = ((double ************)uStack_190)[3];
      iVar8 = 1;
      pppppppppppdVar52 = pppppppppppdVar27 + 2;
      uVar36 = (uint)pppppppppppdVar27 >> 7 | ((int)pppppppppppdVar27 >> 0x1f) << 0x19;
      uVar49 = (uint)((int)pppppppppppdVar27 >> 0x1f) >> 7;
      if (uVar36 != 0 || uVar49 != 0) {
        do {
          iVar8 = iVar8 + 1;
          uVar36 = uVar36 >> 7 | uVar49 << 0x19;
          uVar49 = uVar49 >> 7;
        } while (uVar36 != 0 || uVar49 != 0);
      }
      ppppppppppdVar31 = unaff_r5[1];
      unaff_r6 = (double ************)(iVar8 + (int)pppppppppppdVar27);
      if (ppppppppppdVar31 == (double **********)0x0) {
        ppppppppppdVar37 = unaff_r5[10];
        pppppppppppdVar26 = (double ***********)0x0;
        ppppppppppppdVar20 = (double ************)((int)unaff_r5[0xb] + (int)unaff_r6);
code_r0x0005daac:
        unaff_r5[0xb] = (double **********)ppppppppppppdVar20;
        if ((int)unaff_r5[2] < (int)unaff_r6) {
code_r0x0005dab4:
          unaff_r5[2] = (double **********)unaff_r6;
        }
        if (ppppppppppdVar37 == (double **********)0x0) goto code_r0x0005e67c;
        ppppppppppdVar16 = unaff_r5[0xc];
code_r0x0005dabe:
        ppppppppppdVar40 = unaff_r5[0xd];
        ppppppppppdVar31 = (double **********)((int)pppppppppppdVar52 + (int)ppppppppppdVar16);
        ppppppppppdVar44 = unaff_r5[9];
        if ((int)ppppppppppdVar40 < (int)ppppppppppdVar31) {
          ppppppppppdVar16 = (double **********)((int)ppppppppppdVar40 << 1);
          iVar8 = (int)ppppppppppdVar44 - (int)ppppppppppdVar37;
          ppppppppppdVar40 = (double **********)((int)ppppppppppdVar40 * 2);
          while ((int)ppppppppppdVar40 < (int)ppppppppppdVar31) {
            ppppppppppdVar16 = (double **********)((int)ppppppppppdVar16 * 2);
            ppppppppppdVar40 = ppppppppppdVar16;
          }
          ppppppppppdVar40 = unaff_r5[1];
          if ((int)ppppppppppdVar16 <= (int)unaff_r5[1]) {
            ppppppppppdVar40 = ppppppppppdVar16;
          }
          if ((int)ppppppppppdVar31 < (int)ppppppppppdVar40) {
            ppppppppppdVar31 = ppppppppppdVar40;
          }
          ppppppppppdVar37 =
               (double **********)
               FUN_0001d348(ppppppppppdVar37,ppppppppppdVar37,ppppppppppdVar31,
                            (int)ppppppppppdVar31 >> 0x1f);
          if (ppppppppppdVar37 != (double **********)0x0) {
            ppppppppppdVar44 = (double **********)(iVar8 + (int)ppppppppppdVar37);
            ppppppppppdVar40 = (double **********)((int)ppppppppppdVar37 + (int)unaff_r5[0xc]);
            unaff_r5[10] = ppppppppppdVar37;
            unaff_r5[9] = ppppppppppdVar44;
            unaff_r5[0xc] =
                 (double **********)
                 ((int)unaff_r5[0xc] + ((int)pppppppppppdVar27 + 0xfU & 0xfffffff8));
            unaff_r5[0xd] = ppppppppppdVar31;
            goto code_r0x0005df72;
          }
          goto code_r0x0005eda4;
        }
        ppppppppppdVar40 = (double **********)((int)ppppppppppdVar37 + (int)ppppppppppdVar16);
        unaff_r5[0xc] =
             (double **********)
             (((int)pppppppppppdVar27 + 0xfU & 0xfffffff8) + (int)ppppppppppdVar16);
        unaff_r6 = (double ************)0x0;
        if (ppppppppppdVar44 != (double **********)0x0) {
code_r0x0005df72:
          unaff_r6 = (double ************)((int)ppppppppppdVar44 - (int)ppppppppppdVar37);
          ppppppppppdVar40[1] = (double *********)unaff_r6;
        }
      }
      else {
        ppppppppppdVar37 = unaff_r5[10];
        if (ppppppppppdVar37 != (double **********)0x0) {
          ppppppppppdVar16 = unaff_r5[0xc];
          if ((ppppppppppdVar16 != (double **********)0x0) &&
             ((int)ppppppppppdVar31 < (int)pppppppppppdVar52 + (int)ppppppppppdVar16))
          goto code_r0x0005e094;
          unaff_r5[0xb] = (double **********)((int)unaff_r5[0xb] + (int)unaff_r6);
          if ((int)unaff_r5[2] < (int)unaff_r6) goto code_r0x0005e550;
          pppppppppppdVar26 = (double ***********)0x0;
          goto code_r0x0005dabe;
        }
        ppppppppppdVar16 = unaff_r5[0xb];
        if (((int)ppppppppppdVar31 < (int)ppppppppppdVar16) ||
           (((int)*unaff_r5 < (int)ppppppppppdVar16 && (DAT_0009a1f0._4_4_ != 0)))) {
code_r0x0005e094:
          pppppppppppdVar26 = (double ***********)FUN_00025714(unaff_r5);
          ppppppppppdVar37 = unaff_r5[10];
          unaff_r5[0xc] = (double **********)0x0;
          ppppppppppppdVar20 = unaff_r6;
          goto code_r0x0005daac;
        }
        unaff_r5[0xb] = (double **********)((int)ppppppppppdVar16 + (int)unaff_r6);
        if ((int)unaff_r5[2] < (int)unaff_r6) {
code_r0x0005e550:
          pppppppppppdVar26 = (double ***********)0x0;
          goto code_r0x0005dab4;
        }
        pppppppppppdVar26 = (double ***********)0x0;
code_r0x0005e67c:
        ppppppppppdVar40 =
             (double **********)FUN_0001c430(pppppppppppdVar52,(int)pppppppppppdVar52 >> 0x1f);
        if (ppppppppppdVar40 == (double **********)0x0) {
code_r0x0005eda4:
          pppppppppppdVar27 = (double ***********)0x7;
          goto code_r0x00058c34;
        }
        ppppppppppdVar40[1] = (double *********)unaff_r5[9];
      }
      memcpy(ppppppppppdVar40 + 2,((double ************)uStack_190)[4],
             (size_t)((double ************)uStack_190)[3]);
      *ppppppppppdVar40 = (double *********)((double ************)uStack_190)[3];
      unaff_r5[9] = ppppppppppdVar40;
      in_r12 = extraout_r12_x00188;
    }
    else {
      pppppppppppdVar26 = ((double ************)uStack_190)[3];
      pppppppppppdStack_f8 = ((double ************)uStack_190)[4];
      uStack_f0 = (ushort)pppppppppppdVar26;
      uStack_ee = (undefined1)((uint)pppppppppppdVar26 >> 0x10);
      cStack_ed = (char)((uint)pppppppppppdVar26 >> 0x18);
      sStack_ec = (short)((int)pppppppppppdVar26 >> 0x1f);
      bStack_ea = cStack_ed >> 7;
      pppppppppppdVar26 = (double ***********)(*(byte *)((int)ppppppppppppdVar55 + 3) & 0x10);
      if ((*(byte *)((int)ppppppppppppdVar55 + 3) & 0x10) != 0) {
        pppppppppppdVar26 = (double ***********)unaff_r5[7];
      }
      bStack_e9 = bStack_ea;
      pppppppppppdVar26 =
           (double ***********)
           FUN_00047640(unaff_r5[4],&pppppppppppdStack_f8,ppppppppppppdVar55[3],pppppppppppdVar26);
      unaff_r5[0xe] = (double **********)0x0;
      in_r12 = extraout_r12_20;
    }
    if (pppppppppppdVar26 == (double ***********)0x0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x7f:
    unaff_r5 = (double ***********)param_1[0x1c][(int)ppppppppppppdVar55[1]];
    unaff_r6 = (double ************)unaff_r5[4];
    pppppppppppdStack_f8 = (double ***********)unaff_r5[6];
    uStack_ee = 0;
    uStack_f0 = (ushort)ppppppppppppdVar55[3];
    pppppppppppdStack_f4 = (double ***********)(local_1f0 + (int)ppppppppppppdVar55[2] * 10);
    pppppppppppdVar26 =
         (double ***********)
         FUN_00046c68(unaff_r6,&pppppppppppdStack_f8,0,0,0,&pppppppppppdStack_140);
    if (pppppppppppdVar26 == (double ***********)0x0) {
      in_r12 = extraout_r12_69;
      if (pppppppppppdStack_140 == (double ***********)0x0) {
        pppppppppppdVar27 = (double ***********)FUN_000471d4(unaff_r6,4);
        in_r12 = extraout_r12_x00181;
        if (pppppppppppdVar27 != (double ***********)0x0) goto code_r0x00058c34;
      }
      unaff_r5[0xe] = (double **********)0x0;
      uStack_190._0_4_ = &pppppppppppdStack_140;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x80:
  case (double ***********)0x81:
    unaff_r5 = (double ***********)param_1[0x1c][(int)ppppppppppppdVar55[1]];
    if (*(char *)((int)unaff_r5[4] + 0x42) != '\x01') {
      pppppppppppdVar26 = (double ***********)FUN_000475c8(unaff_r5);
      in_r12 = extraout_r12_x00151;
      if (pppppppppppdVar26 != (double ***********)0x0) break;
    }
    bVar25 = *(byte *)((int)unaff_r5 + 2);
    unaff_r6 = (double ************)(uint)bVar25;
    if (unaff_r6 != (double ************)0x0) {
      uVar45 = *(ushort *)(local_1f0 + (int)ppppppppppppdVar55[2] * 10 + 2);
      if ((uVar45 & 0x2460) == 0) {
        *(undefined2 *)(local_1f0 + (int)ppppppppppppdVar55[2] * 10 + 2) = 1;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        pppppppppppdVar26 = (double ***********)(uVar45 & 0x2460);
      }
      else {
        FUN_00026e98();
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        in_r12 = extraout_r12_19;
        pppppppppppdVar26 = (double ***********)0x0;
      }
      goto LAB_00058044;
    }
    pppppppppppdVar26 = (double ***********)unaff_r5[4];
    FUN_0001be34(pppppppppppdVar26);
    uStack_138 = CONCAT22(uStack_138._2_2_,(ushort)bVar25);
    ppppppppppppdStack_128 = unaff_r6;
    ppppppppppppdStack_120 = ppppppppppppdVar50;
    pppppppppppdVar26 =
         (double ***********)
         FUN_00047ba0(pppppppppppdVar26,0,pppppppppppdVar26[7],1,&pppppppppppdStack_140);
    if (pppppppppppdVar26 == (double ***********)0x0) {
      if ((int)(uint)*(byte *)pppppppppppdStack_130 << 0x18 < 0) {
        unaff_r6 = &pppppppppppdStack_15c;
        FUN_0001e318(pppppppppppdStack_130,unaff_r6);
      }
      else {
        pppppppppppdStack_15c = (double ***********)(uint)*(byte *)pppppppppppdStack_130;
      }
      if ((pppppppppppdStack_15c < (double ************)0x3) ||
         ((int)ppppppppppdStack_134 < (int)pppppppppppdStack_15c)) {
code_r0x0005db50:
        if (((uStack_138 & 0x2460) != 0) || (ppppppppppppdStack_128 != (double ************)0x0)) {
          FUN_00026f04(&pppppppppppdStack_140);
        }
        pppppppppppdVar27 = (double ***********)FUN_00032260("sqlite3_value_type");
        if (pppppppppppdVar27 != (double ***********)0x0) goto code_r0x0005e924;
        dVar60 = 0.0;
        in_r12 = extraout_r12_x00190;
      }
      else {
        pppppppppppdVar27 =
             (double ***********)
             (uint)*(byte *)((int)pppppppppppdStack_130 + (int)((int)pppppppppppdStack_15c + -1));
        if ((int)pppppppppppdVar27 << 0x18 < 0) {
          FUN_0001e318((byte *)((int)pppppppppppdStack_130 + (int)pppppppppppdStack_15c + -1),
                       apppppppppppdStack_148);
        }
        else {
          apppppppppppdStack_148[0] = pppppppppppdVar27;
        }
        if (((code *)0x8 < (code *)((int)apppppppppppdStack_148[0] + -1) ||
             apppppppppppdStack_148[0] == (double ***********)0x7) ||
           (unaff_r6 = (double ************)
                       (uint)(byte)*(code *)(apppppppppppdStack_148[0] + 0x2162d),
           ppppppppppdStack_134 < (double **********)((int)unaff_r6 + (int)pppppppppppdStack_15c)))
        goto code_r0x0005db50;
        FUN_0001b220((byte *)(((int)ppppppppppdStack_134 - (int)unaff_r6) +
                             (int)pppppppppppdStack_130),apppppppppppdStack_148[0],
                     &pppppppppppdStack_f8);
        dVar60 = (double)CONCAT44(pppppppppppdStack_f4,pppppppppppdStack_f8);
        if (((uStack_138 & 0x2460) != 0) ||
           (in_r12 = extraout_r12_x00171, ppppppppppppdStack_128 != (double ************)0x0)) {
          FUN_00026f04(&pppppppppppdStack_140);
          in_r12 = extraout_r12_x00172;
        }
      }
      uStack_190._0_4_ = &pppppppppppdStack_140;
      if (*(byte *)ppppppppppppdVar55 == 0x80) {
        ppppppppdVar7 = param_1[0x1c][(int)ppppppppppppdVar55[3]];
        *(undefined2 *)((int)ppppppppdVar7 + 2) = 0x100;
        pppppppppppdVar27 = ppppppppppppdVar55[4];
        *(double *)(ppppppppdVar7 + 10) = dVar60;
        ppppppppdVar7[0xc] = (double *******)unaff_r5;
        ppppppppdVar7[0xd] = (double *******)pppppppppppdVar27;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
      else {
        pppppppppdVar28 = param_1[0x17] + (int)ppppppppppppdVar55[2] * 10;
        if (((uint)pppppppppdVar28[2] & 0x2460) == 0) {
          *(undefined2 *)(pppppppppdVar28 + 2) = 4;
        }
        else {
          pppppppppdVar28 = (double *********)func_0x00027aec();
          in_r12 = extraout_r12_x00214;
        }
        *(double *)pppppppppdVar28 = dVar60;
        *(undefined2 *)(pppppppppdVar28 + 2) = 4;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x82:
    pppppppppdVar28 = param_1[0x17] + (int)ppppppppppppdVar55[2] * 10;
    if (((uint)pppppppppdVar28[2] & 0x2460) == 0) {
      *(undefined2 *)(pppppppppdVar28 + 2) = 4;
    }
    else {
      pppppppppdVar28 = (double *********)func_0x00027aec(pppppppppdVar28);
    }
    pppppppppppdVar27 = ppppppppppppdVar50[0x2b];
    pppppppppppdVar26 = ppppppppppppdVar50[0x28];
    *(undefined2 *)(pppppppppdVar28 + 2) = 1;
    if ((int)pppppppppppdVar27 + 1 < (int)pppppppppppdVar26) {
      pppppppppppdVar27 = (double ***********)0x6;
      *(undefined1 *)((int)param_1 + 0x8e) = 2;
      pppppppppdVar28 = param_1[0x1b];
      uStack_190._0_4_ =
           (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
    }
    else {
      pppppppppppdVar52 = ppppppppppppdVar55[3];
      pppppppppppdVar26 = ppppppppppppdVar55[1];
      ppppppppppppdVar20 =
           (double ************)ppppppppppppdVar50[4][(int)pppppppppppdVar52 * 4 + 1];
      if (*(byte *)((int)ppppppppppppdVar20 + 9) != 0) {
        FUN_0001f48c(ppppppppppppdVar20);
      }
      pppppppppppdVar42 = ppppppppppppdVar20[1];
      uStack_190._0_4_ = (double ************)pppppppppppdVar42[2];
      apppppppppppdStack_148[0] = (double ***********)0x0;
      if ((double ************)uStack_190 == (double ************)0x0) {
        if (pppppppppppdVar26 < (double ***********)0x2) {
          pppppppppppdVar27 = (double ***********)FUN_00032260(0x104fe);
          uVar62 = 0;
          unaff_r5 = (double ***********)0x0;
          in_r12 = extraout_r12_x00137;
          goto code_r0x0005c718;
        }
        uStack_190._0_4_ = &pppppppppppdStack_15c;
        pppppppppppdStack_15c =
             (double ***********)
             FUN_00042614(pppppppppppdVar42,pppppppppppdVar26,apppppppppppdStack_148,0);
        pppppppppppdVar27 = pppppppppppdStack_15c;
        unaff_r6 = (double ************)pppppppppppdVar26;
        if (pppppppppppdStack_15c != (double ***********)0x0) goto code_r0x0005ca8c;
        pppppppppppdStack_15c =
             (double ***********)FUN_00046778(ppppppppppppdVar20,pppppppppppdVar26,0);
        if (pppppppppppdStack_15c == (double ***********)0x0) {
          if (*(char *)((int)pppppppppppdVar42 + 0x11) != '\0') {
            FUN_00025590(ppppppppppppdVar20,4,&pppppppppppdStack_140);
            if (pppppppppppdVar26 != pppppppppppdStack_140) {
              if (apppppppppppdStack_148[0] != (double ***********)0x0) {
                FUN_0004264c(apppppppppppdStack_148[0][0x12]);
              }
              pppppppppppdStack_15c =
                   (double ***********)
                   FUN_00042614(pppppppppppdVar42,pppppppppppdStack_140,&pppppppppppdStack_f8,0);
              pppppppppppdVar27 = pppppppppppdStack_15c;
              uStack_190._0_4_ = &pppppppppppdStack_140;
              unaff_r6 = &pppppppppppdStack_f8;
              if (pppppppppppdStack_15c == (double ***********)0x0) {
                pppppppppppdStack_15c =
                     (double ***********)
                     FUN_000446e4(pppppppppppdVar42,pppppppppppdStack_f8,1,0,pppppppppppdVar26,0);
                if (pppppppppppdStack_f8 != (double ***********)0x0) {
                  FUN_0004264c(pppppppppppdStack_f8[0x12]);
                }
                pppppppppppdVar27 = pppppppppppdStack_15c;
                if (pppppppppppdStack_15c == (double ***********)0x0) {
                  pppppppppppdStack_f8 = pppppppppppdStack_15c;
                  pppppppppppdStack_15c =
                       (double ***********)
                       FUN_00042614(pppppppppppdVar42,pppppppppppdStack_140,&pppppppppppdStack_f8);
                  if (pppppppppppdStack_15c == (double ***********)0x0) {
                    FUN_00044e8c(pppppppppppdStack_f8);
                    if (pppppppppppdStack_f8 != (double ***********)0x0) goto code_r0x00058fdc;
                  }
                  else {
                    pppppppppppdVar27 = pppppppppppdStack_15c;
                    if (pppppppppppdStack_f8 == (double ***********)0x0) goto code_r0x0005ca8c;
code_r0x00058fdc:
                    FUN_0004264c(pppppppppppdStack_f8[0x12]);
                  }
                  pppppppppppdVar27 = pppppppppppdStack_15c;
                  if (pppppppppppdStack_15c == (double ***********)0x0) {
                    uVar62 = VectorShiftRight(CONCAT44(pppppppppppdStack_140,pppppppppppdStack_140),
                                              0x20);
                    unaff_r5 = pppppppppppdStack_140;
                    goto code_r0x00058ff6;
                  }
                }
              }
              goto code_r0x0005ca8c;
            }
            if (pppppppppppdStack_15c == (double ***********)0x0) {
              FUN_00044e8c(apppppppppppdStack_148[0],(double ************)uStack_190);
              if (apppppppppppdStack_148[0] != (double ***********)0x0) goto code_r0x0005e87c;
            }
            else {
              pppppppppppdVar27 = pppppppppppdStack_15c;
              uStack_190._0_4_ = &pppppppppppdStack_140;
              if (apppppppppppdStack_148[0] == (double ***********)0x0) goto code_r0x0005ca8c;
code_r0x0005e87c:
              FUN_0004264c(apppppppppppdStack_148[0][0x12]);
            }
            pppppppppppdVar27 = pppppppppppdStack_15c;
            uStack_190._0_4_ = &pppppppppppdStack_140;
            if (pppppppppppdStack_15c == (double ***********)0x0) {
              uVar62 = 0;
              unaff_r5 = (double ***********)0x0;
code_r0x00058ff6:
              bVar58 = false;
              unaff_r6 = (double ************)((int)pppppppppppdStack_140 + -1);
              pppppppppppdStack_140 = (double ***********)unaff_r6;
              iVar8 = FUN_0007d338(DAT_00099410,pppppppppppdVar42[8]);
              do {
                if (unaff_r6 != (double ************)(iVar8 + 1)) {
                  if (unaff_r6 < (double ***********)0x2) {
                    pppppppppppdVar26 = (double ***********)0x0;
                  }
                  else {
                    iVar15 = (uint)pppppppppppdVar42[9] / 5 + 1;
                    iVar57 = FUN_0007d338((byte *)((int)unaff_r6 + -2),iVar15,
                                          (int)pppppppppppdVar42[9] * -0x33333333);
                    iVar15 = iVar15 * iVar57;
                    pppppppppppdVar26 = (double ***********)(iVar15 + 2);
                    if ((double ***********)(iVar8 + 1) == pppppppppppdVar26) {
                      pppppppppppdVar26 = (double ***********)(iVar15 + 3);
                    }
                  }
                  if (unaff_r6 != (double ************)pppppppppppdVar26) goto code_r0x00059066;
                }
                unaff_r6 = (double ************)((int)unaff_r6 + -1);
                bVar58 = true;
              } while( true );
            }
            goto code_r0x0005ca8c;
          }
          FUN_00044e8c(apppppppppppdStack_148[0],(double ************)uStack_190);
          unaff_r5 = (double ***********)0x0;
          if (apppppppppppdStack_148[0] == (double ***********)0x0) {
            uVar62 = 0;
            pppppppppppdVar27 = pppppppppppdStack_15c;
            in_r12 = extraout_r12_x00208;
          }
          else {
            uVar62 = 0;
            FUN_0004264c(apppppppppppdStack_148[0][0x12]);
            pppppppppppdVar27 = pppppppppppdStack_15c;
            in_r12 = extraout_r12_x00209;
          }
        }
        else {
          in_r12 = extraout_r12_26;
          if (apppppppppppdStack_148[0] != (double ***********)0x0) {
            FUN_0004264c(apppppppppppdStack_148[0][0x12]);
            in_r12 = extraout_r12_x00210;
          }
          uVar62 = 0;
          unaff_r5 = (double ***********)0x0;
          pppppppppppdVar27 = pppppppppppdStack_15c;
        }
        goto code_r0x0005c718;
      }
      pppppppppppdVar27 = (double ***********)0x106;
code_r0x0005ca8c:
      if (*(byte *)((int)ppppppppppppdVar20 + 9) != 0) {
        pppppppppppdVar26 = ppppppppppppdVar20[3];
        ppppppppppppdVar20[3] = (double ***********)((int)pppppppppppdVar26 + -1);
        if ((double ***********)((int)pppppppppppdVar26 + -1) == (double ***********)0x0) {
          uVar62 = 0;
          unaff_r5 = (double ***********)0x0;
          goto code_r0x0005caa6;
        }
        pppppppppdVar28[0] = (double ********)0x0;
        pppppppppdVar28[1] = (double ********)0x0;
        *(undefined2 *)(pppppppppdVar28 + 2) = 4;
        goto code_r0x0005ee6a;
      }
      pppppppppdVar28[0] = (double ********)0x0;
      pppppppppdVar28[1] = (double ********)0x0;
      *(undefined2 *)(pppppppppdVar28 + 2) = 4;
      pppppppppdVar28 = param_1[0x1b];
      uStack_190._0_4_ =
           (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
    }
    goto LAB_00058474;
  case (double ***********)0x83:
    pppppppppppdStack_f8 = (double ***********)0x0;
    ppppppppppppdVar20 = (double ************)0x0;
    if (ppppppppppppdVar55[3] != (double ***********)0x0) {
      ppppppppppppdVar20 = &pppppppppppdStack_f8;
    }
    pppppppppppdVar26 =
         (double ***********)
         FUN_00046778(ppppppppppppdVar50[4][(int)ppppppppppppdVar55[2] * 4 + 1],
                      ppppppppppppdVar55[1],ppppppppppppdVar20);
    pppppppppppdVar27 = ppppppppppppdVar55[3];
    if (pppppppppppdVar27 != (double ***********)0x0) {
      param_1[0xb] = (double *********)((int)param_1[0xb] + (int)pppppppppppdStack_f8);
      uStack_190._0_4_ = (double ************)pppppppppppdStack_f8;
      if (0 < (int)pppppppppppdVar27) {
        ppppppppppppdVar20 = local_1f0 + (int)pppppppppppdVar27 * 10;
        pppppppppppdVar27 = *ppppppppppppdVar20;
        *ppppppppppppdVar20 =
             (double ***********)((int)pppppppppppdVar27 + (int)pppppppppppdStack_f8);
        ppppppppppppdVar20[1] =
             (double ***********)
             ((int)ppppppppppppdVar20[1] +
             ((int)pppppppppppdStack_f8 >> 0x1f) +
             (uint)CARRY4((uint)pppppppppppdVar27,(uint)pppppppppppdStack_f8));
      }
    }
    if (pppppppppppdVar26 == (double ***********)0x0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_22;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x84:
    pppppppppdVar28 = param_1[0x17] + (int)ppppppppppppdVar55[2] * 10;
    if (((uint)pppppppppdVar28[2] & 0x2460) == 0) {
      *(undefined2 *)(pppppppppdVar28 + 2) = 4;
    }
    else {
      pppppppppdVar28 = (double *********)func_0x00027aec();
      in_r12 = extraout_r12_x00170;
    }
    pppppppppppdVar27 = ppppppppppppdVar55[4];
    *(undefined2 *)(pppppppppdVar28 + 2) = 8;
    ppppppppppdVar31 = pppppppppppdVar27[1];
    *pppppppppdVar28 = (double ********)*pppppppppppdVar27;
    pppppppppdVar28[1] = (double ********)ppppppppppdVar31;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x85:
    ppppppppdVar7 = param_1[0x1c][(int)ppppppppppppdVar55[1]];
    if (*(char *)ppppppppdVar7 == '\x01') {
      FUN_000259ac(ppppppppppppdVar50,ppppppppdVar7[4]);
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_x00150;
      goto LAB_00058044;
    }
    pppppppppppdVar26 = (double ***********)FUN_00046778(*ppppppppdVar7[4],ppppppppdVar7[4][0xd],0);
    if (pppppppppppdVar26 == (double ***********)0x0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_25;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x86:
  case (double ***********)0x87:
    uStack_190._0_4_ = (double ************)(param_1[0x17] + (int)ppppppppppppdVar55[2] * 10);
    if (((uint)((double ************)uStack_190)[2] & 0x2460) == 0) {
      *(undefined2 *)((double ************)uStack_190 + 2) = 4;
    }
    else {
      uStack_190._0_4_ = (double ************)func_0x00027aec((double ************)uStack_190);
      pppppppppppdVar52 = (double ***********)(uint)*(byte *)ppppppppppppdVar55;
    }
    pppppppppppdStack_f8 = (double ***********)0x0;
    if (pppppppppppdVar52 == (double ***********)0x87) {
      unaff_r6 = (double ************)0x1;
    }
    else {
      unaff_r6 = (double ************)0x2;
    }
    unaff_r5 = (double ***********)ppppppppppppdVar50[4][(int)ppppppppppppdVar55[1] * 4 + 1];
    if (*(byte *)((int)unaff_r5 + 9) != 0) {
      FUN_0001f48c(unaff_r5);
    }
    pppppppppppdVar26 = (double ***********)FUN_000467e0(unaff_r5,&pppppppppppdStack_f8,unaff_r6);
    in_r12 = extraout_r12_17;
    if (*(byte *)((int)unaff_r5 + 9) != 0) {
      FUN_0001f6d0(unaff_r5);
      in_r12 = extraout_r12_18;
    }
    if (pppppppppppdVar26 == (double ***********)0x0) {
      *(double ************)uStack_190 = pppppppppppdStack_f8;
      ((double ************)uStack_190)[1] = (double ***********)((int)pppppppppppdStack_f8 >> 0x1f)
      ;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x88:
    pppppppppppdVar26 = ppppppppppppdVar55[1];
    if (pppppppppppdVar26 == (double ***********)0x1) {
      pcVar33 = "sqlite_temp_master";
    }
    else {
      pcVar33 = "sqlite_master";
    }
    uStack_f0 = (ushort)pppppppppppdVar26;
    uStack_ee = (undefined1)((uint)pppppppppppdVar26 >> 0x10);
    cStack_ed = (char)((uint)pppppppppppdVar26 >> 0x18);
    pppppppppppdStack_f4 = (double ***********)(param_1 + 0x1b);
    pppppppppppdStack_f8 = (double ***********)ppppppppppppdVar50;
    unaff_r5 = (double ***********)
               FUN_0003c380(ppppppppppppdVar50,
                            "SELECT name, rootpage, sql FROM \'%q\'.%s WHERE %s ORDER BY rowid",
                            ppppppppppppdVar50[4][(int)pppppppppppdVar26 * 4],pcVar33,
                            ppppppppppppdVar55[4]);
    if (unaff_r5 == (double ***********)0x0) {
      FUN_00026424(ppppppppppppdVar50);
      goto code_r0x00059e6a;
    }
    *(byte *)((int)ppppppppppppdVar50 + 0x99) = 1;
    sStack_ec = 0;
    bStack_ea = 0;
    bStack_e9 = 0;
    pppppppppppdVar27 =
         (double ***********)
         sqlite3_exec(ppppppppppppdVar50,unaff_r5,0x6eb8d,&pppppppppppdStack_f8,0);
    if (pppppppppppdVar27 == (double ***********)0x0) {
      pppppppppppdVar27 = (double ***********)CONCAT13(bStack_e9,CONCAT12(bStack_ea,sStack_ec));
      FUN_0001cfe0(ppppppppppppdVar50,unaff_r5);
      *(byte *)((int)ppppppppppppdVar50 + 0x99) = 0;
      if (pppppppppppdVar27 == (double ***********)0x0) {
        uStack_190._0_4_ = (double ************)0x0;
        unaff_r6 = (double ************)0x0;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        in_r12 = extraout_r12_x00108;
        pppppppppppdVar26 = pppppppppppdVar27;
        goto LAB_00058044;
      }
    }
    else {
      FUN_0001cfe0(ppppppppppppdVar50,unaff_r5);
      *(byte *)((int)ppppppppppppdVar50 + 0x99) = 0;
    }
    FUN_00026424(ppppppppppppdVar50);
    if (pppppppppppdVar27 != (double ***********)0x7) goto code_r0x00058c34;
    goto code_r0x00059e6a;
  case (double ***********)0x89:
    pppppppppppdVar26 = (double ***********)FUN_0005ff98(ppppppppppppdVar50,ppppppppppppdVar55[1]);
    if (pppppppppppdVar26 == (double ***********)0x0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_88;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x8a:
    uVar6 = FUN_0001e434(ppppppppppppdVar50[4][(int)ppppppppppppdVar55[1] * 4 + 3] + 2,
                         ppppppppppppdVar55[4],0);
    FUN_00026344(ppppppppppppdVar50,uVar6);
    ppppppppppppdVar50[6] = (double ***********)((uint)ppppppppppppdVar50[6] | 2);
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    in_r12 = extraout_r12_89;
    goto LAB_00058044;
  case (double ***********)0x8b:
    iVar8 = FUN_0001e434(ppppppppppppdVar50[4][(int)ppppppppppppdVar55[1] * 4 + 3] + 6,
                         ppppppppppppdVar55[4],0);
    in_r12 = extraout_r12_84;
    if (iVar8 != 0) {
      iVar57 = *(int *)(*(int *)(iVar8 + 0xc) + 8);
      if (iVar8 == iVar57) {
        *(undefined4 *)(*(int *)(iVar8 + 0xc) + 8) = *(undefined4 *)(iVar8 + 0x14);
      }
      else {
        for (; iVar57 != 0; iVar57 = *(int *)(iVar57 + 0x14)) {
          if (iVar8 == *(int *)(iVar57 + 0x14)) {
            *(undefined4 *)(iVar57 + 0x14) = *(undefined4 *)(iVar8 + 0x14);
            break;
          }
        }
      }
      FUN_00025d54(ppppppppppppdVar50);
      in_r12 = extraout_r12_98;
    }
    ppppppppppppdVar50[6] = (double ***********)((uint)ppppppppppppdVar50[6] | 2);
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x8c:
    uStack_190._0_4_ =
         (double ************)
         FUN_0001e434(ppppppppppppdVar50[4][(int)ppppppppppppdVar55[1] * 4 + 3] + 10,
                      ppppppppppppdVar55[4],0);
    if ((double ************)uStack_190 == (double ************)0x0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_86;
    }
    else {
      if (((double ************)uStack_190)[5] == ((double ************)uStack_190)[6]) {
        iVar8 = FUN_00017998(((double ************)uStack_190)[5] + 2,
                             ((double ************)uStack_190)[1],&pppppppppppdStack_f8);
        if (iVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)software_udf(0xff,0x5f084);
          (*pcVar11)();
        }
        ppppppppppppdVar20 = *(double *************)(*(int *)(iVar8 + 8) + 0x3c);
        if (ppppppppppppdVar20 == (double ************)uStack_190) {
          ppppppppppppdVar22 = (double ************)(*(int *)(iVar8 + 8) + 0x3c);
        }
        else {
          do {
            ppppppppppppdVar22 = ppppppppppppdVar20;
            ppppppppppppdVar20 = (double ************)ppppppppppppdVar22[8];
          } while (ppppppppppppdVar20 != (double ************)uStack_190);
          ppppppppppppdVar22 = ppppppppppppdVar22 + 8;
        }
        *ppppppppppppdVar22 = ((double ************)uStack_190)[8];
      }
      FUN_00026158(ppppppppppppdVar50,(double ************)uStack_190);
      ppppppppppppdVar50[6] = (double ***********)((uint)ppppppppppppdVar50[6] | 2);
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_87;
    }
    goto LAB_00058044;
  case (double ***********)0x8d:
    pppppppppppdVar53 = ppppppppppppdVar55[2];
    ppppppppppdVar31 = ppppppppppppdVar50[4][(uint)*(byte *)((int)ppppppppppppdVar55 + 3) * 4 + 1];
    ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    pppppppppppdVar27 = ppppppppppppdVar55[4];
    pppppppppppdVar52 = (double ***********)ppppppppppdVar31[1];
    unaff_r6 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    pppppppppppdVar42 = local_1f0[(int)ppppppppppppdVar55[3] * 10];
    pppppppppdVar28 = pppppppppppdVar52[1][6];
    if (*(char *)((int)ppppppppppdVar31 + 9) != '\0') {
      FUN_0001f48c(ppppppppppdVar31);
    }
    ppppppppppppdStack_13c = (double ************)*pppppppppppdVar52;
    ppppppppppdStack_134 = pppppppppppdVar52[0xb];
    uStack_108 = 100;
    uStack_104 = 1000000000;
    ppppppppppppdStack_114 = &pppppppppppdStack_f8;
    uStack_100 = 0x100;
    ppppppppppppdStack_12c = (double ************)0x0;
    ppppppppppppdStack_128 = (double ************)0x0;
    pcStack_124 = (char *)0x0;
    ppppppppppppdStack_120 = (double ************)0x0;
    uStack_11c = 0;
    uStack_138 = 0;
    iStack_fc = 0;
    uStack_118 = 0;
    uStack_10c = 0;
    pppppppppppdStack_140 = pppppppppppdVar52;
    pppppppppppdStack_130 = pppppppppppdVar42;
    ppppppppppppdStack_110 = ppppppppppppdStack_114;
    if (ppppppppppdStack_134 != (double **********)0x0) {
      uStack_138 = FUN_0001c53c(((uint)ppppppppppdStack_134 >> 3) + 1);
      if (uStack_138 == 0) {
        ppppppppppppdStack_128 = (double ************)0x1;
      }
      else {
        iStack_fc = FUN_0001ead0(pppppppppppdVar52[8]);
        if (iStack_fc == 0) {
          ppppppppppppdStack_128 = (double ************)0x1;
        }
        else {
          iVar8 = FUN_0007d338(DAT_00099410,pppppppppppdVar52[8]);
          ppppppppppdVar37 = (double **********)(iVar8 + 1);
          if (ppppppppppdVar37 <= ppppppppppdStack_134) {
            *(byte *)(uStack_138 + ((uint)ppppppppppdVar37 >> 3)) =
                 (byte)(1 << ((uint)ppppppppppdVar37 & 7)) |
                 *(byte *)(uStack_138 + ((uint)ppppppppppdVar37 >> 3));
          }
          pcStack_124 = "Main freelist: ";
          ppppppppdVar7 = pppppppppppdVar52[3][0xe][8];
          ppppppppdVar32 = pppppppppppdVar52[3][0xe][9];
          pppppppppppdVar42 = (double ***********)0x0;
          FUN_0004284c(&pppppppppppdStack_140,1,
                       (int)ppppppppdVar7 << 0x18 | ((uint)ppppppppdVar7 >> 8 & 0xff) << 0x10 |
                       ((uint)ppppppppdVar7 >> 0x10 & 0xff) << 8 | (uint)ppppppppdVar7 >> 0x18,
                       (int)ppppppppdVar32 << 0x18 | ((uint)ppppppppdVar32 >> 8 & 0xff) << 0x10 |
                       ((uint)ppppppppdVar32 >> 0x10 & 0xff) << 8 | (uint)ppppppppdVar32 >> 0x18);
          ppppppppppdVar37 = pppppppppppdVar52[1];
          pcStack_124 = (char *)0x0;
          ppppppppppdVar37[6] = (double *********)((uint)ppppppppppdVar37[6] & 0xdfffffff);
          if (0 < (int)pppppppppppdVar53) {
            do {
              if (pppppppppppdStack_130 == (double ***********)0x0) break;
              ppppppppppdVar37 = pppppppppppdVar27[(int)pppppppppppdVar42];
              if (ppppppppppdVar37 != (double **********)0x0) {
                uVar36 = (uint)*(byte *)((int)pppppppppppdVar52 + 0x11);
                if (uVar36 != 0 && 1 < (int)ppppppppppdVar37) {
                  FUN_000427e4(&pppppppppppdStack_140,ppppppppppdVar37,1,0);
                  ppppppppppdVar37 = pppppppppppdVar27[(int)pppppppppppdVar42];
                  uVar36 = extraout_r3;
                }
                FUN_00042d14(&pppppppppppdStack_140,ppppppppppdVar37,apppppppppppdStack_148,uVar36,
                             0xffffffff,0x7fffffff);
              }
              pppppppppppdVar42 = (double ***********)((int)pppppppppppdVar42 + 1);
            } while (pppppppppppdVar53 != pppppppppppdVar42);
            ppppppppppdVar37 = pppppppppppdVar52[1];
          }
          ppppppppppdVar37[6] = pppppppppdVar28;
          if (ppppppppppdStack_134 != (double **********)0x0) {
            ppppppppppdVar37 = (double **********)0x1;
            do {
              if (pppppppppppdStack_130 == (double ***********)0x0) break;
              uVar49 = 1 << ((uint)ppppppppppdVar37 & 7);
              uVar36 = *(byte *)(uStack_138 + ((uint)ppppppppppdVar37 >> 3)) & uVar49;
              if (uVar36 == 0) {
                if (ppppppppppdVar37 < (double **********)0x2) {
                  ppppppppppdVar16 = (double **********)0x0;
                }
                else {
                  uVar36 = (uint)pppppppppppdVar52[9] / 5;
                  iVar57 = uVar36 + 1;
                  iVar8 = FUN_0007d338((byte *)((int)ppppppppppdVar37 + -2),iVar57,uVar36,
                                       (int)pppppppppppdVar52[9] * -0x33333333);
                  iVar57 = iVar57 * iVar8;
                  iVar8 = FUN_0007d338(DAT_00099410,pppppppppppdVar52[8]);
                  ppppppppppdVar16 = (double **********)(iVar57 + 2);
                  if (ppppppppppdVar16 == (double **********)(iVar8 + 1)) {
                    ppppppppppdVar16 = (double **********)(iVar57 + 3);
                  }
                }
                if ((ppppppppppdVar37 != ppppppppppdVar16) ||
                   (*(byte *)((int)pppppppppppdVar52 + 0x11) == 0)) {
                  FUN_0003dab8(&pppppppppppdStack_140,"Page %d is never used",ppppppppppdVar37);
                  uVar36 = uStack_138;
                  if ((*(byte *)(uStack_138 + ((uint)ppppppppppdVar37 >> 3)) & uVar49) != 0)
                  goto code_r0x0005d526;
                }
              }
              else {
code_r0x0005d526:
                if (ppppppppppdVar37 < (double **********)0x2) {
                  ppppppppppdVar16 = (double **********)0x0;
                }
                else {
                  iVar57 = (uint)pppppppppppdVar52[9] / 5 + 1;
                  iVar8 = FUN_0007d338((byte *)((int)ppppppppppdVar37 + -2),iVar57,uVar36,
                                       (int)pppppppppppdVar52[9] * -0x33333333);
                  iVar57 = iVar57 * iVar8;
                  iVar8 = FUN_0007d338(DAT_00099410,pppppppppppdVar52[8]);
                  ppppppppppdVar16 = (double **********)(iVar57 + 2);
                  if (ppppppppppdVar16 == (double **********)(iVar8 + 1)) {
                    ppppppppppdVar16 = (double **********)(iVar57 + 3);
                  }
                }
                if ((ppppppppppdVar37 == ppppppppppdVar16) &&
                   (*(byte *)((int)pppppppppppdVar52 + 0x11) != 0)) {
                  FUN_0003dab8(&pppppppppppdStack_140,"Pointer map page %d is referenced",
                               ppppppppppdVar37);
                }
              }
              ppppppppppdVar37 = (double **********)((int)ppppppppppdVar37 + 1);
            } while (ppppppppppdVar37 <= ppppppppppdStack_134);
          }
        }
      }
    }
    FUN_0001ebc0(iStack_fc);
    sqlite3_free(uStack_138);
    if (ppppppppppppdStack_128 != (double ************)0x0) {
      FUN_0001d034(&uStack_118);
      ppppppppppppdStack_12c = (double ************)((int)ppppppppppppdStack_12c + 1);
    }
    unaff_r5 = (double ***********)ppppppppppppdStack_12c;
    if (ppppppppppppdStack_12c == (double ************)0x0) {
      FUN_0001d034(&uStack_118);
    }
    if ((*(char *)((int)ppppppppppdVar31 + 9) != '\0') &&
       (pppppppppdVar28 = ppppppppppdVar31[3],
       ppppppppppdVar31[3] = (double *********)((int)pppppppppdVar28 + -1),
       (double *********)((int)pppppppppdVar28 + -1) == (double *********)0x0)) {
      FUN_0001f4c8(ppppppppppdVar31);
    }
    uStack_190._0_4_ = (double ************)FUN_0001d784(&uStack_118);
    ppppppppppppdVar22 = (double ************)*unaff_r6;
    pppppppppppdVar27 = ppppppppppppdVar20[2];
    *unaff_r6 = (double ***********)((int)ppppppppppppdVar22 - (int)unaff_r5);
    unaff_r6[1] = (double ***********)
                  ((int)unaff_r6[1] +
                  (-(uint)(ppppppppppppdVar22 < unaff_r5) - ((int)unaff_r5 >> 0x1f)));
    if (((uint)pppppppppppdVar27 & 0x2460) == 0) {
      *(undefined2 *)(ppppppppppppdVar20 + 2) = 1;
      if (unaff_r5 == (double ***********)0x0) {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        in_r12 = extraout_r12_x00101;
        goto LAB_00058044;
      }
code_r0x0005b5a8:
      if ((double ************)uStack_190 == (double ************)0x0) goto code_r0x00059e6a;
      unaff_r5 = (double ***********)0x2e0;
      FUN_0002bce4(ppppppppppppdVar20,(double ************)uStack_190,0xffffffff,1,sqlite3_free);
      uStack_190._0_4_ = (double ************)sqlite3_free;
      in_r12 = extraout_r12_x00103;
    }
    else {
      FUN_00026e98(ppppppppppppdVar20);
      in_r12 = extraout_r12_x00102;
      if (unaff_r5 != (double ***********)0x0) goto code_r0x0005b5a8;
    }
    if ((int)((uint)*(ushort *)(ppppppppppppdVar20 + 2) << 0x1e) < 0) {
      if ((double ************)(uint)*(byte *)((int)ppppppppppppdVar20 + 10) == ppppppppppppdVar18)
      {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
      else {
        FUN_0002c77c(ppppppppppppdVar20,ppppppppppppdVar18);
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        in_r12 = extraout_r12_x00104;
      }
    }
    else {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    goto LAB_00058044;
  case (double ***********)0x8e:
    pppppppppppdVar27 = ppppppppppppdVar55[2];
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    if ((-1 < (int)((uint)*(ushort *)((double ************)uStack_190 + 2) << 0x1a)) &&
       (FUN_00027680((double ************)uStack_190),
       -1 < (int)((uint)*(ushort *)((double ************)uStack_190 + 2) << 0x1a)))
    goto code_r0x00059e6a;
    func_0x0001d9ac(*(double ************)uStack_190);
    unaff_r5 = (double ***********)(local_1f0 + (int)pppppppppppdVar27 * 10);
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    in_r12 = extraout_r12_90;
    goto LAB_00058044;
  case (double ***********)0x8f:
    pppppppppdVar28 = param_1[0x17] + (int)ppppppppppppdVar55[2] * 10;
    if (((uint)pppppppppdVar28[2] & 0x2460) == 0) {
      *(undefined2 *)(pppppppppdVar28 + 2) = 4;
    }
    else {
      pppppppppdVar28 = (double *********)func_0x00027aec();
    }
    pppppppppdVar29 = param_1[0x2e];
    unaff_r5 = ppppppppppppdVar55[1];
    unaff_r6 = (double ************)pppppppppdVar29[2];
    FUN_00027b28(pppppppppdVar28,
                 pppppppppdVar29[4] +
                 (int)((int)unaff_r6[(int)pppppppppdVar29[0xc] * 5 + 1] + (int)unaff_r5) * 10,0x1000
                );
    uStack_190._0_4_ = (double ************)0x28;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    in_r12 = extraout_r12_73;
    goto LAB_00058044;
  case (double ***********)0x90:
    if ((int)ppppppppppppdVar50[6] << 6 < 0) {
      pppppppppppdVar27 = ppppppppppppdVar55[2];
      pppppppppppdVar52 = ppppppppppppdVar50[0x70];
      ppppppppppppdVar50[0x70] =
           (double ***********)((int)pppppppppppdVar52 + (int)pppppppppppdVar27);
      ppppppppppppdVar50[0x71] =
           (double ***********)
           ((int)ppppppppppppdVar50[0x71] +
           ((int)pppppppppppdVar27 >> 0x1f) +
           (uint)CARRY4((uint)pppppppppppdVar52,(uint)pppppppppppdVar27));
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    else {
      pppppppppppdVar27 = ppppppppppppdVar55[2];
      if (ppppppppppppdVar55[1] == (double ***********)0x0) {
        pppppppppdVar28 = param_1[0x10];
        param_1[0x10] = (double *********)((int)pppppppppdVar28 + (int)pppppppppppdVar27);
        param_1[0x11] =
             (double *********)
             ((int)param_1[0x11] +
             ((int)pppppppppppdVar27 >> 0x1f) +
             (uint)CARRY4((uint)pppppppppdVar28,(uint)pppppppppppdVar27));
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
      else {
        pppppppppppdVar52 = ppppppppppppdVar50[0x6e];
        ppppppppppppdVar50[0x6e] =
             (double ***********)((int)pppppppppppdVar52 + (int)pppppppppppdVar27);
        ppppppppppppdVar50[0x6f] =
             (double ***********)
             ((int)ppppppppppppdVar50[0x6f] +
             ((int)pppppppppppdVar27 >> 0x1f) +
             (uint)CARRY4((uint)pppppppppppdVar52,(uint)pppppppppppdVar27));
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
    }
    goto LAB_00058044;
  case (double ***********)0x91:
    pppppppppdVar28 = param_1[0x2e];
    if (param_1[0x2e] == (double *********)0x0) {
      uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    }
    else {
      do {
        pppppppppdVar29 = pppppppppdVar28;
        pppppppppdVar28 = (double *********)pppppppppdVar29[1];
      } while (pppppppppdVar28 != (double *********)0x0);
      uStack_190._0_4_ = (double ************)(pppppppppdVar29[4] + (int)ppppppppppppdVar55[1] * 10)
      ;
    }
    uVar63 = FUN_0001f8d8((double ************)uStack_190);
    pppppppppppdVar27 = ppppppppppppdVar55[2];
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    *(ushort *)((double ************)uStack_190 + 2) =
         *(ushort *)((double ************)uStack_190 + 2) & 0x3e00 | 4;
    *(ulonglong *)(double ************)uStack_190 = uVar63;
    unaff_r5 = (double ***********)(local_1f0 + (int)pppppppppppdVar27 * 10);
    uVar63 = FUN_0001f8d8(unaff_r5);
    iVar8 = (int)(uVar63 >> 0x20);
    *(ulonglong *)unaff_r5 = uVar63;
    pppppppppppdVar27 = *(double ************)uStack_190;
    pppppppppppdVar52 = ((double ************)uStack_190)[1];
    unaff_r6 = (double ************)(*(ushort *)(unaff_r5 + 2) & 0x3e00 | 4);
    *(short *)(unaff_r5 + 2) = (short)unaff_r6;
    bVar58 = pppppppppppdVar27 < (double ***********)uVar63;
    in_r12 = extraout_r12_77;
    if ((int)((int)pppppppppppdVar52 + (-(uint)bVar58 - iVar8)) < 0 !=
        (SBORROW4((int)pppppppppppdVar52,iVar8) !=
        SBORROW4((int)pppppppppppdVar52 - iVar8,(uint)bVar58))) {
      *(ulonglong *)(double ************)uStack_190 = uVar63;
    }
    goto LAB_00058044;
  case (double ***********)0x92:
    pppppppppppdVar27 = ppppppppppppdVar55[1];
    unaff_r6 = (double ************)ppppppppppppdVar55[3];
    pppppppppdVar28 = param_1[0x17] + (int)ppppppppppppdVar55[2] * 10;
    if (((uint)pppppppppdVar28[2] & 0x2460) == 0) {
      *(undefined2 *)(pppppppppdVar28 + 2) = 4;
    }
    else {
      pppppppppdVar28 = (double *********)func_0x00027aec();
      in_r12 = extraout_r12_x00159;
    }
    uStack_190._0_4_ = (double ************)local_1f0[(int)pppppppppppdVar27 * 10];
    unaff_r5 = (local_1f0 + (int)pppppppppppdVar27 * 10)[1];
    if ((int)unaff_r5 < (int)(uint)((double ************)uStack_190 == (double ************)0x0)) {
      uVar62 = 0xff;
    }
    else {
      pppppppppppdVar52 = local_1f0[(int)unaff_r6 * 10];
      pppppppppppdVar27 = (local_1f0 + (int)unaff_r6 * 10)[1];
      if ((int)pppppppppppdVar27 < 0) {
        pppppppppppdVar27 = (double ***********)0x0;
        pppppppppppdVar52 = (double ***********)0x0;
      }
      unaff_r6 = (double ************)
                 ((int)pppppppppppdVar52 + (int)(double ************)uStack_190);
      uVar62 = CONCAT44((byte *)((int)pppppppppppdVar27 +
                                (int)((int)unaff_r5 +
                                     (uint)CARRY4((uint)pppppppppppdVar52,
                                                  (uint)(double ************)uStack_190))),unaff_r6)
      ;
    }
    *(undefined8 *)pppppppppdVar28 = uVar62;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x93:
    bVar25 = *(byte *)((int)ppppppppppppdVar55 + 3);
    uStack_190._0_4_ = (double ************)FUN_0001d5c0(ppppppppppppdVar50);
    if ((double ************)uStack_190 != (double ************)0x0) {
      ((double ************)uStack_190)[2] = (double ***********)0x0;
      ppppppppppppdVar20 = (double ************)0x0;
      unaff_r5 = ppppppppppppdVar55[4];
      ((double ************)uStack_190)[3] = (double ***********)param_1;
      *(byte *)((int)(double ************)uStack_190 + 0x1a) = bVar25;
      ((double ************)uStack_190)[1] = unaff_r5;
      ((double ************)uStack_190)[4] =
           (double ***********)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
      ppppppppppppdVar55[4] = (double ***********)(double ************)uStack_190;
      *(undefined2 *)ppppppppppppdVar55 = 0xeb94;
      goto code_r0x0005a9ba;
    }
    goto code_r0x00059e6a;
  case (double ***********)0x94:
    uStack_190._0_4_ = (double ************)ppppppppppppdVar55[4];
    ppppppppppppdVar20 = (double ************)((double ************)uStack_190)[2];
    bVar25 = *(byte *)((int)(double ************)uStack_190 + 0x1a);
    unaff_r5 = ((double ************)uStack_190)[1];
code_r0x0005a9ba:
    uVar36 = (uint)bVar25;
    ppppppppppppdVar22 = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    if (ppppppppppppdVar22 != ppppppppppppdVar20) {
      ((double ************)uStack_190)[2] = (double ***********)ppppppppppppdVar22;
      if (uVar36 == 0) {
        uVar36 = 0;
      }
      else {
        ppppppppppppdVar20 = local_1f0 + ((int)ppppppppppppdVar55[2] + (uVar36 - 1)) * 10;
        pppppppppppdVar27 = (double ***********)((double ************)uStack_190 + uVar36 + 6);
        do {
          pppppppppppdVar52 = pppppppppppdVar27 + -1;
          *pppppppppppdVar27 = (double **********)ppppppppppppdVar20;
          ppppppppppppdVar20 = ppppppppppppdVar20 + -10;
          pppppppppppdVar27 = pppppppppppdVar52;
        } while ((double ************)uStack_190 + 6 != (double ************)pppppppppppdVar52);
      }
    }
    ppppppppppppdVar22[3] = (double ***********)((int)ppppppppppppdVar22[3] + 1);
    uStack_f0 = 1;
    uStack_d8 = CONCAT44(uStack_d8._4_4_,ppppppppppppdVar50);
    uStack_e0 = uStack_e0 & 0xffffffff00000000;
    *(undefined2 *)((double ************)uStack_190 + 6) = 0;
    *(double ************)uStack_190 = (double ***********)&pppppppppppdStack_f8;
    (*(code *)unaff_r5[3])
              ((double ************)uStack_190,uVar36,(double ************)uStack_190 + 7);
    in_r12 = extraout_r12_76;
    if (*(byte *)((int)(double ************)uStack_190 + 0x19) != 0) {
      if (((double ************)uStack_190)[5] != (double ***********)0x0) {
        uVar6 = sqlite3_value_text(&pppppppppppdStack_f8);
        FUN_0003c350(param_1,"%s",uVar6);
        pppppppppppdVar26 = ((double ************)uStack_190)[5];
        in_r12 = extraout_r12_x00182;
      }
      if (((uStack_f0 & 0x2460) != 0) || ((int)uStack_e0 != 0)) {
        FUN_00026f04(&pppppppppppdStack_f8);
        in_r12 = extraout_r12_93;
      }
      if (pppppppppppdVar26 != (double ***********)0x0) break;
    }
    if ((*(byte *)((double ************)uStack_190 + 6) != 0) &&
       (ppppppppppppdVar55[-4] != (double ***********)0x0)) {
      ppppppppppppdVar20 = local_1f0 + (int)ppppppppppppdVar55[-4] * 10;
      if (((uint)ppppppppppppdVar20[2] & 0x2460) == 0) {
        *ppppppppppppdVar20 = (double ***********)0x1;
        ppppppppppppdVar20[1] = (double ***********)0x0;
        *(undefined2 *)(ppppppppppppdVar20 + 2) = 4;
      }
      else {
        FUN_000279dc();
        in_r12 = extraout_r12_x00136;
      }
    }
    unaff_r6 = &pppppppppppdStack_f8;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x95:
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[1] * 10;
    pppppppppppdVar27 =
         (double ***********)FUN_0001d2c4((double ************)uStack_190,ppppppppppppdVar55[4]);
    if (pppppppppppdVar27 != (double ***********)0x0) {
      uVar6 = sqlite3_value_text((double ************)uStack_190);
      FUN_0003c350(param_1,"%s",uVar6);
      goto code_r0x0005a32c;
    }
    uVar36 = (uint)*(ushort *)((double ************)uStack_190 + 2);
    unaff_r5 = (double ***********)(uVar36 << 0x1e);
    in_r12 = extraout_r12_74;
    if (((int)unaff_r5 < 0) &&
       ((double ************)(uint)*(byte *)((int)(double ************)uStack_190 + 10) !=
        ppppppppppppdVar18)) {
      FUN_0002c77c((double ************)uStack_190);
      uVar36 = (uint)*(ushort *)((double ************)uStack_190 + 2);
      in_r12 = extraout_r12_75;
    }
    pppppppppppdVar26 = pppppppppppdVar27;
    if ((uVar36 & 0x12) == 0) {
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    else {
      pppppppppppdVar27 = ((double ************)uStack_190)[3];
      if ((int)(uVar36 << 0x11) < 0) {
        pppppppppppdVar27 =
             (double ***********)((int)pppppppppppdVar27 + (int)*(double ************)uStack_190);
      }
      if ((int)((double ************)uStack_190)[8][0x18] < (int)pppppppppppdVar27)
      goto code_r0x0005ca56;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    goto LAB_00058044;
  case (double ***********)0x96:
    if (ppppppppppppdVar55[1] == (double ***********)0x0) {
      pppppppppppdVar27 = ppppppppppppdVar50[1];
      if (pppppppppppdVar27 == (double ***********)0x0) {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
      else {
        do {
          *(byte *)(pppppppppppdVar27 + 0x24) = *(byte *)(pppppppppppdVar27 + 0x24) | 1;
          pppppppppppdVar27 = (double ***********)pppppppppppdVar27[2];
        } while (pppppppppppdVar27 != (double ***********)0x0);
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
    }
    else {
      *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    }
    goto LAB_00058044;
  case (double ***********)0x97:
    if ((*(byte *)(ppppppppppppdVar55 + 3) != 0) || (-1 < (int)ppppppppppppdVar50[6] << 0x11)) {
      uStack_190._0_4_ =
           (double ************)ppppppppppppdVar50[4][(int)ppppppppppppdVar55[1] * 4 + 1];
      if (*(byte *)((int)(double ************)uStack_190 + 9) == 0) {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        pppppppppppdVar26 = (double ***********)0x0;
        goto LAB_00058044;
      }
      bVar25 = *(byte *)(ppppppppppppdVar55 + 3) + 1;
      unaff_r6 = (double ************)ppppppppppppdVar55[2];
      unaff_r5 = (double ***********)(uint)bVar25;
      FUN_0001f48c((double ************)uStack_190);
      pppppppppppdVar27 =
           (double ***********)FUN_00018018((double ************)uStack_190,unaff_r6,unaff_r5);
      if (pppppppppppdVar27 != (double ***********)0x0) {
        if ((*(byte *)((int)(double ************)uStack_190 + 9) != 0) &&
           (pppppppppppdVar26 = ((double ************)uStack_190)[3],
           ((double ************)uStack_190)[3] = (double ***********)((int)pppppppppppdVar26 + -1),
           (double ***********)((int)pppppppppppdVar26 + -1) == (double ***********)0x0)) {
          FUN_0001f4c8((double ************)uStack_190);
        }
        local_1f8._0_1_ = (char)pppppppppppdVar27;
        if ((char)local_1f8 == '\x06') {
          FUN_0003c350(param_1,"database table is locked: %s",ppppppppppppdVar55[4]);
          goto code_r0x0005a32c;
        }
        goto code_r0x00058c34;
      }
      pppppppppppdVar26 = ((double ************)uStack_190)[1];
      for (ppppppppppdVar31 = pppppppppppdVar26[0x12]; ppppppppppdVar31 != (double **********)0x0;
          ppppppppppdVar31 = (double **********)ppppppppppdVar31[3]) {
        if ((unaff_r6 == (double ************)ppppppppppdVar31[1]) &&
           (in_r12 = extraout_r12_x00130,
           (double ************)uStack_190 == (double ************)*ppppppppppdVar31))
        goto code_r0x0005e310;
      }
      ppppppppppdVar31 = (double **********)FUN_0001c53c(0x10,0);
      if (ppppppppppdVar31 == (double **********)0x0) {
        if ((*(byte *)((int)(double ************)uStack_190 + 9) != 0) &&
           (pppppppppppdVar26 = ((double ************)uStack_190)[3],
           ((double ************)uStack_190)[3] = (double ***********)((int)pppppppppppdVar26 + -1),
           (double ***********)((int)pppppppppppdVar26 + -1) == (double ***********)0x0)) {
          FUN_0001f4c8((double ************)uStack_190);
        }
        goto code_r0x0005cb64;
      }
      ppppppppppdVar37 = pppppppppppdVar26[0x12];
      *ppppppppppdVar31 = (double *********)(double ************)uStack_190;
      ppppppppppdVar31[1] = (double *********)unaff_r6;
      ppppppppppdVar31[3] = (double *********)ppppppppppdVar37;
      pppppppppppdVar26[0x12] = ppppppppppdVar31;
      in_r12 = extraout_r12_x00224;
code_r0x0005e310:
      pppppppppppdVar26 = pppppppppppdVar27;
      if ((double ************)(uint)*(byte *)(ppppppppppdVar31 + 2) < unaff_r5) {
        *(byte *)(ppppppppppdVar31 + 2) = bVar25;
        if (*(byte *)((int)(double ************)uStack_190 + 9) == 0) {
          ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
          goto LAB_00058044;
        }
      }
      else if (*(byte *)((int)(double ************)uStack_190 + 9) == 0) {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        goto LAB_00058044;
      }
      unaff_r5 = (double ***********)((int)((double ************)uStack_190)[3] + -1);
      ((double ************)uStack_190)[3] = unaff_r5;
      if (unaff_r5 == (double ***********)0x0) {
        FUN_0001f4c8((double ************)uStack_190);
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        in_r12 = extraout_r12_x00227;
        pppppppppppdVar26 = (double ***********)0x0;
      }
      else {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      }
      goto LAB_00058044;
    }
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x98:
    unaff_r6 = (double ************)ppppppppppppdVar50[0x4f];
    uStack_190._0_4_ = (double ************)ppppppppppppdVar55[4];
    if (((int)unaff_r6 < 1) || (ppppppppppppdVar50[0x55] != (double ***********)0x0)) {
      if ((double ************)uStack_190 == (double ************)0x0) {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        pppppppppppdVar26 = (double ***********)0x0;
      }
      else {
        ppppppppppdVar31 = (double **********)((double ************)uStack_190)[2];
        unaff_r5 = (double ***********)*ppppppppppdVar31;
        if ((double ***********)unaff_r5[0xe] != (double ***********)0x0) {
          if (0 < (int)unaff_r6) {
            ppppppppppppdVar20 = (double ************)0x0;
            pppppppppppdVar26 = ppppppppppppdVar50[0x55] + -1;
            do {
              pppppppppppdVar26 = pppppppppppdVar26 + 1;
              if ((double ************)uStack_190 == (double ************)*pppppppppppdVar26)
              goto code_r0x0005adfe;
              ppppppppppppdVar20 = (double ************)((int)ppppppppppppdVar20 + 1);
            } while (unaff_r6 != ppppppppppppdVar20);
          }
          pppppppppppdVar26 = (double ***********)func_0x0002e67c(ppppppppppppdVar50);
          if ((pppppppppppdVar26 != (double ***********)0x0) ||
             (pppppppppppdVar26 =
                   (double ***********)
                   (*(code *)unaff_r5[0xe])(((double ************)uStack_190)[2]),
             pppppppppppdVar26 != (double ***********)0x0)) goto code_r0x0005d992;
          unaff_r6 = (double ************)ppppppppppppdVar50[0x4f];
          ppppppppppppdVar50[0x4f] = (double ***********)((int)unaff_r6 + 1);
          ppppppppppdVar31 =
               (double **********)((int)ppppppppppppdVar50[0x6d] + (int)ppppppppppppdVar50[0x6c]);
          ppppppppppdVar37 = (double **********)((double ************)uStack_190)[3];
          ppppppppppppdVar50[0x55][(int)unaff_r6] =
               (double **********)(double ************)uStack_190;
          ((double ************)uStack_190)[3] = (double ***********)((int)ppppppppppdVar37 + 1);
          if ((ppppppppppdVar31 != (double **********)0x0) &&
             (pppppppppppdVar26 = (double ***********)unaff_r5[0x14],
             pppppppppppdVar26 != (double ***********)0x0)) {
            ((double ************)uStack_190)[5] = (double ***********)ppppppppppdVar31;
            pppppppppppdVar26 =
                 (double ***********)
                 (*(code *)pppppppppppdVar26)
                           (((double ************)uStack_190)[2],(int)ppppppppppdVar31 + -1);
            ppppppppppdVar31 = (double **********)((double ************)uStack_190)[2];
            in_r12 = extraout_r12_x00185;
            if (ppppppppppdVar31[2] != (double *********)0x0) goto code_r0x0005d9a4;
            goto code_r0x0005d4c6;
          }
          ppppppppppdVar31 = (double **********)((double ************)uStack_190)[2];
          in_r12 = extraout_r12_x00184;
        }
code_r0x0005adfe:
        if (ppppppppppdVar31[2] == (double *********)0x0) {
          ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
          pppppppppppdVar26 = (double ***********)0x0;
        }
        else {
          FUN_00023e0c(param_1,param_1 + 0x1b,ppppppppppdVar31 + 2);
          in_r12 = extraout_r12_x00135;
code_r0x0005c694:
          ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
          pppppppppppdVar26 = (double ***********)0x0;
        }
      }
      goto LAB_00058044;
    }
    if ((double ************)uStack_190 == (double ************)0x0) {
      pppppppppppdVar27 = (double ***********)0x6;
      pppppppppdVar28 = param_1[0x1b];
      uStack_190._0_4_ =
           (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
      goto LAB_00058474;
    }
    pppppppppppdVar26 = (double ***********)0x6;
code_r0x0005d992:
    ppppppppppdVar31 = (double **********)((double ************)uStack_190)[2];
    if (ppppppppppdVar31[2] != (double *********)0x0) {
code_r0x0005d9a4:
      FUN_00023e0c(param_1,param_1 + 0x1b,ppppppppppdVar31 + 2);
      in_r12 = extraout_r12_x00187;
code_r0x0005d4c6:
      if (pppppppppppdVar26 == (double ***********)0x0) goto code_r0x0005c694;
    }
    break;
  case (double ***********)0x99:
    pppppppppppdStack_f8 = (double ***********)0x0;
    pppppppppppdStack_f4 = (double ***********)0x0;
    uStack_f0 = 0;
    uStack_ee = 0;
    cStack_ed = '\0';
    sStack_ec = 0;
    bStack_ea = 0;
    bStack_e9 = 0;
    pppppppppppdStack_e8 = (double ***********)0x0;
    pppppppppppdStack_e4 = (double ***********)0x0;
    uStack_e0 = 0;
    uStack_d8 = ZEXT48(ppppppppppppdVar50);
    pppppppppppdVar26 =
         (double ***********)
         FUN_0002cd5c(&pppppppppppdStack_f8,local_1f0 + (int)ppppppppppppdVar55[2] * 10);
    iVar8 = sqlite3_value_text(&pppppppppppdStack_f8);
    in_r12 = extraout_r12_81;
    if (iVar8 != 0) {
      uStack_190._0_4_ =
           (double ************)
           FUN_00018920(ppppppppppppdVar50,iVar8,
                        ppppppppppppdVar50[4][(int)ppppppppppppdVar55[1] * 4]);
      unaff_r5 = (double ***********)*((double ************)uStack_190)[0xd];
      iVar8 = FUN_00017998(ppppppppppppdVar50 + 0x50,unaff_r5,&pppppppppppdStack_140);
      if ((iVar8 != 0) && (piVar21 = *(int **)(iVar8 + 8), piVar21 != (int *)0x0)) {
        iVar8 = *(int *)(*piVar21 + 4);
        if ((iVar8 != 0) && (*(int *)(*piVar21 + 0x14) != 0)) {
          pppppppppppdVar26 =
               (double ***********)
               FUN_0003c410(ppppppppppppdVar50,(double ************)uStack_190,piVar21,iVar8,
                            param_1 + 0x1b);
          in_r12 = extraout_r12_82;
          if (pppppppppppdVar26 == (double ***********)0x0) {
            for (pppppppppppdVar27 = ((double ************)uStack_190)[0xe];
                pppppppppppdVar27 != (double ***********)0x0;
                pppppppppppdVar27 = (double ***********)pppppppppppdVar27[6]) {
              if (ppppppppppppdVar50 == (double ************)*pppppppppppdVar27) {
                pppppppppppdVar26 = (double ***********)func_0x0002e67c(ppppppppppppdVar50);
                in_r12 = extraout_r12_83;
                if (pppppppppppdVar26 == (double ***********)0x0) {
                  pppppppppppdVar27 = ((double ************)uStack_190)[0xe];
                  while( true ) {
                    if (pppppppppppdVar27 == (double ***********)0x0) {
                      pppppppppppdVar26 = ppppppppppppdVar50[0x4f];
                      ppppppppppppdVar50[0x4f] = (double ***********)((int)pppppppppppdVar26 + 1);
                      ppppppppppppdVar50[0x55][(int)pppppppppppdVar26] = (double **********)0x0;
                    /* WARNING: Does not return */
                      pcVar11 = (code *)software_udf(0xff,0x5f09c);
                      (*pcVar11)();
                    }
                    if (ppppppppppppdVar50 == (double ************)*pppppppppppdVar27) break;
                    pppppppppppdVar27 = (double ***********)pppppppppppdVar27[6];
                  }
                  pppppppppppdVar52 = ppppppppppppdVar50[0x4f];
                  ppppppppppppdVar50[0x4f] = (double ***********)((int)pppppppppppdVar52 + 1);
                  ppppppppppdVar31 = pppppppppppdVar27[3];
                  ppppppppppppdVar50[0x55][(int)pppppppppppdVar52] =
                       (double **********)pppppppppppdVar27;
                  pppppppppppdVar27[3] = (double **********)((int)ppppppppppdVar31 + 1);
                }
                break;
              }
            }
          }
          goto code_r0x0005ad94;
        }
      }
      pppppppppppdVar26 = (double ***********)0x1;
      pppppppppdVar28 =
           (double *********)FUN_0003c380(ppppppppppppdVar50,"no such module: %s",unaff_r5);
      param_1[0x1b] = pppppppppdVar28;
      in_r12 = extraout_r12_x00140;
    }
code_r0x0005ad94:
    if (((uStack_f0 & 0x2460) != 0) || ((int)uStack_e0 != 0)) {
      FUN_00026f04(&pppppppppppdStack_f8);
      in_r12 = extraout_r12_x00100;
    }
    if (pppppppppppdVar26 == (double ***********)0x0) {
      unaff_r6 = &pppppppppppdStack_f8;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x9a:
    pppppppppppdVar27 = ppppppppppppdVar55[1];
    uStack_190._0_4_ = (double ************)ppppppppppppdVar50[4];
    pppppppppppdVar26 = ppppppppppppdVar55[4];
    ppppppppppppdVar50[0x2b] = (double ***********)((int)ppppppppppppdVar50[0x2b] + 1);
    unaff_r6 = (double ************)
               FUN_00018920(ppppppppppppdVar50,pppppppppppdVar26,
                            ((double ************)uStack_190)[(int)pppppppppppdVar27 * 4]);
    in_r12 = extraout_r12_85;
    if (unaff_r6 == (double ************)0x0) {
      ppppppppppppdVar50[0x2b] = (double ***********)((int)ppppppppppppdVar50[0x2b] + -1);
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      pppppppppppdVar26 = (double ***********)0x0;
    }
    else {
      pppppppppppdVar26 = unaff_r6[0xe];
      if (pppppppppppdVar26 == (double ***********)0x0) {
        ppppppppppppdVar50[0x2b] = (double ***********)((int)ppppppppppppdVar50[0x2b] + -1);
        unaff_r5 = (double ***********)(double ************)0x0;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        pppppppppppdVar26 = (double ***********)0x0;
      }
      else {
        pppppppppppdVar27 = pppppppppppdVar26;
        do {
          if (0 < (int)pppppppppppdVar27[2][1]) {
            pppppppppppdVar27 = (double ***********)0x6;
            goto code_r0x0005aed4;
          }
          pppppppppppdVar27 = (double ***********)pppppppppppdVar27[6];
        } while (pppppppppppdVar27 != (double ***********)0x0);
        unaff_r6[0xe] = (double ***********)0x0;
        uStack_190._0_4_ = (double ************)0x0;
        do {
          ppppppppppppdVar20 = (double ************)*pppppppppppdVar26;
          pppppppppppdVar27 = (double ***********)pppppppppppdVar26[6];
          if (ppppppppppppdVar50 == ppppppppppppdVar20) {
            unaff_r6[0xe] = pppppppppppdVar26;
            pppppppppppdVar26[6] = (double **********)0x0;
            uStack_190._0_4_ = (double ************)pppppppppppdVar26;
          }
          else {
            pppppppppppdVar26[6] = (double **********)ppppppppppppdVar20[0x56];
            ppppppppppppdVar20[0x56] = pppppppppppdVar26;
          }
          pppppppppppdVar26 = pppppppppppdVar27;
        } while (pppppppppppdVar27 != (double ***********)0x0);
        pppppppppppdVar27 =
             (double ***********)
             (*(code *)(*((double ************)uStack_190)[1])[5])
                       (((double ************)uStack_190)[2]);
        if (pppppppppppdVar27 != (double ***********)0x0) {
code_r0x0005aed4:
          ppppppppppppdVar50[0x2b] = (double ***********)((int)ppppppppppppdVar50[0x2b] + -1);
          uStack_190._0_4_ =
               (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
          pppppppppdVar28 = param_1[0x1b];
          goto LAB_00058474;
        }
        ((double ************)uStack_190)[2] = (double ***********)0x0;
        unaff_r6[0xe] = (double ***********)0x0;
        FUN_0001d20c((double ************)uStack_190);
        ppppppppppppdVar50[0x2b] = (double ***********)((int)ppppppppppppdVar50[0x2b] + -1);
        unaff_r5 = (double ***********)(double ************)0x0;
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        in_r12 = extraout_r12_x00211;
        pppppppppppdVar26 = pppppppppppdVar27;
      }
    }
    goto LAB_00058044;
  case (double ***********)0x9b:
    pppppppppppdStack_f8 = (double ***********)0x0;
    uStack_190._0_4_ = (double ************)ppppppppppppdVar55[4][2];
    if (((double ************)uStack_190 == (double ************)0x0) ||
       (unaff_r5 = *(double ************)uStack_190, unaff_r5 == (double ***********)0x0))
    goto code_r0x0005e3cc;
    pppppppppppdVar26 =
         (double ***********)
         (*(code *)unaff_r5[6])((double ************)uStack_190,&pppppppppppdStack_f8);
    if (((double ************)uStack_190)[2] != (double ***********)0x0) {
      FUN_00023e0c(param_1,param_1 + 0x1b,(double ************)uStack_190 + 2);
    }
    if (pppppppppppdVar26 == (double ***********)0x0) {
      pppppppppppdVar27 = ppppppppppppdVar55[1];
      *pppppppppppdStack_f8 = (double **********)(double ************)uStack_190;
      iVar8 = FUN_00055aa8(param_1,pppppppppppdVar27,0,0xffffffff,2);
      if (iVar8 == 0) {
        (*(code *)unaff_r5[7])(pppppppppppdStack_f8);
        goto code_r0x00059e6a;
      }
      ppppppppppdVar31 = (double **********)((double ************)uStack_190)[1];
      *(double ************)(iVar8 + 0x10) = pppppppppppdStack_f8;
      ((double ************)uStack_190)[1] = (double ***********)((int)ppppppppppdVar31 + 1);
      unaff_r6 = (double ************)0x2;
      ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
      in_r12 = extraout_r12_78;
      goto LAB_00058044;
    }
    break;
  case (double ***********)0x9c:
    ppppppppdVar7 = param_1[0x1c][(int)ppppppppppppdVar55[1]];
    uStack_190._0_4_ = local_1f0 + (int)ppppppppppppdVar55[3] * 10;
    if (*(char *)((int)ppppppppdVar7 + 2) == '\0') {
      unaff_r5 = (double ***********)*ppppppppdVar7[4];
      pppppppppppdStack_f4 = (double ***********)0x0;
      uStack_f0 = 0;
      uStack_ee = 0;
      cStack_ed = '\0';
      sStack_ec = 0;
      bStack_ea = 0;
      bStack_e9 = 0;
      pppppppppppdStack_e8 = (double ***********)0x0;
      pppppppppppdStack_e4 = (double ***********)0x0;
      uStack_e0 = 0;
      unaff_r6 = (double ************)(*unaff_r5)[0xb];
      pppppppdVar12 = ppppppppdVar7[4];
      pppppppppppdVar26 = ppppppppppppdVar55[2];
      *(ushort *)((double ************)uStack_190 + 2) =
           *(ushort *)((double ************)uStack_190 + 2) & 0x3e00 | 1;
      pppppppppppdStack_f8 = (double ***********)(double ************)uStack_190;
      pppppppppppdVar26 =
           (double ***********)
           (*(code *)unaff_r6)(pppppppdVar12,&pppppppppppdStack_f8,pppppppppppdVar26);
      in_r12 = extraout_r12_x00173;
      if ((double ***********)unaff_r5[2] != (double ***********)0x0) {
        FUN_00023e0c(param_1,param_1 + 0x1b,unaff_r5 + 2);
        in_r12 = extraout_r12_x00174;
      }
      uVar36 = (uint)*(ushort *)((double ************)uStack_190 + 2);
      if (pppppppppppdStack_e4 != (double ***********)0x0) {
        pppppppppppdVar26 = pppppppppppdStack_e4;
      }
      if (((int)(uVar36 << 0x1e) < 0) &&
         ((double ************)(uint)*(byte *)((int)(double ************)uStack_190 + 10) !=
          ppppppppppppdVar18)) {
        FUN_0002c77c((double ************)uStack_190);
        uVar36 = (uint)*(ushort *)((double ************)uStack_190 + 2);
        in_r12 = extraout_r12_x00175;
      }
      if ((uVar36 & 0x12) != 0) {
        unaff_r5 = (double ***********)(uVar36 << 0x11);
        pppppppppppdVar27 = ((double ************)uStack_190)[3];
        if ((int)unaff_r5 < 0) {
          pppppppppppdVar27 =
               (double ***********)((int)pppppppppppdVar27 + (int)*(double ************)uStack_190);
        }
        if ((int)((double ************)uStack_190)[8][0x18] < (int)pppppppppppdVar27)
        goto code_r0x0005ca56;
      }
      if (pppppppppppdVar26 != (double ***********)0x0) break;
    }
    else if (((uint)((double ************)uStack_190)[2] & 0x2460) == 0) {
      *(undefined2 *)((double ************)uStack_190 + 2) = 1;
    }
    else {
      FUN_00026e98((double ************)uStack_190);
      in_r12 = extraout_r12_x00132;
    }
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x9d:
    unaff_r5 = (double ***********)(local_1f0 + (int)ppppppppppppdVar55[1] * 10);
    uStack_190._0_4_ = (double ************)ppppppppppppdVar55[4][2];
    if (((-1 < (int)((uint)*(ushort *)(unaff_r5 + 2) << 0x1e)) ||
        (*(byte *)((int)unaff_r5 + 10) == 1)) ||
       (pppppppppppdVar26 = (double ***********)FUN_0002c77c(unaff_r5,1),
       pppppppppppdVar26 == (double ***********)0x0)) {
      pppppppppppdVar26 =
           (double ***********)
           (*(code *)(*(double ************)uStack_190)[0x13])
                     ((double ************)uStack_190,unaff_r5[4]);
      in_r12 = extraout_r12_71;
      if (((double ************)uStack_190)[2] != (double ***********)0x0) {
        FUN_00023e0c(param_1,param_1 + 0x1b,(double ************)uStack_190 + 2);
        in_r12 = extraout_r12_72;
      }
      *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfe;
      if (pppppppppppdVar26 == (double ***********)0x0) {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        goto LAB_00058044;
      }
    }
    break;
  case (double ***********)0x9e:
    pppppppppdVar28 = param_1[0x17] + (int)ppppppppppppdVar55[2] * 10;
    if (((uint)pppppppppdVar28[2] & 0x2460) == 0) {
      *(undefined2 *)(pppppppppdVar28 + 2) = 4;
    }
    else {
      pppppppppdVar28 = (double *********)func_0x00027aec();
      in_r12 = extraout_r12_x00155;
    }
    *pppppppppdVar28 = ppppppppppppdVar50[4][(int)ppppppppppppdVar55[1] * 4 + 1][1][0xb];
    pppppppppdVar28[1] = (double ********)0x0;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  case (double ***********)0x9f:
    uStack_190._0_4_ = (double ************)(param_1[0x17] + (int)ppppppppppppdVar55[2] * 10);
    if (((uint)((double ************)uStack_190)[2] & 0x2460) == 0) {
      *(undefined2 *)((double ************)uStack_190 + 2) = 4;
    }
    else {
      uStack_190._0_4_ = (double ************)func_0x00027aec((double ************)uStack_190);
      in_r12 = extraout_r12_x00162;
    }
    ppppppppppppdVar20 = (double ************)ppppppppppppdVar55[3];
    unaff_r6 = (double ************)ppppppppppppdVar50[4][(int)ppppppppppppdVar55[1] * 4 + 1];
    if (ppppppppppppdVar20 == (double ************)0x0) {
      if (*(byte *)((int)unaff_r6 + 9) != 0) {
        FUN_0001f48c(unaff_r6);
        ppppppppppdVar31 = *unaff_r6[1];
        in_r12 = extraout_r12_x00114;
code_r0x0005bbc8:
        ppppppppppppdVar20 = (double ************)ppppppppppdVar31[0x29];
        goto code_r0x0005a7b0;
      }
      ppppppppppppdVar20 = (double ************)(*unaff_r6[1])[0x29];
    }
    else {
      unaff_r5 = (double ***********)unaff_r6[1][0xb];
      if (unaff_r5 < ppppppppppppdVar20) {
        unaff_r5 = (double ***********)ppppppppppppdVar20;
      }
      if (*(byte *)((int)unaff_r6 + 9) == 0) {
        ppppppppppdVar31 = *unaff_r6[1];
        if ((int)unaff_r5 < 1) {
          ppppppppppppdVar20 = (double ************)ppppppppppdVar31[0x29];
          goto code_r0x0005a7c0;
        }
      }
      else {
        FUN_0001f48c(unaff_r6);
        ppppppppppdVar31 = *unaff_r6[1];
        in_r12 = extraout_r12_70;
        if ((int)unaff_r5 < 1) goto code_r0x0005bbc8;
      }
      ppppppppppdVar31[0x29] = (double *********)unaff_r5;
      ppppppppppppdVar20 = (double ************)unaff_r5;
code_r0x0005a7b0:
      if ((*(byte *)((int)unaff_r6 + 9) != 0) &&
         (pppppppppppdVar27 = unaff_r6[3],
         unaff_r6[3] = (double ***********)((int)pppppppppppdVar27 + -1),
         (double ***********)((int)pppppppppppdVar27 + -1) == (double ***********)0x0)) {
        FUN_0001f4c8(unaff_r6);
        in_r12 = extraout_r12_x00192;
      }
    }
code_r0x0005a7c0:
    *(double ************)uStack_190 = (double ***********)ppppppppppppdVar20;
    ((double ************)uStack_190)[1] = (double ***********)((int)ppppppppppppdVar20 >> 0x1f);
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    goto LAB_00058044;
  }
code_r0x00058c2c:
  local_1e4 = pppppppppppdVar42;
  pppppppppppdVar27 = pppppppppppdVar26;
code_r0x00058c34:
  pppppppppdVar28 = param_1[0x1b];
  uStack_190._0_4_ =
       (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
  goto LAB_00058474;
code_r0x00059066:
  if (bVar58) {
    pppppppppppdStack_140 = (double ***********)unaff_r6;
  }
  pppppppppppdVar27 = (double ***********)FUN_00043e38(ppppppppppppdVar20,4,unaff_r6);
  uStack_190._0_4_ = &pppppppppppdStack_140;
  in_r12 = extraout_r12_27;
code_r0x0005c718:
  if ((*(byte *)((int)ppppppppppppdVar20 + 9) != 0) &&
     (pppppppppppdVar26 = ppppppppppppdVar20[3],
     ppppppppppppdVar20[3] = (double ***********)((int)pppppppppppdVar26 + -1),
     (double ***********)((int)pppppppppppdVar26 + -1) == (double ***********)0x0)) {
code_r0x0005caa6:
    FUN_0001f4c8(ppppppppppppdVar20);
    in_r12 = extraout_r12_x00145;
  }
  *(undefined8 *)pppppppppdVar28 = uVar62;
  *(undefined2 *)(pppppppppdVar28 + 2) = 4;
  if (pppppppppppdVar27 != (double ***********)0x0) {
code_r0x0005ee6a:
    pppppppppdVar28 = param_1[0x1b];
    uStack_190._0_4_ =
         (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
    goto LAB_00058474;
  }
  if (unaff_r5 == (double ***********)0x0) {
    unaff_r5 = (double ***********)ppppppppppppdVar20;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    pppppppppppdVar26 = (double ***********)0x0;
  }
  else {
    pppppppppppdVar26 = ppppppppppppdVar55[1];
    uStack_190._0_4_ = (double ************)ppppppppppppdVar50[4][(int)pppppppppppdVar52 * 4 + 3];
    ppppppppppdVar31 = (double **********)((double ************)uStack_190)[4];
    while (ppppppppppdVar31 != (double **********)0x0) {
      ppppppppppdVar37 = ppppppppppdVar31 + 2;
      ppppppppppdVar31 = (double **********)*ppppppppppdVar31;
      if ((double ***********)(*ppppppppppdVar37)[7] == unaff_r5) {
        (*ppppppppppdVar37)[7] = (double ********)pppppppppppdVar26;
      }
    }
    ppppppppppdVar31 = (double **********)((double ************)uStack_190)[8];
    while (ppppppppppdVar31 != (double **********)0x0) {
      ppppppppppdVar37 = ppppppppppdVar31 + 2;
      ppppppppppdVar31 = (double **********)*ppppppppppdVar31;
      uStack_190._0_4_ = (double ************)unaff_r5;
      if ((double ***********)(*ppppppppppdVar37)[0xb] == unaff_r5) {
        (*ppppppppppdVar37)[0xb] = (double ********)pppppppppppdVar26;
      }
    }
    local_1e0 = (int)pppppppppppdVar52 + 1U & 0xff;
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    pppppppppppdVar26 = (double ***********)0x0;
  }
  goto LAB_00058044;
code_r0x0005b716:
  if (0x7e < (int)unaff_r6) {
    uVar49 = (uint)unaff_r6 >> 7 | ((int)unaff_r6 >> 0x1f) << 0x19;
    uVar19 = (uint)((int)unaff_r6 >> 0x1f) >> 7;
    iVar57 = 1;
    if (uVar49 != 0 || uVar19 != 0) {
      do {
        iVar57 = iVar57 + 1;
        uVar49 = uVar49 >> 7 | uVar19 << 0x19;
        uVar19 = uVar19 >> 7;
      } while (uVar49 != 0 || uVar19 != 0);
    }
    unaff_r6 = (double ************)((int)unaff_r6 + iVar57);
    iVar15 = 1;
    uStack_190 = VectorShiftRight(CONCAT44(unaff_r6,unaff_r6),0x20);
    uVar19 = (uint)((ulonglong)uStack_190 >> 0x20);
    uVar49 = (uint)uStack_190 >> 7 | uVar19 << 0x19;
    uVar19 = uVar19 >> 7;
    do {
      iVar15 = iVar15 + 1;
      uVar49 = uVar49 >> 7 | uVar19 << 0x19;
      uVar19 = uVar19 >> 7;
    } while (uVar49 != 0 || uVar19 != 0);
    if (iVar15 <= iVar57) goto code_r0x0005b73a;
  }
  unaff_r6 = (double ************)((int)unaff_r6 + 1);
  uStack_190 = VectorShiftRight(CONCAT44(unaff_r6,unaff_r6),0x20);
code_r0x0005b73a:
  pppppppppppdVar53 = (double ***********)(uVar36 + (int)(double ************)uStack_190);
  pppppppppppdVar52 = ppppppppppppdVar50[0x18];
  pppppppppppdVar27 =
       (double ***********)((int)(double ***********)uStack_1d8 + (int)pppppppppppdVar53);
  iVar57 = uStack_1d8._4_4_ +
           iVar8 + (int)uStack_190._4_4_ +
           (uint)CARRY4(uVar36,(uint)(double ************)uStack_190) +
           (uint)CARRY4((uint)(double ***********)uStack_1d8,(uint)pppppppppppdVar53);
  iVar8 = (int)pppppppppppdVar52 >> 0x1f;
  if ((int)((iVar8 - iVar57) - (uint)(pppppppppppdVar52 < pppppppppppdVar27)) < 0 !=
      (SBORROW4(iVar8,iVar57) !=
      SBORROW4(iVar8 - iVar57,(uint)(pppppppppppdVar52 < pppppppppppdVar27)))) {
code_r0x0005ca56:
    local_1e4 = pppppppppppdVar42;
    FUN_0003c350(param_1,"string or blob too big");
    pppppppppppdVar27 = (double ***********)0x12;
    pppppppppdVar28 = param_1[0x1b];
    uStack_190._0_4_ =
         (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
    goto LAB_00058474;
  }
  if ((int)ppppppppppppdVar20[6] < (int)pppppppppppdVar53) {
    uVar62 = FUN_0002ba58(ppppppppppppdVar20,pppppppppppdVar53);
    ppppppppppppdVar13 = (double ************)((ulonglong)uVar62 >> 0x20);
    if ((int)uVar62 != 0) goto code_r0x00059e6a;
    pppppppppppdVar52 = ppppppppppppdVar20[4];
    pppppppppppdVar27 = (double ***********)0x0;
  }
  else {
    pppppppppppdVar52 = ppppppppppppdVar20[5];
    ppppppppppppdVar20[4] = pppppppppppdVar52;
    *(ushort *)(ppppppppppppdVar20 + 2) = *(ushort *)(ppppppppppppdVar20 + 2) & 0xd;
    ppppppppppppdVar13 = ppppppppppppdVar20;
  }
  uVar63 = CONCAT44(ppppppppppppdVar13,pppppppppppdVar27);
  if ((int)unaff_r6 < 0x80) {
    *(char *)pppppppppppdVar52 = (char)unaff_r6;
    uStack_190._0_4_ = (double ************)0x1;
  }
  else {
    uVar63 = FUN_0001e2b4(pppppppppppdVar52,ppppppppppppdVar13,(double ************)uStack_190,
                          uStack_190._4_4_);
    uStack_190._0_4_ = (double ************)((uint)uVar63 & 0xff);
  }
  do {
    pppppppppppdVar27 = (double ***********)unaff_r5[7];
    if (pppppppppppdVar27 < (double ***********)0x80) {
      *(byte *)((int)pppppppppppdVar52 + (int)(double ************)uStack_190) =
           (byte)pppppppppppdVar27;
      in_r12 = (double **********)((int)pppppppppppdVar52 + (int)unaff_r6);
      uStack_190._0_4_ = (double ************)((int)(double ************)uStack_190 + 1);
      if ((double ************)((int)pppppppppppdVar27 + -1) < (double ************)0x7) {
        bVar58 = pppppppppppdVar27 == (double ***********)0x7;
        ppppppppppppdVar13 = (double ************)((int)pppppppppppdVar27 + -1);
        if (bVar58) {
          uVar63 = *(ulonglong *)unaff_r5;
          ppppppppppppdVar13 = &pppppppppppdStack_f8;
        }
        bVar25 = *(byte *)(pppppppppppdVar27 + 0x2162d);
        if (bVar58) {
          *(ulonglong *)ppppppppppppdVar13 = uVar63;
        }
        else {
          uVar63 = *(ulonglong *)unaff_r5;
        }
        ppppppppppdVar31 = (double **********)((int)in_r12 + (uint)bVar25);
        if (bVar58) {
          uVar63 = CONCAT44(pppppppppppdStack_f4,pppppppppppdStack_f8);
        }
        do {
          ppppppppppdVar31 = (double **********)((int)ppppppppppdVar31 + -1);
          *(byte *)ppppppppppdVar31 = (byte)uVar63;
          uVar63 = uVar63 >> 8;
        } while (in_r12 != ppppppppppdVar31);
        unaff_r6 = (double ************)((int)unaff_r6 + (uint)bVar25);
      }
      else if ((double ***********)0xb < pppppppppppdVar27) goto code_r0x0005b80a;
    }
    else {
      uVar63 = FUN_0001e2b4((byte *)((int)pppppppppppdVar52 + (int)(double ************)uStack_190))
      ;
      uStack_190._0_4_ =
           (double ************)((int)(double ************)uStack_190 + ((uint)uVar63 & 0xff));
code_r0x0005b80a:
      in_r12 = (double **********)((int)pppppppppppdVar52 + (int)unaff_r6);
      pppppppppppdVar27 = (double ***********)unaff_r5[3];
      if (pppppppppppdVar27 != (double ***********)0x0) {
        unaff_r6 = (double ************)((int)unaff_r6 + (int)pppppppppppdVar27);
        pvVar9 = memcpy(in_r12,unaff_r5[4],(size_t)pppppppppppdVar27);
        uVar63 = CONCAT44(extraout_r1_01,pvVar9);
        in_r12 = extraout_r12_x00109;
      }
    }
    unaff_r5 = unaff_r5 + 10;
  } while (unaff_r5 <= ppppppppppppdVar22);
  *(undefined2 *)(ppppppppppppdVar20 + 2) = 0x10;
  ppppppppppppdVar20[3] = pppppppppppdVar53;
  if ((double ***********)uStack_1d8 != (double ***********)0x0 || uStack_1d8._4_4_ != 0) {
    *ppppppppppppdVar20 = (double ***********)uStack_1d8;
    *(undefined2 *)(ppppppppppppdVar20 + 2) = 0x4010;
  }
  *(byte *)((int)ppppppppppppdVar20 + 10) = 1;
  ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
  goto LAB_00058044;
code_r0x0005dba2:
  pppppppppppdVar27 =
       (double ***********)
       FUN_000258d4(pppppppdVar30,pppppppppppdStack_15c,ppppppppppppdVar20[3] + iVar8 * 0xe + 0xc);
code_r0x0005d7c4:
  iVar8 = iVar8 + 1;
  if (pppppppppppdVar27 != (double ***********)0x0) goto code_r0x0005eaec;
  uVar36 = (uint)*(byte *)((int)pppppppdVar12 + 0x3b);
  uVar63 = ZEXT48(ppppppppppppdVar20);
  goto code_r0x0005bfc4;
code_r0x0005a49c:
  pppppppppppdVar26 = ppppppppppppdVar55[1];
  if ((double ***********)(uint)*(byte *)((int)ppppppppppppdVar50 + 0x43) != pppppppppppdVar26) {
    if (ppppppppppppdVar55[2] == (double ***********)0x0) {
      if ((pppppppppppdVar26 != (double ***********)0x0) && (0 < (int)ppppppppppppdVar50[0x29])) {
        pcVar33 = "cannot commit transaction - SQL statements in progress";
code_r0x0005a4d2:
        FUN_0003c350(param_1,pcVar33);
        pppppppppppdVar27 = (double ***********)0x5;
        pppppppppdVar28 = param_1[0x1b];
        uStack_190._0_4_ =
             (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
        goto LAB_00058474;
      }
      pppppppppdVar28 = *param_1;
      if ((int)(uint)((int)pppppppppdVar28[0x6e] + (int)pppppppppdVar28[0x70] == 0) <=
          (int)((int)pppppppppdVar28[0x6f] + (int)pppppppppdVar28[0x71] +
               (uint)CARRY4((uint)pppppppppdVar28[0x6e],(uint)pppppppppdVar28[0x70]))) {
        param_1[10] = (double *********)0x313;
        *(undefined1 *)((int)param_1 + 0x8e) = 2;
        pppppppppppdVar27 = (double ***********)0x1;
        FUN_0003c350(param_1,"FOREIGN KEY constraint failed");
        goto LAB_000584a8;
      }
      *(byte *)((int)ppppppppppppdVar50 + 0x43) = (byte)pppppppppppdVar26;
    }
    else {
      FUN_00046b80(ppppppppppppdVar50,0x204);
      *(byte *)((int)ppppppppppppdVar50 + 0x43) = 1;
    }
    iVar8 = FUN_00055f74(param_1);
    if (iVar8 == 5) {
      param_1[9] = (double *********)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333)
      ;
      *(byte *)((int)ppppppppppppdVar50 + 0x43) = 1 - (byte)pppppppppppdVar26;
      pppppppppppdVar27 = (double ***********)0x5;
code_r0x0005ddcc:
      param_1[10] = (double *********)pppppppppppdVar27;
    }
    else {
      while (ppppppppppppdVar50[0x6a] != (double ***********)0x0) {
        ppppppppppppdVar50[0x6a] = (double ***********)ppppppppppppdVar50[0x6a][6];
        FUN_0001cfe0(ppppppppppppdVar50);
      }
      *(byte *)((int)ppppppppppppdVar50 + 0x4b) = 0;
      pppppppppdVar28 = param_1[10];
      ppppppppppppdVar50[0x6c] = (double ***********)0x0;
      ppppppppppppdVar50[0x6d] = (double ***********)0x0;
      if (pppppppppdVar28 == (double *********)0x0) {
        pppppppppppdVar27 = (double ***********)0x65;
      }
      else {
        pppppppppppdVar27 = (double ***********)0x1;
      }
    }
    goto LAB_000584a8;
  }
  if ((double ***********)(uint)*(byte *)((int)ppppppppppppdVar50 + 0x43) == (double ***********)0x0
     ) {
    pcVar33 = "cannot start a transaction within a transaction";
  }
  else if (ppppppppppppdVar55[2] == (double ***********)0x0) {
    pcVar33 = "cannot commit - no transaction is active";
  }
  else {
    pcVar33 = "cannot rollback - no transaction is active";
  }
code_r0x0005da06:
  FUN_0003c350(param_1,pcVar33);
  pppppppppppdVar27 = (double ***********)0x1;
  pppppppppdVar28 = param_1[0x1b];
  uStack_190._0_4_ =
       (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
  goto LAB_00058474;
  while( true ) {
    pppppppppppdVar53 = ppppppppppppdVar50[5];
    iVar8 = iVar8 + 1;
    if ((int)pppppppppppdVar53 <= iVar8) break;
code_r0x0005e630:
    pppppppppppdVar26 =
         (double ***********)FUN_000469e4(ppppppppppppdVar50[4][iVar8 * 4 + 1],0x204,unaff_r5);
    if (pppppppppppdVar26 != (double ***********)0x0) goto code_r0x00058c2c;
  }
  pppppppppppdVar26 = (double ***********)0x0;
  in_r12 = extraout_r12_x00219;
  if (0 < (int)pppppppppppdVar53) {
code_r0x0005de4e:
    unaff_r5 = (double ***********)0x0;
    do {
      ppppppppppdVar31 = ppppppppppppdVar50[4][(int)unaff_r5 * 4 + 1];
      if ((ppppppppppdVar31 != (double **********)0x0) &&
         (*(char *)(ppppppppppdVar31 + 2) == '\x02')) {
        pppppppppppdVar26 =
             (double ***********)FUN_00043748(ppppppppppdVar31,pppppppppppdVar27,unaff_r6);
        if (pppppppppppdVar26 != (double ***********)0x0) goto code_r0x00058c2c;
        pppppppppppdVar53 = ppppppppppppdVar50[5];
        in_r12 = extraout_r12_x00194;
      }
      unaff_r5 = (double ***********)((int)unaff_r5 + 1);
    } while ((int)unaff_r5 < (int)pppppppppppdVar53);
    pppppppppppdVar26 = (double ***********)0x0;
  }
code_r0x0005e158:
  if (uStack_1cc == 0) {
    pppppppppppdVar52 = ppppppppppppdVar50[0x6a];
  }
  else {
    for (pppppppppppdVar52 = ppppppppppppdVar50[1]; pppppppppppdVar52 != (double ***********)0x0;
        pppppppppppdVar52 = (double ***********)pppppppppppdVar52[2]) {
      *(byte *)(pppppppppppdVar52 + 0x24) = *(byte *)(pppppppppppdVar52 + 0x24) | 1;
    }
    FUN_00026424(ppppppppppppdVar50);
    pppppppppppdVar52 = ppppppppppppdVar50[0x6a];
    ppppppppppppdVar50[6] = (double ***********)((uint)ppppppppppppdVar50[6] | 2);
    in_r12 = extraout_r12_x00223;
  }
joined_r0x0005e16a:
  while ((double ************)uStack_190 != (double ************)pppppppppppdVar52) {
code_r0x0005e16c:
    ppppppppppppdVar50[0x6a] = (double ***********)pppppppppppdVar52[6];
    FUN_0001cfe0(ppppppppppppdVar50);
    pppppppppppdVar52 = ppppppppppppdVar50[0x6a];
    ppppppppppppdVar50[0x6c] = (double ***********)((int)ppppppppppppdVar50[0x6c] + -1);
    in_r12 = extraout_r12_x00203;
  }
  if (pppppppppppdVar27 == (double ***********)0x1) {
    ppppppppppppdVar50[0x6a] = ((double ************)uStack_190)[6];
    FUN_0001cfe0(ppppppppppppdVar50,(double ************)uStack_190);
    in_r12 = extraout_r12_x00222;
    if (bVar58) goto code_r0x0005e23e;
    ppppppppppppdVar50[0x6c] = (double ***********)((int)ppppppppppppdVar50[0x6c] + -1);
  }
  else {
    pppppppppppdVar52 = ((double ************)uStack_190)[5];
    bVar58 = (bool)(bVar58 ^ 1);
    pppppppppppdVar53 = ((double ************)uStack_190)[2];
    pppppppppppdVar10 = ((double ************)uStack_190)[3];
    if (pppppppppppdVar27 == (double ***********)0x2) {
      bVar58 = true;
    }
    ppppppppppppdVar50[0x70] = ((double ************)uStack_190)[4];
    ppppppppppppdVar50[0x71] = pppppppppppdVar52;
    ppppppppppppdVar50[0x6e] = pppppppppppdVar53;
    ppppppppppppdVar50[0x6f] = pppppppppppdVar10;
    if (!bVar58) {
code_r0x0005e23e:
      if (pppppppppppdVar26 == (double ***********)0x0) {
        ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
        goto LAB_00058044;
      }
      goto code_r0x00058c2c;
    }
  }
  if (ppppppppppppdVar50[0x55] == (double ***********)0x0) {
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    pppppppppppdVar26 = (double ***********)0x0;
    goto LAB_00058044;
  }
  pppppppppppdVar26 =
       (double ***********)FUN_00020e04(ppppppppppppdVar50,pppppppppppdVar27,unaff_r6);
  if (pppppppppppdVar26 == (double ***********)0x0) {
    ppppppppppppdVar55 = ppppppppppppdVar55 + 5;
    in_r12 = extraout_r12_x00204;
    goto LAB_00058044;
  }
  goto code_r0x00058c2c;
  while( true ) {
    if ((uVar36 & (uint)unaff_r5) == 2) {
      FUN_0002cdf4(local_1f0);
    }
    unaff_r6 = (double ************)((int)unaff_r6 + 1);
    local_1f0 = local_1f0 + 10;
    if ((int)ppppppppppppdVar55[2] <= (int)unaff_r6) break;
code_r0x00059a6a:
    uVar36 = (uint)*(ushort *)(local_1f0 + 2);
    if ((int)(uVar36 << 0x13) < 0) {
      iVar8 = FUN_0002bc8c(local_1f0);
      if (iVar8 != 0) goto code_r0x00059e6a;
      uVar36 = (uint)*(ushort *)(local_1f0 + 2);
    }
  }
code_r0x0005baa4:
  if (*(byte *)((int)ppppppppppppdVar50 + 0x45) == 0) {
    if ((int)((uint)*(byte *)(ppppppppppppdVar50 + 0x13) << 0x1d) < 0) {
      (*(code *)ppppppppppppdVar50[0x2e])(4,ppppppppppppdVar50[0x2f],param_1);
    }
    pppppppppppdVar27 = (double ***********)0x64;
    param_1[9] = (double *********)
                 (((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333 + 1);
    goto LAB_000584a8;
  }
code_r0x00059e6a:
  uStack_190._0_4_ =
       (double ************)(((int)ppppppppppppdVar55 - (int)local_1ec >> 2) * -0x33333333);
code_r0x00058518:
  if (((uint)ppppppppppppdVar50[0x11] & 0xffff00) == 0) {
    FUN_0001d574(ppppppppppppdVar50);
  }
  FUN_0003c350(param_1,"out of memory");
  pppppppppppdVar27 = (double ***********)0x7;
  pppppppppdVar28 = param_1[0x1b];
LAB_00058474:
  if (*(byte *)((int)ppppppppppppdVar50 + 0x45) == 0) {
    if (pppppppppdVar28 != (double *********)0x0) goto LAB_000584de;
    if (pppppppppppdVar27 != (double ***********)0xc0a) {
      if (pppppppppppdVar27 != (double ***********)0x204) goto LAB_0005b506;
      FUN_0003c350(param_1,"%s","abort due to ROLLBACK");
      pppppppppdVar28 = param_1[0x1b];
      param_1[10] = (double *********)0x204;
      goto LAB_00058488;
    }
    param_1[10] = (double *********)0xc0a;
    pppppppppdVar28 = (double *********)0x0;
LAB_0005b458:
    sqlite3_log(0xc0a,"statement aborts at %d: [%s] %s",(double ************)uStack_190,
                param_1[0x2c],pppppppppdVar28);
    FUN_00055f74(param_1);
    if (((uint)ppppppppppppdVar50[0x11] & 0xffff00) == 0) {
      FUN_0001d574(ppppppppppppdVar50);
    }
  }
  else {
    if (pppppppppdVar28 == (double *********)0x0) {
      pppppppppppdVar27 = (double ***********)0x7;
LAB_0005b506:
      uVar6 = FUN_00021a14(pppppppppppdVar27);
      FUN_0003c350(param_1,"%s",uVar6);
LAB_000584de:
      param_1[10] = (double *********)pppppppppppdVar27;
      if (pppppppppppdVar27 == (double ***********)0xc0a) {
        pppppppppdVar28 = param_1[0x1b];
        goto LAB_0005b458;
      }
      if (((uint)pppppppppppdVar27 & 0xfb) == 10) {
        FUN_0001dd58(ppppppppppppdVar50);
        pppppppppdVar28 = param_1[0x1b];
      }
      else {
        pppppppppdVar28 = param_1[0x1b];
      }
    }
    else {
      param_1[10] = (double *********)0x7;
      pppppppppppdVar27 = (double ***********)0x7;
    }
LAB_00058488:
    sqlite3_log(pppppppppppdVar27,"statement aborts at %d: [%s] %s",(double ************)uStack_190,
                param_1[0x2c],pppppppppdVar28);
    FUN_00055f74(param_1);
  }
  pppppppppppdVar27 = (double ***********)0x1;
  if (local_1e0 != 0) {
    FUN_00026400(ppppppppppppdVar50,local_1e0 - 1);
    pppppppppppdVar27 = (double ***********)0x1;
  }
LAB_000584a8:
  pppppppppdVar28 = param_1[0x26];
  ppppppppppppdVar50[8] = local_1e8;
  pppppppppdVar29 = param_1[0x2b];
  ppppppppppppdVar50[9] = local_1e4;
  param_1[0x2b] = (double *********)((int)pppppppppdVar29 + local_1fc);
  if (pppppppppdVar28 != (double *********)0x0) {
    FUN_0001fb54(param_1);
  }
  return pppppppppppdVar27;
}
