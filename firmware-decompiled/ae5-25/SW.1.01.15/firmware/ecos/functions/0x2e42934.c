// 功能：功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。
// 名称：FUN_ram_02e42934
// 地址：0x2e42934
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x02e51fa5) overlaps instruction at (ram,0x02e51fa2)
    */
/* WARNING: Control flow encountered bad instruction data */

code * FUN_ram_02e42934(char *param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                       code *param_5,code *param_6,undefined4 param_7,undefined4 param_8,
                       undefined4 param_9,undefined4 param_10)

{
  ushort uVar1;
  code cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  undefined *puVar7;
  ushort uVar8;
  code *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  ushort uVar17;
  undefined2 uVar18;
  char *pcVar19;
  undefined4 extraout_a1;
  int iVar20;
  undefined4 *puVar21;
  char *pcVar22;
  undefined4 uVar23;
  uint *puVar24;
  ushort uVar25;
  undefined4 uVar26;
  ushort uVar27;
  undefined4 uVar28;
  uint uVar29;
  code *unaff_s1;
  short sVar30;
  code *unaff_s2;
  code *pcVar31;
  int iVar32;
  code *unaff_s3;
  int iVar33;
  code *unaff_s4;
  int iVar34;
  code *unaff_s5;
  int *unaff_s6;
  undefined4 *puVar35;
  uint *unaff_s7;
  int unaff_s8;
  undefined1 *puVar36;
  byte bVar37;
  code *pcVar38;
  int in_t0;
  uint in_t8;
  int in_t9;
  int extraout_t9;
  code *unaff_p0;
  int unaff_gp;
  uint in_pc;
  undefined8 uVar39;
  undefined8 uVar40;
  code cStack00000024;
  code *in_stack_00000080;
  code *in_stack_000000f4;
  undefined4 in_stack_00000100;
  code *in_stack_0000019c;
  undefined1 auStack_160 [128];
  undefined4 uStack_84;
  int iStack_74;
  undefined4 uStack_70;
  uint uStack_68;
  ushort auStack_50 [4];
  uint in_stack_ffffffc4;
  code *in_stack_ffffffc8;
  uint in_stack_ffffffcc;

  cVar2 = (code)*param_1;
  pcVar19 = (char *)(uint)(byte)cVar2;
  if ((code *)0xa < pcVar19 + -8) {
    return (code *)0x0;
  }
  pcVar31 = unaff_s2;
  if (unaff_s8 != 0) {
    pcVar31 = (code *)(in_pc & 0xfffffffc);
  }
  uVar8 = *(ushort *)(&DAT_ram_02e4295c + (int)(pcVar19 + -8) * 2);
  pcVar22 = (char *)(uint)uVar8;
  pcVar38 = (code *)(pcVar22 + 0x2e4295c);
  uVar4 = SUB42(unaff_s1,0);
  uVar6 = (ushort)param_1;
  pcVar10 = param_1;
  pcVar9 = (code *)param_1;
  switch(cVar2) {
  case (code)0x0:
    *param_1 = (char)SUB41(param_1,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2:
    pcVar31 = (code *)(*unaff_p0)();
    return pcVar31;
  case (code)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x4:
code_r0x02e51a9c:
    auStack_50[2] = uVar8;
    auStack_50[0] = (ushort)param_1;
    auStack_50[3] = 16000;
    uStack_70 = CONCAT22(uVar4,auStack_50[2]);
    uVar28 = 0xa1;
    uVar23 = 8;
LAB_ram_02e51af6:
    FUN_ram_02e5e2d4(uVar28,uVar23);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    pcVar19 = "download handsfree aac-eld encoder with 16KHz\n";
    goto LAB_ram_02e51b1e;
  case (code)0x5:
  case (code)0x7:
code_r0x02e42998:
    uVar14 = *(uint *)(param_1 + 8);
    pcVar9 = (code *)(((uVar14 & 0xff0000) << 8 | (uVar14 & 0xff000000) >> 8) >> 0x10 |
                     ((uVar14 & 0xff) << 8 | (uVar14 & 0xff00) >> 8) << 0x10);
  case (code)0x78:
  case (code)0xbf:
    *(code **)(param_1 + 8) = pcVar9;
  case (code)0x2f:
  case (code)0x36:
  case (code)0x51:
  case (code)0x57:
  case (code)0x64:
  case (code)0x69:
  case (code)0x6d:
  case (code)0x7e:
code_r0x02e429a4:
    pcVar9 = (code *)(uint)(byte)param_1[3];
code_r0x02e429a6:
    if (pcVar9 == (code *)0xc) {
      pcVar9 = (code *)(uint)(byte)param_1[1];
code_r0x02e429b0:
      if (pcVar9 == (code *)0x1) {
code_r0x02e429b4:
        if ((code *)pcVar19 == (code *)0xe) {
          pcVar19 = (char *)(uint)(byte)param_1[4];
          pcVar9 = *(code **)(unaff_gp + 0xf4c);
code_r0x02e429c2:
          pcVar9 = (code *)(pcVar19 + (int)pcVar9 * 0x20 + 0x27000000);
code_r0x02e429cc:
          uVar28 = *(undefined4 *)((int)pcVar9 << 2);
          *param_1 = '\a';
          param_1[1] = (char)SUB41((uint)uVar28 >> 0x18,0);
          param_1[2] = (char)SUB41((uint)uVar28 >> 0x10,0);
          param_1[3] = (char)SUB41((uint)uVar28 >> 8,0);
          param_1[4] = (char)SUB41(uVar28,0);
        }
      }
      else if ((code *)pcVar19 == (code *)0xa) {
        if ((*(ushort *)(param_1 + 4) == 0xff) && (pcVar9 == (code *)0x2)) {
          *(uint *)(unaff_gp + 0xf4c) = (uint)*(ushort *)(param_1 + 6);
          FUN_ram_02e6869e("[%s:%d] bank = %d\n","SDebug_SPV91xxMoon_Operation",0x629);
        }
      }
      else if ((code *)pcVar19 == (code *)0xe) {
        pcVar9 = (code *)((*(uint *)(param_1 + 4) + 0x27000000 + *(int *)(unaff_gp + 0xf4c) * 0x20)
                         * 4);
code_r0x02e42a10:
        *(uint *)pcVar9 = (uint)*(ushort *)(param_1 + 8);
      }
    }
code_r0x02e42b54:
    return (code *)0x0;
  case (code)0x6:
    goto code_r0x02e429a6;
  case (code)0x8:
  case (code)0xa:
  case (code)0xe:
    if ((code *)pcVar19 == (code *)0xa) {
      *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) << 8 | *(ushort *)(param_1 + 4) >> 8;
      *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) << 8 | *(ushort *)(param_1 + 6) >> 8;
    }
    else if ((code *)pcVar19 == (code *)0xe) {
      uVar14 = *(uint *)(param_1 + 4);
      *(uint *)(param_1 + 4) =
           ((uVar14 & 0xff0000) << 8 | (uVar14 & 0xff000000) >> 8) >> 0x10 |
           ((uVar14 & 0xff) << 8 | (uVar14 & 0xff00) >> 8) << 0x10;
      goto code_r0x02e42998;
    }
    goto code_r0x02e429a4;
  case (code)0x9:
  case (code)0xb:
  case (code)0xc:
  case (code)0xd:
  case (code)0xf:
  case (code)0x10:
  case (code)0x11:
    goto code_r0x02e42b54;
  case (code)0x12:
    param_5 = (code *)(uint)(byte)param_1[1];
    *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) << 8 | *(ushort *)(param_1 + 6) >> 8;
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) << 8 | *(ushort *)(param_1 + 8) >> 8;
  case (code)0xd6:
  case (code)0xf6:
    cVar2 = unaff_s3[0x2c34];
    pcVar31 = (code *)(param_1 + 8);
    *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) << 8 | *(ushort *)(param_1 + 10) >> 8;
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) << 8 | *(ushort *)(param_1 + 0xc) >> 8;
    *(ushort *)(param_1 + 0xe) = *(ushort *)(param_1 + 0xe) << 8 | *(ushort *)(param_1 + 0xe) >> 8;
    if (param_5 == (code *)0x0) {
      uRam9c007380 = uRam9c007380 & 0xfffffffc | 0x8010 | ((byte)cVar2 & 3) << 2;
      iVar33 = 0;
      do {
        uRam9c0073ec = (uint)*(ushort *)(param_1 + 6) + iVar33 & 0x1ff;
        uVar8 = *(ushort *)pcVar31;
        pcVar31 = pcVar31 + 2;
        iVar33 = iVar33 + 1;
        uRam9c0073f0 = uVar8 & 0xfff;
        uRam9c007380 = uRam9c007380 & 0xfffffffe | 2;
        FUN_ram_02d19c30(100);
      } while (iVar33 != 4);
      uRam9c007380 = uRam9c007380 & 0xfffffffe;
      return (code *)0x0;
    }
    uRam9c007380 = uRam9c007380 & 0xfffffffc | 2 | ((byte)cVar2 & 3) << 2;
    iVar33 = 0;
    do {
      unaff_s5 = (code *)0x9c007000;
      uRam9c0073ec = (uint)*(ushort *)(param_1 + 6) + iVar33 & 0x1ff;
      FUN_ram_02d19c30(100);
      uVar8 = (ushort)(uRam9c0073f0 << 8) | (ushort)(uRam9c0073f0 << 8);
      *(ushort *)pcVar31 = uVar8;
      pcVar31 = pcVar31 + 2;
      iVar34 = iVar33 + 1;
      FUN_ram_02e6869e("[%s:%d] data->m_GammaCmd.value[%d] = %d\n","SDebug_Tuning_Gamma",0x655,
                       iVar33,uVar8);
      iVar33 = iVar34;
    } while (iVar34 != 4);
code_r0x02e42aea:
    *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) << 8 | *(ushort *)(param_1 + 6) >> 8;
    *(uint *)(unaff_s5 + 0x380) = *(uint *)(unaff_s5 + 0x380) & 0xfffffffe;
    return (code *)0x0;
  case (code)0x13:
  case (code)0x1e:
    uStack_70 = (uint)(byte)pcVar19[0x1604];
    uStack_68 = *(uint *)(param_1 + 0x74);
    FUN_ram_02e3ea7a(0,0,auStack_160 + 0x80,0,0);
    return (code *)0x0;
  case (code)0x14:
    if ((((((int)unaff_s4 <= (int)pcVar19) && (-1 < (int)unaff_s3)) &&
         (pcVar9 = (code *)(in_stack_ffffffc4 >> 0x10), (int)unaff_s3 <= (int)pcVar9)) &&
        ((unaff_s5 <= pcVar19 && (pcVar31 <= pcVar9)))) &&
       ((unaff_s4 + (int)unaff_s5 <= pcVar19 && (unaff_s3 + (int)pcVar31 <= pcVar9)))) {
      in_stack_ffffffc8 = (code *)CONCAT22((short)unaff_s3,(short)unaff_s4);
      in_stack_ffffffcc = CONCAT22((short)pcVar31,(short)unaff_s5);
      iVar33 = FUN_ram_02e3b4f4(0,auStack_50 + 10);
      FUN_ram_02e6869e("[DRV_VPP_Set_SourceCropping] %d %d %d %d \n",(uint)unaff_s4 & 0xffff,
                       (short)unaff_s3,(uint)unaff_s5 & 0xffff,(short)pcVar31);
      if (iVar33 != 0) {
        FUN_ram_02e6869e("[Disp][%s:%d] vpp_%d setting cropping is invalid\n",
                         "MID_DISP_SetSrcWin_and_SetDispWin",0x417,0);
        param_1 = param_1 + 1;
      }
      pcVar19 = (char *)0x3;
      *(short *)(unaff_s1 + 6) = (short)param_10;
      *(short *)(unaff_s1 + 4) = (short)param_9;
      *(short *)(unaff_s1 + 2) = (short)param_8;
      goto code_r0x02e43512;
    }
    pcVar19 = "[Disp][%s:%d] vpp_%d source info is invalid\n";
    goto LAB_ram_02e43552;
  case (code)0x15:
    goto code_r0x02e42c00;
  default:
    halt_baddata();
  case (code)0x17:
  case (code)0x1b:
  case (code)0x22:
  case (code)0x28:
  case (code)0x45:
  case (code)0x83:
  case (code)0x88:
  case (code)0x8e:
  case (code)0x92:
  case (code)0x96:
  case (code)0xd1:
    FUN_ram_02e6869e("[Disp][%s:%d] Set TVD Contrast=%d PwrOn:%d\n");
    return (code *)0x0;
  case (code)0x18:
    goto code_r0x02e45c08;
  case (code)0x19:
  case (code)0xab:
  case (code)0xcf:
  case (code)0xe9:
    pcVar22 = (char *)0x402;
    param_1 = "MID_DISP_EnableOsdScaling";
  case (code)0x1c:
  case (code)0x84:
  case (code)0xd2:
    FUN_ram_02e6869e((uint)param_1 | 0x71c,pcVar19,pcVar22);
    break;
  case (code)0x1d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x1f:
    dpref(9,0x2638);
    return (code *)param_1;
  case (code)0x20:
    goto code_r0x02e42aea;
  case (code)0x24:
  case (code)0x2a:
  case (code)0x47:
    pcVar19 = param_1;
    goto LAB_ram_02e43552;
  case (code)0x25:
    goto code_r0x02e45b04;
  case (code)0x26:
    pcVar22 = (char *)0x377;
    param_1 = "MID_DISP_EnableOsdScaling";
  case (code)0x2b:
    param_1 = (char *)((uint)param_1 | 0x6cc);
code_r0x02e45c08:
    FUN_ram_02e6869e(param_1,pcVar19,pcVar22);
    break;
  case (code)0x2c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2d:
  case (code)0x6b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x2e:
    goto code_r0x02e42d68;
  case (code)0x30:
    FUN_ram_02e6869e(param_1,pcVar19,(uint)pcVar22 | 0xae0);
    FUN_ram_02e6869e("AEC quality enum error, use default quality, index :0 \n");
    unaff_s6 = (int *)(*(int *)(unaff_gp + 0x1148) + 0x1400 + iStack_74 * 0x128);
    unaff_s4 = (code *)(*(int *)(unaff_gp + 0x1148) + iStack_74 * 0xa00);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("Set AEC param index:%d\n",iStack_74);
    if ((*(int *)unaff_s4 == 0x44535000) && (*(int *)(unaff_s4 + 4) == 0x45585400)) {
      uVar8 = 0x1234;
      pcVar9 = unaff_s4 + 0x80;
      uVar27 = 0x1234;
      pcVar31 = unaff_s4;
      do {
        uVar17 = *(ushort *)pcVar31;
        pcVar31 = pcVar31 + 2;
        uVar8 = uVar8 + uVar17;
        uVar27 = uVar27 ^ uVar17;
      } while (pcVar31 != unaff_s4 + 0x38);
      uVar17 = 0xabcd;
      uVar25 = 0xabcd;
      do {
        uVar1 = *(ushort *)pcVar9;
        pcVar9 = pcVar9 + 2;
        uVar17 = uVar17 + uVar1;
        uVar25 = uVar25 ^ uVar1;
      } while (pcVar9 != unaff_s4 + 0x800);
      bVar37 = *(ushort *)(unaff_s4 + 0x40) == uVar8;
      if (*(ushort *)(unaff_s4 + 0x42) == uVar8) {
        bVar37 = bVar37 | 2;
      }
      if (*(ushort *)(unaff_s4 + 0x3c) == uVar27) {
        bVar37 = bVar37 | 4;
      }
      if (*(ushort *)(unaff_s4 + 0x3e) == uVar27) {
        bVar37 = bVar37 | 8;
      }
      if (*(ushort *)(unaff_s4 + 0x48) == uVar17) {
        bVar37 = bVar37 | 0x10;
      }
      if (*(ushort *)(unaff_s4 + 0x4a) == uVar17) {
        bVar37 = bVar37 | 0x20;
      }
      if (*(ushort *)(unaff_s4 + 0x44) == uVar25) {
        bVar37 = bVar37 | 0x40;
      }
      if ((*(ushort *)(unaff_s4 + 0x46) != uVar25) || ((bVar37 | 0x80) != 0xff)) {
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        FUN_ram_02e6869e("Can\'t load AEC param bin (version 2.0) due to checksum error ! \n");
        goto LAB_ram_02e50c16;
      }
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("Set AEC quality from param bin (version 2.0), index: %d !!\n",iStack_74);
      *(code **)(unaff_gp + 0x110c) = unaff_s5;
      switch(unaff_s5) {
      case (code *)0x0:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = uVar6;
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree pcm with 8KHz(narrow band)\n";
        goto LAB_ram_02e50234;
      case (code *)0x1:
        uStack_70 = 0x10018;
        auStack_50[0] = 0x1b;
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        FUN_ram_02e6869e("download msbc codec with 16KHz(wide band)\n");
        unaff_s6 = (int *)0x1;
        goto LAB_ram_02e50544;
      case (code *)0x2:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = uVar6;
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree pcm with 16KHz(wide band)\n";
        break;
      case (code *)0x3:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = uVar6;
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree pcm with 24KHz\n";
        goto LAB_ram_02e50434;
      case (code *)0x4:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = uVar6;
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        FUN_ram_02e6869e("download handsfree pcm with 8KHz(narrow band)\n");
        unaff_s6 = (int *)0x4;
        goto LAB_ram_02e5023a;
      case (code *)0x5:
        auStack_50[0] = 0x1c;
        auStack_50[3] = 0xffff;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree opus with 8KHz\n";
LAB_ram_02e50234:
        FUN_ram_02e6869e(pcVar19);
        unaff_s6 = (int *)0x0;
LAB_ram_02e5023a:
        pcVar31 = (code *)0x1f40;
        goto switchD_ram_02e51e1c_caseD_0;
      case (code *)0x6:
        auStack_50[0] = 0x1c;
        auStack_50[3] = 0xffff;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree opus with 16KHz\n";
        break;
      case (code *)0x7:
        auStack_50[0] = 0x1c;
        auStack_50[3] = 0xffff;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree opus with 24KHz\n";
        goto LAB_ram_02e50434;
      case (code *)0x8:
        auStack_50[0] = 0x1d;
        auStack_50[3] = 16000;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree aac-eld encoder with 16KHz\n";
        break;
      case (code *)0x9:
        auStack_50[0] = 0x1d;
        auStack_50[3] = 24000;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree aac-eld encoder with 24KHz\n";
LAB_ram_02e50434:
        FUN_ram_02e6869e(pcVar19);
        unaff_s6 = (int *)0x3;
LAB_ram_02e505cc:
        pcVar31 = (code *)0x5dc0;
        goto switchD_ram_02e51e1c_caseD_0;
      case (code *)0xa:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = uVar6;
        FUN_ram_02e5e2d4(0xa1,8);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree pcm with 16KHz(wide band)\n";
        goto LAB_ram_02e5053e;
      case (code *)0xb:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = uVar6;
        FUN_ram_02e5e2d4(0xa1,8);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree pcm with 24KHz\n";
        goto LAB_ram_02e505c6;
      case (code *)0xc:
        auStack_50[0] = 0x1d;
        auStack_50[3] = 16000;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree aac-eld encoder with 16KHz\n";
LAB_ram_02e5053e:
        FUN_ram_02e6869e(pcVar19);
        unaff_s6 = (int *)0x5;
        goto LAB_ram_02e50544;
      case (code *)0xd:
        auStack_50[0] = 0x1d;
        auStack_50[3] = 24000;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree aac-eld encoder with 24KHz\n";
LAB_ram_02e505c6:
        FUN_ram_02e6869e(pcVar19);
        unaff_s6 = (int *)0x6;
        goto LAB_ram_02e505cc;
      case (code *)0xe:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = uVar6;
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree pcm with 32KHz\n";
        goto LAB_ram_02e507e2;
      case (code *)0xf:
        auStack_50[0] = 0x1c;
        auStack_50[3] = 0xffff;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree opus with 32KHz\n";
        goto LAB_ram_02e507e2;
      case (code *)0x10:
        auStack_50[0] = 0x1d;
        auStack_50[3] = 32000;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree aac-eld encoder with 32KHz\n";
LAB_ram_02e507e2:
        FUN_ram_02e6869e(pcVar19);
        if (unaff_s3 == (code *)0x1) {
          param_1 = (char *)0x7d00;
LAB_ram_02e51e3c:
          unaff_s6 = (int *)0x0;
switchD_ram_02e51e1c_caseD_1:
          pcVar31 = (code *)0x1f40;
          goto LAB_ram_02e508c4;
        }
        if (unaff_s3 == (code *)0x2) {
          param_1 = (char *)0x7d00;
LAB_ram_02e51e4e:
          unaff_s6 = (int *)0x2;
switchD_ram_02e51e1c_caseD_2:
          pcVar31 = (code *)0x3e80;
          goto LAB_ram_02e508c4;
        }
        if (unaff_s3 == (code *)0x3) {
          param_1 = (char *)0x7d00;
LAB_ram_02e51e60:
          unaff_s6 = (int *)0x3;
switchD_ram_02e51e1c_caseD_3:
          pcVar31 = (code *)0x5dc0;
          goto LAB_ram_02e508c4;
        }
        unaff_s6 = (int *)0x7;
        param_1 = (char *)0x7d00;
LAB_ram_02e50884:
        pcVar31 = (code *)param_1;
        switch(unaff_s3) {
        case (code *)0x0:
          goto switchD_ram_02e51e1c_caseD_0;
        case (code *)0x1:
          goto switchD_ram_02e51e1c_caseD_1;
        case (code *)0x2:
          goto switchD_ram_02e51e1c_caseD_2;
        case (code *)0x3:
          goto switchD_ram_02e51e1c_caseD_3;
        case (code *)0x4:
          pcVar31 = (code *)0x7d00;
          break;
        case (code *)0x5:
          pcVar31 = (code *)0xbb80;
          break;
        default:
          FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c",
                           "AUD_Set_Handsfree_Fs",0x1f98);
          FUN_ram_02e6869e("Not supported sample rate id\n");
          goto switchD_ram_02e51e1c_caseD_0;
        }
        goto LAB_ram_02e508c4;
      case (code *)0x11:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = uVar6;
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        param_1 = "download handsfree pcm with 48KHz\n";
        goto LAB_ram_02e50644;
      case (code *)0x12:
        auStack_50[0] = 0x1c;
        auStack_50[3] = 0xffff;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        param_1 = "type(%d)\n";
        goto code_r0x02e50760;
      case (code *)0x13:
        auStack_50[0] = 0x1d;
        auStack_50[3] = 48000;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        param_1 = "download handsfree aac-eld encoder with 48KHz\n";
LAB_ram_02e50644:
        FUN_ram_02e6869e(param_1);
        if (unaff_s3 == (code *)0x1) {
          param_1 = (char *)0xbb80;
          goto LAB_ram_02e51e3c;
        }
        if (unaff_s3 == (code *)0x2) {
          param_1 = (char *)0xbb80;
          goto LAB_ram_02e51e4e;
        }
        param_1 = (char *)0xbb80;
        if (unaff_s3 == (code *)0x3) goto LAB_ram_02e51e60;
        unaff_s6 = (int *)0x8;
        goto LAB_ram_02e50884;
      default:
        goto switchD_ram_02e50c64_default;
      }
      FUN_ram_02e6869e(pcVar19);
      unaff_s6 = (int *)0x2;
LAB_ram_02e50544:
      pcVar31 = (code *)0x3e80;
switchD_ram_02e51e1c_caseD_0:
      param_1 = (char *)pcVar31;
LAB_ram_02e508c4:
      uVar5 = SUB42(param_1,0);
      FUN_ram_02e5e2d4(0xa0,pcVar31);
      FUN_ram_02e5e2f4(0x6e,param_1);
      if (*(ushort *)(unaff_s4 + 0x52) == 1) {
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        FUN_ram_02e6869e("Scenario use subband AEC \n");
        uVar8 = FUN_ram_02e5e340(0xb7);
        FUN_ram_02e5e2d4(0xb7,uVar8 | 0x100);
        puVar16 = (uint *)FUN_ram_02e5d838(0x28);
        puVar24 = puVar16 + 0x30;
        iVar33 = ((int)unaff_s6 * 0xc0 + 0x80) - (int)puVar16;
        do {
          uVar14 = *(uint *)(unaff_s4 + iVar33 + (int)puVar16);
          *puVar16 = ((uVar14 & 0xff0000) << 8 | (uVar14 & 0xff000000) >> 8) >> 0x10 |
                     ((uVar14 & 0xff) << 8 | (uVar14 & 0xff00) >> 8) << 0x10;
          puVar16 = puVar16 + 1;
        } while (puVar16 != puVar24);
        goto LAB_ram_02e50bb4;
      }
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
code_r0x02e50962:
      uVar5 = SUB42(param_1,0);
      FUN_ram_02e6869e("Sampling rate below 32K Hz use legacy AEC \n");
      uVar14 = FUN_ram_02e5e340(0xb7);
      sVar30 = 0xad;
      FUN_ram_02e5e2d4(0xb7,uVar14 & 0xfeff);
      iVar33 = (int)unaff_s6 * 0xc0;
      pcVar31 = unaff_s4 + iVar33 + 200;
      do {
        FUN_ram_02e5e2d4(sVar30 + 1,*(undefined2 *)pcVar31);
        FUN_ram_02e5e2d4(sVar30,*(undefined2 *)(pcVar31 + 2));
        sVar30 = sVar30 + 2;
        pcVar31 = pcVar31 + 4;
      } while (sVar30 != 0xb5);
      FUN_ram_02e5e2d4(0xa2,*(undefined2 *)(unaff_s4 + (int)unaff_s6 * 0xc0 + 0x80));
      FUN_ram_02e5e2d4(0xa1,*(undefined2 *)(unaff_s4 + iVar33 + 0x82));
      FUN_ram_02e5e2d4(0xa4,*(undefined2 *)(unaff_s4 + iVar33 + 0x84));
      FUN_ram_02e5e2d4(0xa3,*(undefined2 *)(unaff_s4 + iVar33 + 0x86));
      FUN_ram_02e5e2f4(0x78,*(undefined2 *)(unaff_s4 + iVar33 + 0x88));
      FUN_ram_02e5e2d4(0xb6,*(undefined2 *)(unaff_s4 + iVar33 + 0x8a));
      FUN_ram_02e5e2f4(0x7a,*(undefined2 *)(unaff_s4 + iVar33 + 0x8c));
      FUN_ram_02e5e2f4(0x79,*(undefined2 *)(unaff_s4 + iVar33 + 0x8e));
      FUN_ram_02e5e2f4(0x7c,*(undefined2 *)(unaff_s4 + iVar33 + 0x90));
      FUN_ram_02e5e2f4(0x7b,*(undefined2 *)(unaff_s4 + iVar33 + 0x92));
      FUN_ram_02e5e2f4(0x7e,*(undefined2 *)(unaff_s4 + iVar33 + 0x94));
      FUN_ram_02e5e2f4(0x7d,*(undefined2 *)(unaff_s4 + iVar33 + 0x96));
      if (*(short *)(unaff_s4 + iVar33 + 0x98) == 0) {
        uVar8 = FUN_ram_02e5e340(0xb7);
        uVar8 = uVar8 & 0xfdff;
      }
      else {
        uVar8 = FUN_ram_02e5e340(0xb7);
        uVar8 = uVar8 | 0x200;
      }
      FUN_ram_02e5e2d4(0xb7,uVar8);
      FUN_ram_02e5e2f4(0x7f,*(undefined2 *)(unaff_s4 + iVar33 + 0x9a));
      uVar28 = 0x77;
      uVar18 = *(undefined2 *)(unaff_s4 + iVar33 + 0x9e);
      goto LAB_ram_02e50ab2;
    }
LAB_ram_02e50c16:
    if (*unaff_s6 != 0x44535000) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("[Error] Fail to set AEC quality from param bin!! , set default quality, index: %d !! \n"
                       ,*(undefined4 *)(unaff_gp + 0x1114));
      uVar8 = 1;
      switch(unaff_s5) {
      case (code *)0x0:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = uVar6;
        FUN_ram_02e5e2d4(0xa5,0xf177);
        FUN_ram_02e5e2d4(0xa6,0);
        FUN_ram_02e5e2d4(0xad,0);
        uVar28 = 0;
        goto LAB_ram_02e51564;
      case (code *)0x1:
        uStack_70 = 0x10018;
        auStack_50[0] = 0x1b;
        FUN_ram_02e5e2d4(0xa5,0);
        FUN_ram_02e5e2d4(0xa6,0);
        FUN_ram_02e5e2d4(0xad,0);
        FUN_ram_02e5e2d4(0xae,0);
        FUN_ram_02e5e2d4(0xaf,0);
        FUN_ram_02e5e2d4(0xb0,0);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download msbc codec with 16KHz(wide band)\n";
        break;
      case (code *)0x2:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = uVar6;
        FUN_ram_02e5e2d4(0xa5,0x233d);
        FUN_ram_02e5e2d4(0xa6,0x234d);
        FUN_ram_02e5e2d4(0xad,0x2157);
        FUN_ram_02e5e2d4(0xae,0x399b);
        FUN_ram_02e5e2d4(0xaf,0x431b);
        uVar28 = 0xb0;
        uVar23 = 0x1b3b;
        goto LAB_ram_02e51a2c;
      case (code *)0x3:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = uVar6;
        FUN_ram_02e5e2d4(0xa5,0);
        FUN_ram_02e5e2d4(0xa6,0);
        FUN_ram_02e5e2d4(0xad,0);
        FUN_ram_02e5e2d4(0xae,0);
        FUN_ram_02e5e2d4(0xaf,0);
        uVar28 = 0xb0;
        uVar23 = 0;
        goto LAB_ram_02e51a6e;
      case (code *)0x4:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = uVar6;
        FUN_ram_02e5e2d4(0xa5,0);
        FUN_ram_02e5e2d4(0xa6,0);
        FUN_ram_02e5e2d4(0xad,0x399b);
        uVar28 = 0x3add;
LAB_ram_02e51564:
        FUN_ram_02e5e2d4(0xae,uVar28);
        FUN_ram_02e5e2d4(0xaf,0);
        FUN_ram_02e5e2d4(0xb0,0);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree pcm with 8KHz(narrow band)\n";
LAB_ram_02e51778:
        FUN_ram_02e6869e(pcVar19);
        uVar5 = 8000;
        goto switchD_ram_02e520ae_caseD_0;
      case (code *)0x5:
        auStack_50[0] = 0x1c;
        auStack_50[3] = 0xffff;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e5e2d4(0xa5,0);
        FUN_ram_02e5e2d4(0xa6,0);
        FUN_ram_02e5e2d4(0xad,0);
        FUN_ram_02e5e2d4(0xae,0);
        FUN_ram_02e5e2d4(0xaf,0);
        FUN_ram_02e5e2d4(0xb0,0);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree opus with 8KHz\n";
        goto LAB_ram_02e51778;
      case (code *)0x6:
        auStack_50[0] = 0x1c;
        auStack_50[3] = 0xffff;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e5e2d4(0xa5,0);
        FUN_ram_02e5e2d4(0xa6,0);
        FUN_ram_02e5e2d4(0xad,0);
        FUN_ram_02e5e2d4(0xae,0);
        FUN_ram_02e5e2d4(0xaf,0);
        FUN_ram_02e5e2d4(0xb0,0);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree opus with 16KHz\n";
        break;
      case (code *)0x7:
        auStack_50[0] = 0x1c;
        auStack_50[3] = 0xffff;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e5e2d4(0xa5,0);
        FUN_ram_02e5e2d4(0xa6,0);
        FUN_ram_02e5e2d4(0xad,0);
        FUN_ram_02e5e2d4(0xae,0);
        FUN_ram_02e5e2d4(0xaf,0);
        FUN_ram_02e5e2d4(0xb0,0);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree opus with 24KHz\n";
        goto LAB_ram_02e51bae;
      case (code *)0x8:
        auStack_50[0] = 0x1d;
        auStack_50[3] = 16000;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e5e2d4(0xa5,0);
        FUN_ram_02e5e2d4(0xa6,0);
        FUN_ram_02e5e2d4(0xad,0);
        FUN_ram_02e5e2d4(0xae,0);
        FUN_ram_02e5e2d4(0xaf,0);
        uVar28 = 0xb0;
        uVar23 = 0;
        goto LAB_ram_02e51af6;
      case (code *)0x9:
        auStack_50[0] = 0x1d;
        auStack_50[3] = 24000;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e5e2d4(0xa5,0);
        FUN_ram_02e5e2d4(0xa6,0);
        FUN_ram_02e5e2d4(0xad,0);
        FUN_ram_02e5e2d4(0xae,0);
        FUN_ram_02e5e2d4(0xaf,0);
        uVar28 = 0xb0;
        uVar23 = 0;
        goto LAB_ram_02e51b86;
      case (code *)0xa:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        uVar28 = 0xa1;
        uVar23 = 8;
        auStack_50[2] = uVar6;
LAB_ram_02e51a2c:
        FUN_ram_02e5e2d4(uVar28,uVar23);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree pcm with 16KHz(wide band)\n";
        break;
      case (code *)0xb:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        uVar28 = 0xa1;
        uVar23 = 8;
        auStack_50[2] = uVar6;
LAB_ram_02e51a6e:
        FUN_ram_02e5e2d4(uVar28,uVar23);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree pcm with 24KHz\n";
LAB_ram_02e51bae:
        FUN_ram_02e6869e(pcVar19);
        uVar5 = 24000;
        goto switchD_ram_02e520ae_caseD_0;
      case (code *)0xc:
        param_1 = (char *)0x1d;
        goto code_r0x02e51a9c;
      case (code *)0xd:
        auStack_50[0] = 0x1d;
        auStack_50[3] = 24000;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = 1;
        uVar28 = 0xa1;
        uVar23 = 8;
LAB_ram_02e51b86:
        FUN_ram_02e5e2d4(uVar28,uVar23);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree aac-eld encoder with 24KHz\n";
        goto LAB_ram_02e51bae;
      case (code *)0xe:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = uVar6;
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree pcm with 32KHz\n";
        goto LAB_ram_02e51d7a;
      case (code *)0xf:
        auStack_50[0] = 0x1c;
        auStack_50[3] = 0xffff;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = 1;
        goto LAB_ram_02e51d7e;
      case (code *)0x10:
        goto switchD_ram_02e514c4_caseD_10;
      case (code *)0x11:
        auStack_50[0] = 0;
        uStack_70 = CONCAT22(uVar4,1);
        auStack_50[2] = uVar6;
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree pcm with 48KHz\n";
        goto LAB_ram_02e51e00;
      case (code *)0x12:
        auStack_50[0] = 0x1c;
        auStack_50[3] = 0xffff;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree opus with 48KHz\n";
        goto LAB_ram_02e51e00;
      case (code *)0x13:
        auStack_50[0] = 0x1d;
        auStack_50[3] = 48000;
        auStack_50[2] = 1;
        uStack_70 = CONCAT22(uVar4,1);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar19 = "download handsfree aac-eld encoder with 48KHz\n";
LAB_ram_02e51e00:
        FUN_ram_02e6869e(pcVar19);
        uVar5 = 48000;
LAB_ram_02e52064:
        switch(unaff_s3) {
        case (code *)0x0:
          goto switchD_ram_02e520ae_caseD_0;
        case (code *)0x1:
          uVar18 = 8000;
          break;
        case (code *)0x2:
          uVar18 = 16000;
          break;
        case (code *)0x3:
          uVar18 = 24000;
          break;
        case (code *)0x4:
switchD_ram_02e51ed8_caseD_4:
          uVar28 = 32000;
          goto LAB_ram_02e50aa8;
        case (code *)0x5:
switchD_ram_02e51ed8_caseD_5:
          uVar28 = 48000;
LAB_ram_02e50aa8:
          FUN_ram_02e5e2d4(0xa0,uVar28);
          uVar28 = 0x6e;
          uVar18 = uVar5;
LAB_ram_02e50ab2:
          FUN_ram_02e5e2f4(uVar28,uVar18);
          goto LAB_ram_02e50bb4;
        default:
          FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c",
                           "AUD_Set_Handsfree_Fs",0x23d3);
          FUN_ram_02e6869e("Not supported sample rate id\n");
          goto switchD_ram_02e520ae_caseD_0;
        }
        goto LAB_ram_02e520ec;
      default:
        goto switchD_ram_02e50c64_default;
      }
LAB_ram_02e51b1e:
      FUN_ram_02e6869e(pcVar19);
      uVar5 = 16000;
switchD_ram_02e520ae_caseD_0:
      uVar18 = uVar5;
LAB_ram_02e520ec:
      FUN_ram_02e5e2d4(0xa0,uVar18);
      FUN_ram_02e5e2f4(0x6e,uVar5);
      iVar33 = *(int *)(unaff_gp + 0x1114);
      if (iVar33 == 1) {
        FUN_ram_02e5e2d4(0xa2,0x800);
        uVar28 = 0;
LAB_ram_02e52114:
        FUN_ram_02e5e2d4(0xa3,uVar28);
        uVar28 = 0x1903;
      }
      else {
        if (iVar33 == 0) {
          FUN_ram_02e5e2d4(0xa2,0x7fff);
          uVar28 = 0x35fa;
          goto LAB_ram_02e52114;
        }
        if (iVar33 != 2) {
          FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
          pcVar19 = "invalid aec quality index\n";
LAB_ram_02e50040:
          FUN_ram_02e6869e(pcVar19);
          FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
          return (code *)0xfffffff8;
        }
        FUN_ram_02e5e2d4(0xa2,0x148);
        FUN_ram_02e5e2d4(0xa3,0);
        uVar28 = 0x1906;
      }
      FUN_ram_02e5e2d4(0xa4,uVar28);
      uVar28 = 0xb6;
      uVar8 = 0;
      goto LAB_ram_02e50bb0;
    }
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("Set AEC quality from param bin (version 1.0), index: %d !!\n",iStack_74);
    switch(unaff_s5) {
    case (code *)0x0:
      auStack_50[0] = 0;
      uStack_70 = CONCAT22(uVar4,1);
      auStack_50[2] = uVar6;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar19 = "download handsfree pcm with 8KHz(narrow band)\n";
      goto LAB_ram_02e50e18;
    case (code *)0x1:
      uStack_70 = 0x10018;
      auStack_50[0] = 0x1b;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("download msbc codec with 16KHz(wide band)\n");
      iVar33 = 1;
      goto LAB_ram_02e51020;
    case (code *)0x2:
      uStack_70 = CONCAT22(uVar4,1);
      auStack_50[0] = 0;
      auStack_50[2] = uVar6;
      goto LAB_ram_02e50f36;
    case (code *)0x3:
      uStack_70 = CONCAT22(uVar4,1);
      auStack_50[0] = 0;
      auStack_50[2] = uVar6;
      goto LAB_ram_02e50f78;
    case (code *)0x4:
      auStack_50[0] = 0;
      uStack_70 = CONCAT22(uVar4,1);
      auStack_50[2] = uVar6;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("download handsfree pcm with 8KHz(narrow band)\n");
      iVar33 = 4;
      goto LAB_ram_02e50e1e;
    case (code *)0x5:
      auStack_50[0] = 0x1c;
      auStack_50[3] = 0xffff;
      auStack_50[2] = 1;
      uStack_70 = CONCAT22(uVar4,1);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar19 = "download handsfree opus with 8KHz\n";
LAB_ram_02e50e18:
      FUN_ram_02e6869e(pcVar19);
      iVar33 = 0;
LAB_ram_02e50e1e:
      uVar5 = 8000;
      uVar18 = uVar5;
      goto LAB_ram_02e51f1e;
    case (code *)0x6:
      auStack_50[0] = 0x1c;
      auStack_50[3] = 0xffff;
      auStack_50[2] = 1;
      uStack_70 = CONCAT22(uVar4,1);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar19 = "download handsfree opus with 16KHz\n";
      break;
    case (code *)0x7:
      auStack_50[0] = 0x1c;
      auStack_50[3] = 0xffff;
      auStack_50[2] = 1;
      uStack_70 = CONCAT22(uVar4,1);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar19 = "download handsfree opus with 24KHz\n";
      goto LAB_ram_02e510a2;
    case (code *)0x8:
    case (code *)0xc:
      auStack_50[0] = 0x1d;
      auStack_50[3] = 16000;
      auStack_50[2] = 1;
      uStack_70 = CONCAT22(uVar4,1);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar19 = "download handsfree aac-eld encoder with 16KHz\n";
      break;
    case (code *)0x9:
    case (code *)0xd:
      auStack_50[0] = 0x1d;
      auStack_50[3] = 24000;
      auStack_50[2] = 1;
      uStack_70 = CONCAT22(uVar4,1);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar19 = "download handsfree aac-eld encoder with 24KHz\n";
      goto LAB_ram_02e510a2;
    case (code *)0xa:
      auStack_50[0] = 0;
      uStack_70 = CONCAT22(uVar4,1);
      auStack_50[2] = uVar6;
      FUN_ram_02e5e2d4(0xa1,8);
LAB_ram_02e50f36:
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar19 = "download handsfree pcm with 16KHz(wide band)\n";
      break;
    case (code *)0xb:
      auStack_50[0] = 0;
      uStack_70 = CONCAT22(uVar4,1);
      auStack_50[2] = uVar6;
      FUN_ram_02e5e2d4(0xa1,8);
LAB_ram_02e50f78:
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar19 = "download handsfree pcm with 24KHz\n";
LAB_ram_02e510a2:
      FUN_ram_02e6869e(pcVar19);
      iVar33 = 3;
      uVar5 = 24000;
      uVar18 = uVar5;
      goto LAB_ram_02e51f1e;
    case (code *)0xe:
      auStack_50[0] = 0;
      uStack_70 = CONCAT22(uVar4,1);
      auStack_50[2] = uVar6;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("download handsfree pcm with 32KHz\n");
      if (unaff_s3 == (code *)0x1) {
LAB_ram_02e5216e:
        uVar5 = 32000;
LAB_ram_02e52172:
        iVar33 = 0;
        goto LAB_ram_02e51ef6;
      }
      if (unaff_s3 == (code *)0x2) {
LAB_ram_02e52178:
        uVar5 = 32000;
        goto switchD_ram_02e51ed8_caseD_2;
      }
      if (unaff_s3 != (code *)0x3) {
        uVar28 = 0x20fa;
LAB_ram_02e51396:
        FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_Handsfree_Fs",
                         uVar28);
        FUN_ram_02e6869e(
                        "error sample rate id, only param bin version 2.0 can support cellular sample rate above 24K hz\n"
                        );
        uVar5 = 32000;
        goto LAB_ram_02e51e86;
      }
      goto LAB_ram_02e52180;
    case (code *)0xf:
      auStack_50[0] = 0x1c;
      auStack_50[3] = 0xffff;
      auStack_50[2] = 1;
      uStack_70 = CONCAT22(uVar4,1);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("download handsfree opus with 32KHz\n");
      if (unaff_s3 == (code *)0x1) goto LAB_ram_02e5216e;
      if (unaff_s3 == (code *)0x2) goto LAB_ram_02e52178;
      if (unaff_s3 != (code *)0x3) {
        uVar28 = 0x213c;
        goto LAB_ram_02e51396;
      }
      goto LAB_ram_02e52180;
    case (code *)0x10:
      auStack_50[0] = 0x1d;
      auStack_50[3] = 32000;
      auStack_50[2] = 1;
      uStack_70 = CONCAT22(uVar4,1);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("download handsfree aac-eld encoder with 32KHz\n");
      if (unaff_s3 == (code *)0x1) goto LAB_ram_02e5216e;
      if (unaff_s3 == (code *)0x2) goto LAB_ram_02e52178;
      if (unaff_s3 != (code *)0x3) {
        uVar28 = 0x2189;
        goto LAB_ram_02e51396;
      }
LAB_ram_02e52180:
      uVar5 = 32000;
LAB_ram_02e52184:
      iVar33 = 3;
LAB_ram_02e51f02:
      uVar18 = 24000;
      goto LAB_ram_02e51f1e;
    case (code *)0x11:
      auStack_50[0] = 0;
      uStack_70 = CONCAT22(uVar4,1);
      auStack_50[2] = uVar6;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("download handsfree pcm with 48KHz\n");
      if (unaff_s3 == (code *)0x1) {
LAB_ram_02e511ae:
        uVar5 = 48000;
        goto LAB_ram_02e52172;
      }
      if (unaff_s3 == (code *)0x2) {
LAB_ram_02e50b04:
        uVar5 = 48000;
        goto switchD_ram_02e51ed8_caseD_2;
      }
      if (unaff_s3 != (code *)0x3) {
        param_1 = "[%s]%s:%s:%4d:e:";
        pcVar19 = &DAT_ram_02e77010;
        pcVar22 = "aud_static.c";
        param_4 = "AUD_Set_Handsfree_Fs";
        uVar28 = 0x2116;
        goto LAB_ram_02e51468;
      }
      goto LAB_ram_02e511ba;
    case (code *)0x12:
      auStack_50[0] = 0x1c;
      auStack_50[3] = 0xffff;
      auStack_50[2] = 1;
      uStack_70 = CONCAT22(uVar4,1);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("download handsfree opus with 48KHz\n");
      if (unaff_s3 == (code *)0x1) goto LAB_ram_02e511ae;
      if (unaff_s3 == (code *)0x2) goto LAB_ram_02e50b04;
      if (unaff_s3 != (code *)0x3) {
        param_1 = "[%s]%s:%s:%4d:e:";
        pcVar19 = &DAT_ram_02e77010;
        pcVar22 = "aud_static.c";
        param_4 = "AUD_Set_Handsfree_Fs";
        uVar28 = 0x2162;
        goto LAB_ram_02e51468;
      }
      goto LAB_ram_02e511ba;
    case (code *)0x13:
      auStack_50[0] = 0x1d;
      auStack_50[3] = 48000;
      auStack_50[2] = 1;
      uStack_70 = CONCAT22(uVar4,1);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("download handsfree aac-eld encoder with 48KHz\n");
      if (unaff_s3 == (code *)0x1) goto LAB_ram_02e511ae;
      if (unaff_s3 == (code *)0x2) goto LAB_ram_02e50b04;
      if (unaff_s3 != (code *)0x3) {
        param_1 = "[%s]%s:%s:%4d:e:";
        pcVar19 = &DAT_ram_02e77010;
        pcVar22 = "aud_static.c";
        param_4 = "dr base: 0x%x\n\n";
        goto code_r0x02e51460;
      }
LAB_ram_02e511ba:
      uVar5 = 48000;
      goto LAB_ram_02e52184;
    default:
switchD_ram_02e50c64_default:
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar19 = "error sample rate id, cannot download correct codec\n";
      goto LAB_ram_02e50040;
    }
    FUN_ram_02e6869e(pcVar19);
    iVar33 = 2;
LAB_ram_02e51020:
    uVar5 = 16000;
    uVar18 = uVar5;
LAB_ram_02e51f1e:
    FUN_ram_02e5e2d4(0xa0,uVar18);
    FUN_ram_02e5e2f4(0x6e,uVar5);
LAB_ram_02e50b20:
    if (unaff_s5 + -10 < (code *)0x4) {
      uVar28 = 0xa1;
      uVar18 = 8;
    }
    else {
      FUN_ram_02e5e2d4(0xa1,*(undefined2 *)((int)unaff_s6 + iVar33 * 0x34 + 0x26));
      FUN_ram_02e5e2d4(0xa2,(short)unaff_s6[iVar33 * 0xd + 9]);
      FUN_ram_02e5e2d4(0xa3,*(undefined2 *)((int)unaff_s6 + iVar33 * 0x34 + 0x2a));
      FUN_ram_02e5e2d4(0xa4,(short)unaff_s6[iVar33 * 0xd + 10]);
      FUN_ram_02e5e2d4(0xa5,*(undefined2 *)((int)unaff_s6 + iVar33 * 0x34 + 0x2e));
      FUN_ram_02e5e2d4(0xa6,(short)unaff_s6[iVar33 * 0xd + 0xb]);
      FUN_ram_02e5e2d4(0xa7,*(undefined2 *)((int)unaff_s6 + iVar33 * 0x34 + 0x32));
      FUN_ram_02e5e2d4(0xa8,(short)unaff_s6[iVar33 * 0xd + 0xc]);
      FUN_ram_02e5e2d4(0xa9,*(undefined2 *)((int)unaff_s6 + iVar33 * 0x34 + 0x36));
      FUN_ram_02e5e2d4(0xaa,(short)unaff_s6[iVar33 * 0xd + 0xd]);
      FUN_ram_02e5e2d4(0xab,*(undefined2 *)((int)unaff_s6 + iVar33 * 0x34 + 0x3a));
      FUN_ram_02e5e2d4(0xac,(short)unaff_s6[iVar33 * 0xd + 0xe]);
      FUN_ram_02e5e2d4(0xad,*(undefined2 *)((int)unaff_s6 + iVar33 * 0x34 + 0x3e));
      FUN_ram_02e5e2d4(0xae,(short)unaff_s6[iVar33 * 0xd + 0xf]);
      FUN_ram_02e5e2d4(0xaf,*(undefined2 *)((int)unaff_s6 + iVar33 * 0x34 + 0x42));
      FUN_ram_02e5e2d4(0xb0,(short)unaff_s6[iVar33 * 0xd + 0x10]);
      FUN_ram_02e5e2d4(0xb1,*(undefined2 *)((int)unaff_s6 + iVar33 * 0x34 + 0x46));
      FUN_ram_02e5e2d4(0xb2,(short)unaff_s6[iVar33 * 0xd + 0x11]);
      FUN_ram_02e5e2d4(0xb3,*(undefined2 *)((int)unaff_s6 + iVar33 * 0x34 + 0x4a));
      uVar28 = 0xb4;
      uVar18 = (undefined2)unaff_s6[iVar33 * 0xd + 0x12];
    }
    FUN_ram_02e5e2d4(uVar28,uVar18);
    if (iStack_74 == 1) {
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("Set mic gain to 0x%x \n",
                       *(undefined2 *)((int)unaff_s6 + iVar33 * 0x34 + 0x4e));
      FUN_ram_02e5e2d4(0xb5,*(undefined2 *)((int)unaff_s6 + iVar33 * 0x34 + 0x4e));
    }
    FUN_ram_02e5e2d4(0xb6,(short)unaff_s6[iVar33 * 0xd + 0x13]);
    if (*(short *)((int)unaff_s6 + iVar33 * 0x34 + 0x52) == 0) {
      uVar8 = FUN_ram_02e5e340(0xb7);
      uVar8 = uVar8 & 0xfdff;
      uVar28 = 0xb7;
    }
    else {
      uVar8 = FUN_ram_02e5e340(0xb7);
      uVar8 = uVar8 | 0x200;
      uVar28 = 0xb7;
    }
LAB_ram_02e50bb0:
    FUN_ram_02e5e2d4(uVar28,uVar8);
LAB_ram_02e50bb4:
    *(uint *)(unaff_gp + 0x207a0) = uStack_70 & 0xffff;
    *(ushort *)(unaff_gp + 0x207a4) = auStack_50[0];
    *(undefined2 *)(unaff_gp + 0x207a6) = uVar5;
    *(undefined2 *)(unaff_gp + 0x207ba) = uVar4;
    if ((unaff_s5 == (code *)0x4) || (unaff_s5 == (code *)0x1)) {
      FUN_ram_02e5e178(3,&uStack_70);
      FUN_ram_02e5cb38(3);
    }
    uVar8 = FUN_ram_02e5e340(0xb7);
    FUN_ram_02e5e314(0xb7,uVar8 | 0x80);
    FUN_ram_02e5e178(6,auStack_50);
    FUN_ram_02e5cb38(6);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return (code *)0x0;
  case (code)0x31:
    in_stack_0000019c = (code *)pcVar22;
code_r0x02e45b04:
    if ((code *)param_1 != (code *)0x0) {
      pcVar19 = "disp_ipc_MID_Control";
code_r0x02e45b10:
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_DirectFlipBufferEx fails\n",pcVar19,0x2fd);
    }
    break;
  case (code)0x32:
    goto code_r0x02e431b6;
  case (code)0x33:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x34:
  case (code)0x53:
  case (code)0x55:
  case (code)0x67:
    dpref(7,0x1000);
    return (code *)param_1;
  case (code)0x35:
  case (code)0x56:
    iVar33 = 0;
    if ((code *)param_1 != (code *)0x0) {
      *(uint *)param_1 = (uint)unaff_s7 & 0xff;
      return (code *)0x0;
    }
    goto LAB_ram_02e42d6c;
  case (code)0x37:
    FUN_ram_02e6869e((uint)param_1 | 0x544);
    (*unaff_s3)(3);
    (*unaff_s3)();
    FUN_ram_02e5cf44(0,10,1,0);
    FUN_ram_02e5cf44(0,7,(uint)param_1 & 0xffff,0);
    FUN_ram_02e5c224(7,(uint)param_1 & 0xff);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontAudio_State");
    FUN_ram_02e6869e("%s done\n",*(undefined4 *)(unaff_s1 + (int)param_1 * 4));
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return (code *)0x0;
  case (code)0x38:
    goto code_r0x02e49e02;
  case (code)0x39:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x3a:
  case (code)0x5e:
  case (code)0x75:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x3c:
    return (code *)param_1;
  case (code)0x3d:
    if (pcVar19 < (code *)0x3) {
      FUN_ram_02e380ca(auStack_50 + 0x12,pcVar19,pcVar22,pcVar19);
      *(code **)param_1 = unaff_s1;
      FUN_ram_02e6869e("[Disp][%s:%d] Get hue=%d\n","MID_DISP_GetHue",0x6a4);
      return (code *)0x0;
    }
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid display id %d, (range should be 0, 1)\n",
                     "MID_DISP_GetHue",0x69b);
    return (code *)0x3;
  case (code)0x3e:
  case (code)0x5b:
    goto code_r0x02e429cc;
  case (code)0x3f:
  case (code)0x5c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x40:
  case (code)0x61:
    pcVar10 = "[Disp][%s:%d] RCS on, backup source id = %d\n";
    pcVar19 = "SetSrcID";
code_r0x02e42c00:
    FUN_ram_02e6869e(pcVar10,pcVar19,0x5d,param_1);
    *(char **)(unaff_gp + 0xf50) = param_1;
    pcVar31 = (code *)FUN_ram_02e3c6f0(param_1,unaff_s5);
    return pcVar31;
  case (code)0x41:
    FUN_ram_02e6869e("[Disp][%s:%d] Set OSD Crop id=%d, buf %dx%d, start (%d, %d), act %dx%d\n",
                     "MID_DISP_Set_Osd_Crop",0xfb8,param_1);
    if (param_1 < (code *)0x3) {
      FUN_ram_02e397ae(param_1,auStack_50 + 4);
      return (code *)0x0;
    }
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid parameter \'win_id\' = %d \n","MID_DISP_Set_Osd_Crop",
                     0xfbc,param_1);
    return (code *)0x7;
  case (code)0x42:
    goto code_r0x02e42a10;
  case (code)0x43:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x48:
  case (code)0x4c:
    goto code_r0x02e4399c;
  case (code)0x49:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x4a:
    goto code_r0x02e45b10;
  case (code)0x4b:
    param_1 = (char *)((uint)pcVar19 & 0xe0);
    goto LAB_ram_02e49c0e;
  case (code)0x4d:
    FUN_ram_02e6869e("[MID_DISP_SetDispWin] %d %d %d %d %d\n",3,(uint)pcVar31 & 0xffff,
                     (uint)unaff_s5 & 0xffff,(uint)unaff_s4 & 0xffff,(uint)unaff_s1 & 0xffff);
    if ((code *)param_1 != (code *)0x0) {
      FUN_ram_02e6869e("[Disp][%s:%d] vpp_%d setting output_mode is failure\n","MID_DISP_SetDispWin"
                       ,0x36c,0);
      param_1 = param_1 + 1;
    }
    return (code *)(uint)((code *)param_1 != (code *)0x0);
  case (code)0x4e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x4f:
    in_stack_000000f4 = param_5;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"CheckAudioDRAMSize");
    FUN_ram_02e6869e("DSP_Total_Dram_Size:%d kbytes,(%d bytes)\n",(int)unaff_s1 >> 10);
    if ((unaff_s1 <= param_1) && (unaff_s1 != (code *)0x0)) {
      FUN_ram_02e6869e("[GSL] assertion failed: \"%s\", in %s() at %s:%d\n",&DAT_ram_02e79ce0,
                       "CheckAudioDRAMSize","aud_static.c",0x485);
      FUN_ram_02e6869e("\n[GSL] audio anchor dram size is too small.\n");
      FUN_ram_02d1aff2(100);
      FUN_ram_02d73eb4("aud_static.c",0x485,0,"");
    }
    if (param_1 < *(code **)(unaff_gp + 0x1144)) {
      return *(code **)(unaff_gp + 0x1144);
    }
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","CheckAudioDRAMSize",0x489)
    ;
    FUN_ram_02e6869e("DSP used memory exceeds Audio dram size !!!! \n");
    FUN_ram_02e6869e("[GSL] assertion failed: \"%s\", in %s() at %s:%d\n",&DAT_ram_02e79ce0,
                     "CheckAudioDRAMSize","aud_static.c",0x48a);
    param_1 = "rPtr";
code_r0x02e49e02:
    FUN_ram_02e6869e((uint)param_1 | 0x3bc);
code_r0x02e49e0a:
    FUN_ram_02d1aff2(100);
    pcVar31 = (code *)FUN_ram_02d73eb4("aud_static.c",0x48a,0,"");
    return pcVar31;
  case (code)0x50:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x52:
    FUN_ram_02d1adfc();
    iVar33 = 0;
    do {
      *(undefined2 *)(param_1 + iVar33 * 2) = 0;
      iVar33 = iVar33 + 1;
    } while (iVar33 != 0x10);
    if (auStack_50[0] == 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_EncoderDSP");
      FUN_ram_02e6869e("Unknown Encoder ID!\n");
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return (code *)0xfffffff8;
    }
    if (auStack_50[0] == 0x6002) {
      *(ushort *)param_1 = 0x11;
    }
    else if (auStack_50[0] == 0x6003) {
      *(ushort *)(param_1 + 2) = 0;
      *(ushort *)(param_1 + 6) = 0;
      *(ushort *)param_1 = 0x12;
      *(ushort *)(param_1 + 4) = 0x10;
      *(ushort *)(param_1 + 8) = 1;
      *(ushort *)(param_1 + 10) = 0x10;
    }
    else if (auStack_50[0] == 0x6001) {
      *(ushort *)param_1 = 0x10;
      uVar8 = *(ushort *)(unaff_s1 + 10);
      *(ushort *)(param_1 + 2) = 0;
      *(ushort *)(param_1 + 4) = uVar8;
      uVar28 = *(undefined4 *)(unaff_s1 + 4);
      *(ushort *)(param_1 + 10) = 0;
      *(ushort *)(param_1 + 6) = (ushort)uVar28;
      *(ushort *)(param_1 + 8) = *(ushort *)(unaff_s1 + 8);
      *(ushort *)(param_1 + 0xc) = *(ushort *)(unaff_s1 + 0xc);
    }
    else {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_EncoderDSP");
      FUN_ram_02e6869e("Unknown Encoder ID:0x%x\n",auStack_50[0]);
    }
    *(ushort *)(param_1 + 0x1e) = 0x20;
    if (*(ushort *)(unaff_gp + 0x20864) == auStack_50[0]) {
      FUN_ram_02e5e178(4,param_1);
      FUN_ram_02e5cf44(5,2,0,0);
      FUN_ram_02e5c9a4(4);
      FUN_ram_02e5ca60(4);
    }
    else {
      FUN_ram_02e5e178(4,param_1);
      FUN_ram_02e5cb38(4);
      *(ushort *)(unaff_gp + 0x20864) = auStack_50[0];
      iVar33 = FUN_ram_02e5e4a0(0x80);
      uVar14 = FUN_ram_02e5e4a0(0x81);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_EncoderDSP");
      FUN_ram_02e6869e("encID:0x%08x\n\n",uVar14 | iVar33 << 0x10);
    }
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return (code *)0x0;
  case (code)0x54:
    if (in_t8 < 3) {
      FUN_ram_02e37f8c(auStack_50 + 0xe);
      *param_1 = (char)SUB41(unaff_s2,0);
      FUN_ram_02e6869e("[Disp][%s:%d] Get panel contrast=%d\n","MID_DISP_GetContrast",0x6cc,
                       (uint)unaff_s2 & 0xff);
      return (code *)0x0;
    }
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid display id %d, (range should be 0, 1)\n",
                     "MID_DISP_GetContrast",0x6c3);
    return (code *)0x3;
  case (code)0x58:
    FUN_ram_02e6869e("[%s]%s:",pcVar19,"AUD_Init_Wave_Audio");
    FUN_ram_02e6869e("wma audio\n");
    uVar28 = 0x100;
    goto LAB_ram_02e4dbfe;
  case (code)0x59:
    FUN_ram_02e5c3f0(2,0,*(uint *)(param_5 + -0xd828));
    FUN_ram_02e5c48c(2,0);
    if ((code *)param_1 == *(code **)(unaff_gp + 0x207e8)) {
      FUN_ram_02e49518(param_1);
      FUN_ram_02e5cf44(5,2,0,0);
      iVar33 = FUN_ram_02e5e4a0(0x40);
      uVar14 = FUN_ram_02e5e4a0(0x41);
      FUN_ram_02e6869e("\nAUDIF_Set_CodingMode::dec2ID:0x%08x\n\n",uVar14 | iVar33 << 0x10);
      goto LAB_ram_02e49bc0;
    }
    if ((code *)param_1 == (code *)0x1) {
LAB_ram_02e49b54:
      iVar33 = FUN_ram_02e5e4a0(0x40);
      uVar14 = FUN_ram_02e5e4a0(0x41);
      FUN_ram_02e6869e("\nAUDIF_Set_CodingMode::dec2ID:0x%08x\n\n",uVar14 | iVar33 << 0x10);
    }
    else {
      FUN_ram_02e49518(param_1);
      iVar33 = FUN_ram_02e5cb38(2);
      if (iVar33 != 0) {
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Dec2CodingMode");
        FUN_ram_02e6869e("DSP_InitCodec(MEDIA_ID_DEC2) failed\n");
        FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
        return (code *)0xfffffff1;
      }
      if ((code *)param_1 != (code *)0x0) goto LAB_ram_02e49b54;
    }
    *(char **)(unaff_gp + 0x207e8) = param_1;
LAB_ram_02e49bc0:
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return (code *)0x0;
  case (code)0x5a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x5d:
    FUN_ram_02e6869e();
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  case (code)0x60:
    goto code_r0x02e4c960;
  case (code)0x62:
    goto code_r0x02e49e0a;
  case (code)0x63:
code_r0x02e44a12:
    uVar28 = 0xc73;
LAB_ram_02e44a3e:
    FUN_ram_02e6869e(param_1,"MID_DISP_SetVppBlackScreenEx",uVar28);
    pcVar9 = (code *)((uint)(pcVar9 + 1) & 0xff);
    goto LAB_ram_02e44a46;
  case (code)0x65:
code_r0x02e4c960:
    if (param_6 == (code *)param_1) {
      return (code *)0xfffffffa;
    }
    *(char **)unaff_s1 = param_1;
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,(uint)pcVar22 | 0xde8);
    FUN_ram_02e6869e("MAIN_PFGAINLIMIT value is not in the list of DSP Manager Tool: 0x%x\n",param_1
                    );
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_Aec_Duplex");
    FUN_ram_02e6869e("list : 0x1, 0x2, 0x4, 0x8, 0x10, 0x20, 0x41, 0x82, 0x104, 0x207, 0x40C\n");
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_Aec_Duplex");
    FUN_ram_02e6869e("The most closed index is returned\n");
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return (code *)0x0;
  case (code)0x66:
    param_1 = (char *)unaff_s1;
  case (code)0x86:
LAB_ram_02e49c0e:
    return (code *)(uint)((code *)param_1 != (code *)0x0);
  case (code)0x68:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x6a:
    FUN_ram_02e5e2f4(0x69);
    FUN_ram_02e5cf44(5,4,0,0);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return (code *)0x0;
  case (code)0x6c:
    pcVar19 = (char *)(auStack_50 + 0x14);
    pcVar22 = (char *)(auStack_50 + 0x16);
    pcVar9 = param_5;
code_r0x02e42d68:
    iVar33 = FUN_ram_02e3be7a(pcVar9,pcVar19,pcVar22);
LAB_ram_02e42d6c:
    *unaff_s3 = SUB41((uint)unaff_s2 >> 8,0);
    *unaff_s1 = SUB41(unaff_s2,0);
    *(code **)param_1 = unaff_s3;
    return (code *)(uint)(iVar33 != 0);
  case (code)0x6e:
    FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
    uVar14 = FUN_ram_02e5e3f0(0x3c);
    *(ushort *)param_1 = (ushort)(uVar14 >> 3) & 1;
    uVar15 = uVar14 & 3;
    *(ushort *)(param_1 + 2) = (ushort)(uVar14 >> 2) & 1;
    if (uVar15 == 1) {
      puVar7 = (undefined *)0x320;
    }
    else if (uVar15 == 0) {
      puVar7 = &bpam0;
    }
    else {
      if (uVar15 != 2) {
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_Loudness");
        FUN_ram_02e6869e("invalid peak frequence\n");
        goto LAB_ram_02e4c0cc;
      }
      puVar7 = (undefined *)0x960;
    }
    *(undefined **)(param_1 + 4) = puVar7;
LAB_ram_02e4c0cc:
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return (code *)0x0;
  case (code)0x6f:
switchD_ram_02e514c4_caseD_10:
    auStack_50[2] = uVar8;
    auStack_50[0] = 0x1d;
    auStack_50[3] = 32000;
    uStack_70 = CONCAT22(uVar4,auStack_50[2]);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    pcVar19 = "download handsfree aac-eld encoder with 32KHz\n";
LAB_ram_02e51d7a:
    FUN_ram_02e6869e(pcVar19);
LAB_ram_02e51d7e:
    uVar5 = 32000;
    goto LAB_ram_02e52064;
  case (code)0x70:
  case (code)0xc3:
    goto code_r0x02e4399c;
  case (code)0x71:
  case (code)0x79:
  case (code)0xc0:
  case (code)0xc4:
    FUN_ram_02e6869e((uint)param_1 | 0xd1c);
    FUN_ram_02e6869e("AVS audio\n");
    uVar28 = 0x200000;
    goto LAB_ram_02e4dbfe;
  case (code)0x72:
  case (code)0xc5:
    goto code_r0x02e439b4;
  case (code)0x73:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x74:
    while( true ) {
      bVar37 = *(byte *)(in_t9 + 0x28);
      FUN_ram_02e6869e(pcVar10,pcVar19,param_1);
      do {
        unaff_s1 = unaff_s1 + 1;
        if (unaff_s1 == (code *)0x9) {
          uVar14 = (uint)*(byte *)(unaff_gp + 0xf70);
          *unaff_s3 = (code)0x80;
          goto LAB_ram_02e467b6;
        }
      } while ((code *)unaff_s6[(int)(unaff_s1 + (uint)*(byte *)(unaff_gp + 0xf71) * (int)unaff_s7)
                                * 2] != pcVar31);
      if (param_1 <=
          (code *)unaff_s6[(int)(unaff_s1 + (uint)*(byte *)(unaff_gp + 0xf71) * (int)unaff_s7) * 2 +
                           1]) break;
      pcVar10 = "[2DBG]BG2D_NAME(%d) using (%d) index exceed (%d)\n";
      pcVar19 = (char *)pcVar31;
      in_t9 = extraout_t9;
    }
    *unaff_s3 = unaff_s1[unaff_gp + 0xf64];
    goto LAB_ram_02e4678a;
  case (code)0x76:
  case (code)0xc7:
    unaff_s5 = (code *)FUN_ram_02e3b830();
    if (unaff_s5 == (code *)0x0) {
      pcVar9 = (code *)0x0;
    }
    else {
      FUN_ram_02e6869e("[Disp][%s:%d] Disable video by zero size is failed (id = 0)\n",
                       "MID_DISP_SetVppBlackScreenEx",0xc60);
    }
    if ((in_stack_ffffffc8 == unaff_s3) && (iVar33 = FUN_ram_02e36660(1), iVar33 == 1)) {
      if (unaff_s5 != (code *)0x0) {
        param_1 = "[Disp][%s:%d] Disable video by zero size is failed (id = 1)\n";
        goto code_r0x02e44a12;
      }
    }
    else {
      iVar33 = FUN_ram_02e36660(1);
      if (iVar33 != 1) {
        param_1 = "[Disp][%s:%d] CVBS path is power-off\n";
        uVar28 = 0xc7b;
        goto LAB_ram_02e44a3e;
      }
    }
LAB_ram_02e44a46:
    if ((pcVar31 + -2 < (code *)0x2) && (iVar33 = FUN_ram_02e36660(0), iVar33 == 1)) {
      if ((code *)(uint)*(byte *)(unaff_gp + 0xf60) == pcVar31) {
        if (unaff_s4 == (code *)0x1) {
          FUN_ram_02e37834(*(undefined4 *)(unaff_gp + 0x7f8),3,2,7);
          iVar33 = FUN_ram_02e3668e();
          if (iVar33 != 0) {
            pcVar19 = (char *)0x3;
            uVar28 = *(undefined4 *)(unaff_gp + -0x1ed4c);
            uVar23 = 2;
            uVar26 = 7;
LAB_ram_02e44abc:
            FUN_ram_02e37834(uVar28,pcVar19,uVar23,uVar26);
          }
        }
        else {
          FUN_ram_02e38c06(1,auStack_50 + 0xe);
          if (in_stack_ffffffcc == 0) {
            FUN_ram_02e38bcc(1,1);
          }
          FUN_ram_02e37834(*(undefined4 *)(unaff_gp + 0x7f8),3,0,4);
          iVar33 = FUN_ram_02e3668e();
          if (iVar33 != 0) {
            pcVar19 = (char *)0x3;
code_r0x02e44ab4:
            uVar28 = *(undefined4 *)(unaff_gp + -0x1ed4c);
            uVar23 = 0;
            uVar26 = 4;
            goto LAB_ram_02e44abc;
          }
        }
        if (unaff_s5 == (code *)0x0) goto LAB_ram_02e44b26;
code_r0x02e44ac4:
        pcVar19 = "[Disp][%s:%d] Disable video by zero size is failed (id = 0)\n";
        uVar28 = 0xca5;
      }
      else {
        if ((unaff_s4 != (code *)0x0) || (iVar33 = FUN_ram_02e3b830(), iVar33 == 0))
        goto LAB_ram_02e44b26;
        pcVar19 = "[Disp][%s:%d] Disable video by zero size is failed (id = 0)\n";
        uVar28 = 0xcb5;
      }
    }
    else {
      iVar33 = FUN_ram_02e36660(0);
      if (iVar33 == 1) goto LAB_ram_02e44b26;
      pcVar19 = "[Disp][%s:%d] Panel path is in power-off state\n";
      uVar28 = 0xcbf;
    }
    FUN_ram_02e6869e(pcVar19,"MID_DISP_SetVppBlackScreenEx",uVar28);
    pcVar9 = (code *)((uint)(pcVar9 + 1) & 0xff);
LAB_ram_02e44b26:
    return (code *)(uint)(pcVar9 != (code *)0x0);
  case (code)0x77:
    uVar39 = FUN_ram_02d13f08();
    FUN_ram_02d136b8(uVar39,0,0x40668000);
    FUN_ram_02e6ccea();
    uVar39 = FUN_ram_02d13f08(param_1);
    FUN_ram_02e6c3c2(uVar39,8);
    iVar33 = FUN_ram_02d14ba8();
    uVar14 = iVar33 * (uint)(-0x201 < iVar33) | (uint)(iVar33 < -0x200) * -0x200;
    return (code *)(uVar14 * ((int)uVar14 < 0x1ff) & 0x3ff | (uint)(0x1fe < (int)uVar14) * 0x1ff);
  case (code)0x7a:
  case (code)0xc1:
  case (code)0xf7:
    goto code_r0x02e429b4;
  case (code)0x7b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x7c:
  case (code)0xcb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x7d:
    if (*(char *)(in_t0 + -0x3601) != '\0') {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_GetExtScanInfo\n","disp_ipc_MID_Control",0x18d);
    }
    break;
  case (code)0x7f:
    FUN_ram_02e6869e("DSP Enc1 ID:");
    uVar14 = FUN_ram_02e5e4a0(0x80);
    uVar15 = FUN_ram_02e5e4a0(0x81);
    uVar29 = uVar14 >> 8 & 0xffff;
    if (uVar29 < 0x1f) {
      if ((uVar29 == 0) && (unaff_s3 != (code *)0x0)) {
        FUN_ram_02e6869e("no download codec\n");
      }
      else {
        FUN_ram_02e6869e("[%s] %06x\n",(&PTR_s_MAIN_ram_02ead030_0xc_ram_02eb9348)[uVar29]);
      }
    }
    else {
      FUN_ram_02e6869e("[???] %06x\n",uVar15 | (uVar14 & 0xff) << 0x10);
    }
    return (code *)0x0;
  case (code)0x80:
    FUN_ram_02e6869e(param_1,(uint)pcVar19 | 0xd8,0x131);
    iVar33 = FUN_ram_02e36660(unaff_s3 != (code *)0x0);
    if (iVar33 == 1) {
      iVar33 = FUN_ram_02e3e28c(0);
      return (code *)(uint)(iVar33 != 0);
    }
    return (code *)0x9;
  case (code)0x81:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x85:
    FUN_ram_02e6869e();
    break;
  case (code)0x89:
    iVar33 = FUN_ram_02e44f32();
    if (iVar33 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSupFrontPanelLayerOFF\n","disp_ipc_MID_Control",
                       0x492);
    }
    break;
  case (code)0x8a:
    pcVar19 = *(char **)(param_1 + 8);
    pcVar22 = *(char **)(param_1 + 0xc);
  case (code)0x8f:
    iVar33 = FUN_ram_02e446b4(param_1,pcVar19,pcVar22);
    if (iVar33 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Set_DispOutputRatio\n","disp_ipc_MID_Control",0x4e5);
    }
    break;
  case (code)0x8b:
code_r0x02e4bcac:
    if (pcVar38 == (code *)0x0) goto LAB_ram_02e4bd66;
    if (unaff_s7[5] < 2) goto LAB_ram_02e4bd66;
    if (0x11 < (int)unaff_s4) goto LAB_ram_02e4bd64;
    if ((code *)0x1 < param_1) goto LAB_ram_02e4bd1e;
    uVar8 = *(ushort *)unaff_s3;
    do {
      *(ushort *)(unaff_s1 + (int)(param_1 + 0x12) * 4) = uVar8 | 4;
      *(ushort *)(unaff_s1 + ((int)(param_1 + 0x12) * 2 + 1) * 2) = *(ushort *)(unaff_s3 + 2);
LAB_ram_02e4bd1e:
      do {
        param_1 = (char *)((uint)(param_1 + 1) & 0xffff);
        unaff_s6 = (int *)0x12;
LAB_ram_02e4bd66:
        do {
          while( true ) {
            while( true ) {
              pcVar9 = unaff_s3;
              unaff_s3 = pcVar9 + 4;
              if ((code *)0x2 < param_1) {
                unaff_s5 = (code *)0xfffffff8;
              }
              unaff_s4 = unaff_s4 + 1;
              unaff_s7 = unaff_s7 + 7;
              pcVar31 = (code *)((uint)(pcVar31 + 2) & 0xffff);
              if ((int)unaff_s6 <= (int)unaff_s4) {
                FUN_ram_02e5e264(uStack_84);
                FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
                return unaff_s5;
              }
              if (*unaff_s7 < 6) {
                FUN_ram_02e486c0(unaff_s7,unaff_s3);
                pcVar38 = (code *)(uint)(*unaff_s7 - 4 < 2);
                goto code_r0x02e4bcac;
              }
              if (*unaff_s7 == 6) break;
              FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Biquad");
              FUN_ram_02e6869e("invalid Biquad type \n");
LAB_ram_02e4bd64:
              unaff_s5 = (code *)0xfffffff8;
            }
            uVar8 = FUN_ram_02e5e398(pcVar31);
            *(ushort *)unaff_s3 = uVar8;
            uVar6 = FUN_ram_02e5e398((uint)(pcVar31 + 1) & 0xffff);
            uVar8 = *(ushort *)unaff_s3;
            *(ushort *)(pcVar9 + 6) = uVar6;
            uVar14 = (uVar8 >> 6 & 7) - 4;
            if ((int)unaff_s4 < 0x12) break;
            if ((uVar14 < 2) && ((uVar8 >> 2 & 1) != 0)) {
              *(ushort *)unaff_s3 = 0;
              *(ushort *)(pcVar9 + 6) = 0;
            }
          }
        } while ((1 < uVar14) || ((uVar8 & 3) < 2));
      } while ((code *)0x1 < param_1);
    } while( true );
  case (code)0x8c:
    goto code_r0x02e4315c;
  case (code)0x90:
    iVar33 = FUN_ram_02e44d6a();
    if (iVar33 == 0) {
      return (code *)0x0;
    }
  case (code)0x93:
    FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Set_Osd_Luma\n","disp_ipc_MID_Control",0x527);
    break;
  case (code)0x94:
    param_1 = "[Disp][%s:%d] MID_DISP_SetSharpness fails\n";
  case (code)0x97:
    FUN_ram_02e6869e(param_1);
    break;
  case (code)0x98:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x99:
  case (code)0xad:
    goto code_r0x02e4311c;
  case (code)0x9a:
    return (code *)param_1;
  case (code)0x9b:
  case (code)0xa5:
  case (code)0xe1:
    in_stack_00000080 = (code *)param_1;
    goto code_r0x02e50962;
  case (code)0x9c:
    goto code_r0x02e44ac4;
  case (code)0x9d:
    return (code *)(uint)((code *)param_1 != (code *)0x0);
  case (code)0x9e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x9f:
    goto code_r0x02e44ab4;
  case (code)0xa0:
  case (code)0xf8:
    uVar28 = FUN_ram_02ddbd6c(1);
    *(undefined4 *)(unaff_gp + 0x203c4) = uVar28;
    *(undefined4 *)(unaff_gp + 0x203b8) = 2;
    pcVar31 = (code *)FUN_ram_02e424b6();
    return pcVar31;
  case (code)0xa1:
  case (code)0xdd:
    FUN_ram_02e6869e();
    if ((*(uint *)param_1 == 1) && (*(int *)(unaff_gp + 0x1078) == 0)) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
      FUN_ram_02e6869e("PE/AVD is not selected, can\'t play PE/AVD.\n ");
      pcVar31 = (code *)0xffffffff;
    }
    else {
      *(uint *)(unaff_gp + 0x1074) = *(uint *)param_1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
      FUN_ram_02e6869e("set source pe/avd state %d.\n",*(undefined4 *)(unaff_gp + 0x1074));
      pcVar31 = (code *)0x0;
    }
    iVar33 = FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + 0x1070));
    if (iVar33 != 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
      FUN_ram_02e6869e("peAvd mutex unlock fail\n");
    }
    return pcVar31;
  case (code)0xa2:
  case (code)0xde:
    goto code_r0x02e43a9c;
  case (code)0xa3:
  case (code)0xdf:
    FUN_ram_02e6869e();
    param_1 = (char *)0x7ffffffd;
    *(undefined4 *)(unaff_gp + -0x1ec9c) = *(undefined4 *)(unaff_gp + -0x1ec94);
  case (code)0xbd:
    *(code **)(unaff_gp + 0x1058) = unaff_s1;
    *(char **)(unaff_gp + 0x105c) = param_1;
    FUN_ram_02d10b6c();
    pcVar31 = (code *)FUN_ram_02e6869e("[UADMA] UADMA%d pdStAddr=0x%x, dSize=0x%x\n",0);
    return pcVar31;
  case (code)0xa4:
  case (code)0xe0:
    in_stack_ffffffc8 = (code *)CONCAT22(uVar6,uVar4);
    FUN_ram_02e3802a(auStack_50 + 10);
    FUN_ram_02e6869e("[Disp][%s:%d] Satsin=0x%x\n","MID_DISP_SetHue",0x63a,(uint)unaff_s1 & 0xffff);
code_r0x02e4399c:
    pcVar19 = "MID_DISP_SetHue";
    pcVar22 = (char *)0x63b;
    param_4 = (char *)((uint)in_stack_ffffffc8 >> 0x10);
    param_1 = "[Disp][%s:%d] Satcos=0x%x\n";
code_r0x02e439b4:
    FUN_ram_02e6869e(param_1,pcVar19,pcVar22,param_4);
    return (code *)0x0;
  case (code)0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xa7:
  case (code)0xe3:
    FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
    uVar8 = FUN_ram_02e5e340(0);
    if (unaff_s1 == (code *)0x1) {
      uVar8 = uVar8 | 0x100;
    }
    else {
      uVar8 = uVar8 & 0xfeff;
    }
    FUN_ram_02e5c626();
    FUN_ram_02e5c698();
    FUN_ram_02e5e2d4(0,uVar8);
    FUN_ram_02e5cf44(5,2,0,0);
    FUN_ram_02e5c626();
    FUN_ram_02e5c6fc();
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return (code *)0x0;
  case (code)0xa8:
  case (code)0xe4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xa9:
  case (code)0xe7:
    *(ushort *)(param_1 + 10) = uVar6;
    uVar28 = *(undefined4 *)(unaff_gp + 0x2073e);
    *(ushort *)(param_1 + 0xc) = (ushort)uVar28;
    *(ushort *)(param_1 + 0xe) = (ushort)((uint)uVar28 >> 0x10);
    *(ushort *)(param_1 + 0x10) = *(ushort *)(unaff_gp + 0x20742);
    pcVar31 = (code *)FUN_ram_02e5e178(2,param_1);
    return pcVar31;
  case (code)0xaa:
  case (code)0xe6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xac:
    *(undefined4 *)(unaff_gp + 0x20780) = 0x6880;
    *(undefined4 *)(unaff_gp + 0x20784) = 0x6880;
    *(char **)(unaff_gp + 0x20788) = param_1;
    *(char **)(unaff_gp + 0x2078c) = param_1;
    *(undefined4 *)(unaff_gp + 0x20794) = 0x6003;
    *(undefined4 *)(unaff_gp + 0x20798) = 0x6001;
    *(undefined4 *)(unaff_gp + 0x2079c) = 0x7003;
    *(undefined2 *)(unaff_gp + 0x20790) = 1;
    return (code *)0x0;
  case (code)0xae:
  case (code)0xea:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xaf:
  case (code)0xeb:
  case (code)0xf1:
    goto code_r0x02e429b0;
  case (code)0xb0:
  case (code)0xec:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb1:
  case (code)0xed:
    return (code *)param_1;
  case (code)0xb2:
  case (code)0xfa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb3:
  case (code)0xfb:
    if (pcVar38 == (code *)0x0) {
      if (param_1 + -0x291d < (code *)0x3b7) {
        return (code *)0x4;
      }
    }
    else {
      if ((code *)0x1d4b < param_1) {
        return (code *)0x24;
      }
      if (param_1 + -0x157c < (code *)0x3e9) {
        return (code *)0x15;
      }
    }
    return (code *)0xffff;
  case (code)0xb4:
  case (code)0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xb5:
    FUN_ram_02e6869e((uint)param_1 | 0xc6c,&DAT_ram_02e77010,"AUD_SetSndEffect");
    FUN_ram_02e6869e("NOT SUPPORT XEffect\n");
    return (code *)0xfffffff8;
  case (code)0xb6:
  case (code)0xf4:
    *(char **)(param_4 + 0x18) = param_1;
  case (code)0xf9:
    param_6 = (code *)(uint)(byte)*pcVar22;
code_r0x02e4311c:
    FUN_ram_02e6869e("[Disp][%s:%d] bSrcPlaneMask=%d, bExtScanCtrl=%d, bCropRatio[0]=%d, bCropRatio[1]=%d, bCropRatio[2]=%d, bCropRatio[3]=%d\n"
                     ,"MID_DISP_SetExtScanInfo",0x2bd,param_1,pcVar19,param_6);
    if ((uint)(byte)*pcVar22 + (uint)(byte)pcVar22[1] < 0x65) {
      pcVar38 = (code *)(uint)((uint)(byte)pcVar22[2] + (uint)(byte)pcVar22[3] < 0x65);
      unaff_s4 = (code *)pcVar19;
code_r0x02e4315c:
      if ((pcVar38 != (code *)0x0) && (unaff_s4 < (code *)0x3)) {
        if (((uint)param_1 & 0x10) != 0) {
LAB_ram_02e4317c:
        }
code_r0x02e431b6:
        iVar33 = FUN_ram_02e36660();
        if (iVar33 == 1) {
          FUN_ram_02e3669a(auStack_50 + 10,0);
          return (code *)0x0;
        }
        return (code *)0x9;
      }
    }
    return (code *)0x3;
  case (code)0xb7:
    *(ushort *)(param_1 + 4) = (ushort)(byte)cVar2 | (ushort)((int)param_1 << 8);
    pcVar31 = (code *)FUN_ram_02e5e178(1,param_1);
    return pcVar31;
  case (code)0xb8:
    FUN_ram_02d28cf4((code *)param_1 == (code *)0x0);
    return (code *)0x1;
  case (code)0xb9:
    goto LAB_ram_02e4317c;
  case (code)0xba:
  case (code)0xc9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xbb:
    puVar11 = (undefined1 *)FUN_ram_02d19e3c(*(uint *)(param_1 + 0x14));
    uVar28 = 0;
    if (param_1 < (code *)0x2) {
      uVar28 = *(undefined4 *)(*(int *)(&DAT_ram_02eb5b54 + (int)param_1 * 4) + 0x10);
    }
    puVar12 = (undefined1 *)FUN_ram_02d19e3c(uVar28);
    iVar33 = unaff_gp + 0xff8;
    if (*(int *)**(undefined4 **)(iVar33 + (int)unaff_s3 * 4) == 0) {
      pcVar19 = "[UADMA ERROR] UART %d Rx Hw Buffer is NULL !!\n";
    }
    else if ((puVar11 == (undefined1 *)0x0) || (puVar12 == (undefined1 *)0x0)) {
      pcVar19 = "[UADMA ERROR] UADMA %d read or write pointer is NULL !!\n";
    }
    else {
      if (puVar11 != puVar12) {
        if (puVar12 < puVar11) {
          iVar34 = *(int *)(unaff_gp + (int)param_1 * 0xc + 0x105c) - (int)puVar11;
        }
        else {
          iVar34 = -(int)puVar11;
        }
        puVar35 = (undefined4 *)(unaff_gp + 0x1058 + (int)param_1 * 0xc);
        for (iVar32 = 0; iVar32 < (int)(puVar12 + iVar34); iVar32 = iVar32 + 1) {
          puVar36 = puVar11 + 1;
          iVar20 = **(int **)(iVar33 + (int)unaff_s3 * 4);
          puVar13 = *(undefined1 **)(iVar20 + 4);
          *(undefined1 **)(iVar20 + 4) = puVar13 + 1;
          *puVar13 = *puVar11;
          puVar11 = puVar36;
          if ((undefined1 *)puVar35[2] < puVar36) {
            puVar11 = (undefined1 *)*puVar35;
          }
          puVar21 = (undefined4 *)**(undefined4 **)(iVar33 + (int)unaff_s3 * 4);
          if ((uint)puVar21[3] < (uint)puVar21[1]) {
            puVar21[1] = *puVar21;
          }
          iVar20 = **(int **)(iVar33 + (int)unaff_s3 * 4);
          if (*(int *)(iVar20 + 4) == *(int *)(iVar20 + 8)) {
            FUN_ram_02e6869e("[UART ERROR] UART %d Rx Buffer is Overrun !!\n");
          }
        }
        uVar28 = FUN_ram_02d19e58(puVar12);
        if (param_1 < (code *)0x2) {
          *(undefined4 *)(*(int *)(&DAT_ram_02eb5b54 + (int)param_1 * 4) + 0x14) = uVar28;
        }
        FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + (int)unaff_s3 * 0x14 + 0x1014));
        goto LAB_ram_02e46cb0;
      }
      pcVar19 = "[UADMA ERROR] UADMA %d has no data to read !!\n";
    }
    FUN_ram_02e6869e(pcVar19);
LAB_ram_02e46cb0:
    if (param_1 < (code *)0x2) {
      **(uint **)(&DAT_ram_02eb5b54 + (int)param_1 * 4) =
           **(uint **)(&DAT_ram_02eb5b54 + (int)param_1 * 4) | 0x20;
    }
    FUN_ram_02d1bb6e(unaff_s7[1]);
    return (code *)0x1;
  case (code)0xbc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xbe:
  case (code)0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc8:
    switch(param_1) {
    case (char *)0x0:
      FUN_ram_02e4b0d2(pcVar22);
    default:
      pcVar31 = (code *)0x0;
      break;
    case (char *)0x1:
      pcVar31 = (code *)FUN_ram_02e4b02c(pcVar19,pcVar22);
      break;
    case (char *)0x2:
      pcVar31 = (code *)FUN_ram_02e4aeec(pcVar19);
      break;
    case (char *)0x3:
      pcVar31 = (code *)FUN_ram_02e4b06e(pcVar22);
      break;
    case (char *)0x4:
      pcVar31 = (code *)FUN_ram_02e4b078(pcVar22);
      break;
    case (char *)0x5:
      pcVar31 = (code *)FUN_ram_02e4b082(pcVar22);
      break;
    case (char *)0x6:
      pcVar31 = (code *)FUN_ram_02e4b08c(pcVar22);
      break;
    case (char *)0x7:
      pcVar31 = (code *)FUN_ram_02e4b096(pcVar22);
      break;
    case (char *)0x8:
      pcVar31 = (code *)FUN_ram_02e4df14(pcVar19,pcVar22);
      break;
    case (char *)0x9:
      pcVar31 = (code *)FUN_ram_02e4df1e(pcVar22);
      break;
    case (char *)0xa:
      pcVar31 = (code *)FUN_ram_02e4df92(pcVar19,pcVar22);
    }
    return pcVar31;
  case (code)0xca:
  case (code)0xf0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xcc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xcd:
  case (code)0xfe:
    if (param_6 != (code *)pcVar22) goto code_r0x02e4d2a0;
    FUN_ram_02e6869e("RISC_MAIN_HANDSFREE_CTRL :0x%x\n",param_1);
    puVar35 = (undefined4 *)register0x0000007c;
    for (iVar33 = 0; iVar33 != 8; iVar33 = iVar33 + 1) {
      FUN_ram_02e6869e("Band %2d: [Freq=%5d] ",iVar33,puVar35[1]);
      uVar39 = FUN_ram_02d14fb0(puVar35[9]);
      uVar40 = FUN_ram_02d14fb0(puVar35[0x11]);
      FUN_ram_02e6aab0(0x2fe3b00,"[Gain=%.1f] [Q%.1f]\n",uVar39,uVar40);
      puVar35 = puVar35 + 1;
    }
    unaff_s4 = cStack00000024;
    param_1 = (char *)0x29;
    unaff_s1 = (code *)0x0;
    unaff_s5 = (code *)&DAT_ram_02eb9208;
    do {
      uVar28 = FUN_ram_02e6cd8c(*(undefined4 *)unaff_s4,1);
      uVar14 = FUN_ram_02e4b7b0(*(ushort *)(unaff_s4 + -0x20));
      uVar15 = FUN_ram_02e4b706(*(undefined4 *)(unaff_s4 + 0x20));
      uVar8 = FUN_ram_02d12a8c(uVar28);
      uVar28 = *(undefined4 *)(unaff_s5 + (uVar14 & 0x3f) * 4);
      auStack_50[(int)unaff_s1 * 2] = (ushort)(uVar15 & 0xf) | uVar8 << 9 | 0xc0;
      unaff_s6 = (int *)((uint)unaff_s1 & 0xffff);
      unaff_s7 = (uint *)(uVar15 & 0xf | (uVar8 & 0x3f) << 10 | (uVar14 & 0x3f) << 4);
      auStack_50[(int)unaff_s1 * 2 + 1] = (ushort)uVar28 & 0x7fff;
      FUN_ram_02e5e2d4((int)unaff_s6 + 0xa5U & 0xffff,unaff_s7);
      pcVar22 = "AUD_Set_Handsfree_Eq_Recv";
      pcVar19 = "vppreport";
      unaff_s4 = unaff_s4 + 4;
code_r0x02e4d2a0:
      FUN_ram_02e6869e("[%s]%s:",(uint)pcVar19 | 0x10,pcVar22);
      FUN_ram_02e6869e("RECV_EQ_BAND :0x%x\n",unaff_s7);
      uVar8 = auStack_50[(int)unaff_s1 * 2];
      FUN_ram_02e5e294(((uint)unaff_s6 & 0x7fff) << 1,uVar8);
      FUN_ram_02e5e294((uint)(param_1 + -0x28) & 0xffff);
      FUN_ram_02e5e294((uint)(param_1 + -1) & 0xffff,uVar8);
      unaff_s1 = unaff_s1 + 1;
      FUN_ram_02e5e294(param_1);
      param_1 = (char *)((uint)(param_1 + 2) & 0xffff);
    } while (unaff_s1 != (code *)0x8);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return (code *)0x0;
  case (code)0xce:
code_r0x02e50760:
    param_1 = (char *)((uint)param_1 | 0xa08);
    goto LAB_ram_02e50644;
  case (code)0xd3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xd4:
  case (code)0xd8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xd5:
  case (code)0xf5:
    goto code_r0x02e429c2;
  case (code)0xd7:
    *(code **)(unaff_gp + -0x1de94 + (int)param_5 * 4) = unaff_s3;
    FUN_ram_02e3669a(auStack_50 + 10);
    return (code *)0x0;
  case (code)0xd9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xda:
    if ((code *)param_1 != (code *)0x0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetBrightness fails\n","disp_ipc_MID_Control",0x278);
    }
    break;
  case (code)0xdb:
    if ((-1 < (int)param_1) || ((code *)0x2 < unaff_s3)) {
      FUN_ram_02e6869e("[Disp][%s:%d] Invalid saturation range:=%lf, (range should be 0~2)\n",
                       "MID_DISP_SetSaturation",0x64c,param_4,param_1);
      FUN_ram_02e6869e("[Disp][%s:%d] Invalid display id %d, (range should be 0, 1)\n",
                       "MID_DISP_SetSaturation",0x64d);
      return (code *)0x3;
    }
    FUN_ram_02e380ca(auStack_50 + 10);
    FUN_ram_02d13f08(param_1);
    uVar3 = FUN_ram_02d14c08();
    uVar39 = FUN_ram_02d14ce8(uVar3);
    uVar39 = FUN_ram_02d136b8(uVar39,0,0x40590000);
    uVar4 = FUN_ram_02e45254(in_stack_ffffffc4,(int)((ulonglong)uVar39 >> 0x20),uVar39);
    uVar5 = FUN_ram_02e452aa(in_stack_ffffffc4,extraout_a1,uVar39);
    in_stack_ffffffc8 = (code *)CONCAT22(uVar5,uVar4);
    FUN_ram_02e3802a(auStack_50 + 10);
    FUN_ram_02e6869e("[Disp][%s:%d] Satsin=0x%x\n","MID_DISP_SetSaturation",0x65f,uVar4);
    pcVar19 = "MID_DISP_SetSaturation";
code_r0x02e43a9c:
    FUN_ram_02e6869e("[Disp][%s:%d] Satcos=0x%x\n",pcVar19,0x660,
                     (short)((uint)in_stack_ffffffc8 >> 0x10));
    return (code *)0x0;
  case (code)0xdc:
    FUN_ram_02e6869e("wrong nr index:%d\n");
    return (code *)0xfffffffa;
  case (code)0xe2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xe5:
    FUN_ram_02e6869e(param_1,pcVar19,"AUD_Init_Wave_Audio");
    FUN_ram_02e6869e("ALAW audio\n");
    uVar28 = 2;
LAB_ram_02e4dbfe:
    pcVar31 = (code *)(*unaff_s1)(uVar28);
    FUN_ram_02d19c30(5000);
    return pcVar31;
  case (code)0xe8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xf2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xf3:
code_r0x02e43512:
    iVar33 = FUN_ram_02e3e164(0,pcVar19,*(undefined4 *)unaff_s1,*(undefined4 *)(unaff_s1 + 4));
    FUN_ram_02e6869e("[DRV_VPP_Set_OutputMode] %d %d %d %d %d \n",3,(uint)in_stack_ffffffc8 & 0xffff
                     ,(short)((uint)in_stack_ffffffc8 >> 0x10),in_stack_ffffffcc & 0xffff,
                     (short)(in_stack_ffffffcc >> 0x10));
    if (iVar33 == 0) goto LAB_ram_02e4355a;
    pcVar19 = "[Disp][%s:%d] vpp_%d setting output mode is invalid\n";
LAB_ram_02e43552:
    FUN_ram_02e6869e(pcVar19);
    param_1 = param_1 + 1;
LAB_ram_02e4355a:
    return (code *)(uint)((code *)param_1 != (code *)0x0);
  case (code)0xfd:
    FUN_ram_02e6869e();
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return (code *)0x0;
  case (code)0xff:
code_r0x02e51460:
    param_4 = (char *)((uint)param_4 | 0xae0);
    uVar28 = 0x21b0;
LAB_ram_02e51468:
    FUN_ram_02e6869e(param_1,pcVar19,pcVar22,param_4,uVar28);
    FUN_ram_02e6869e(
                    "error sample rate id, only param bin version 2.0 can support cellular sample rate above 24K hz\n"
                    );
    uVar5 = 48000;
LAB_ram_02e51e86:
    switch(unaff_s3) {
    case (code *)0x1:
      iVar33 = 2;
LAB_ram_02e51ef6:
      uVar18 = 8000;
      goto LAB_ram_02e51f1e;
    case (code *)0x2:
switchD_ram_02e51ed8_caseD_2:
      uVar18 = 16000;
      break;
    case (code *)0x3:
      iVar33 = 2;
      goto LAB_ram_02e51f02;
    case (code *)0x4:
      goto switchD_ram_02e51ed8_caseD_4;
    case (code *)0x5:
      goto switchD_ram_02e51ed8_caseD_5;
    default:
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_Handsfree_Fs",
                       0x21e9);
      FUN_ram_02e6869e("Not supported sample rate id\n");
    case (code *)0x0:
      uVar18 = uVar5;
    }
    FUN_ram_02e5e2d4(0xa0,uVar18);
    FUN_ram_02e5e2f4(0x6e,uVar5);
    iVar33 = 2;
    goto LAB_ram_02e50b20;
  }
  return (code *)0x0;
LAB_ram_02e467b6:
  if ((char)SUB41(uVar14,0) < '\0') goto LAB_ram_02e467ec;
  if (*(char *)(unaff_gp + 0xf74 + uVar14) == -1) {
    if ((code *)param_1 == (code *)0x1) {
LAB_ram_02e467e8:
      *unaff_s3 = SUB41(uVar14,0);
      goto LAB_ram_02e467ec;
    }
    if ((int)(param_1 + uVar14) < 0x81) {
      pcVar9 = (code *)0x1;
      do {
        if ((-1 < (char)(pcVar9 + uVar14)) &&
           (*(char *)(unaff_gp + 0xf74 + ((uint)(pcVar9 + uVar14) & 0xff)) != -1)) break;
        pcVar9 = (code *)((uint)(pcVar9 + 1) & 0xff);
      } while (pcVar9 < param_1);
      if (pcVar9 == (code *)param_1) goto LAB_ram_02e467e8;
    }
  }
  uVar14 = uVar14 + 1 & 0xff;
  goto LAB_ram_02e467b6;
LAB_ram_02e467ec:
  if (*unaff_s3 == (code)0x80) {
    FUN_ram_02e6869e("[2DBG][%s]: NO FREE INDEX\n","DRV_2DBG_IdxAlloc");
    return (code *)0x2;
  }
LAB_ram_02e4678a:
  for (uVar14 = 0; (code *)(uVar14 & 0xff) < param_1; uVar14 = uVar14 + 1) {
    *(char *)(unaff_gp + 0xf74 + uVar14 + (uint)(byte)*unaff_s3) = (char)pcVar31;
  }
  if ((code *)0x3 < pcVar31) {
    if (unaff_s5 == (code *)0x0) {
      for (uVar14 = 0; (code *)(uVar14 & 0xff) < param_1; uVar14 = uVar14 + 1) {
        iVar33 = ((byte)*unaff_s3 + uVar14) * 4;
        *(uint *)(iVar33 + -0x63ff5c00) = *(int *)(iVar33 + -0x63ff5c00) << 0x1c | 0x7000000;
      }
    }
    else {
      for (uVar14 = 0; (code *)(uVar14 & 0xff) < param_1; uVar14 = uVar14 + 1) {
        *(uint *)(&DAT_ram_9c00a380 + ((byte)*unaff_s3 + uVar14 + 0x20) * 4) =
             *(int *)((uint)bVar37 + uVar14 * 4) << 0x1c | 0x7000000;
      }
    }
  }
  return (code *)0x0;
}
