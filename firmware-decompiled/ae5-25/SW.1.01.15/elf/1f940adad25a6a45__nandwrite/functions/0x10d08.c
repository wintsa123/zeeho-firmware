// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 WARNING、getopt_long、FUN_00011e64、printf、s，使用字符串 "hb:mnNoOpqs:akV"，并访问全局量 DAT_000270ec，按多分支选择处理路径。
// 名称：FUN_00010d08
// 地址：0x10d08
// 组件：nandwrite
// 反编译器：Ghidra 12.2

/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0x000270e8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_00010d08(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  FILE *pFVar6;
  __off_t _Var7;
  int iVar8;
  undefined4 uVar9;
  ssize_t sVar10;
  char *pcVar11;
  uint uVar12;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar13;
  int extraout_r3;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  size_t sVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  size_t sVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  uint uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  longlong lVar28;
  uint local_1f8;
  uint uStack_1f4;
  uint local_1f0;
  int iStack_1ec;
  int local_1e4;
  uint local_1e0;
  undefined8 local_1d8;
  char *local_1cc;
  char *local_1c8;
  char *local_1b4;
  char *local_1b0;
  int local_18c;
  stat local_188;
  char *apcStack_130 [54];
  uint local_58;
  int iStack_54;
  int local_4c;
  uint local_48;
  uint local_40;

  local_18c = 0;
  lVar28 = CONCAT44(DAT_000270ec,DAT_000270e8);
  uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
  uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
  while( true ) {
    DAT_000270dc = (int)((ulonglong)uVar27 >> 0x20);
    DAT_000270d8 = (int)uVar27;
    DAT_000270d4 = (int)((ulonglong)uVar26 >> 0x20);
    DAT_000270d0 = (uint)uVar26;
    local_188.st_dev._0_4_ = 0;
    _DAT_000270e8 = lVar28;
    iVar2 = getopt_long(param_1,param_2,"hb:mnNoOpqs:akV",&DAT_00015ecc,&local_188);
    pcVar11 = optarg;
    if (iVar2 == -1) break;
    lVar28 = _DAT_000270e8;
    uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
    uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
    switch(iVar2) {
    case 0:
      if ((int)local_188.st_dev == 2) {
        uVar27 = FUN_00011e64(optarg,&local_18c);
        uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
        lVar28 = _DAT_000270e8;
      }
      else if ((int)local_188.st_dev == 3) {
        DAT_000270e0 = '\x01';
        uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
        uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
      }
      else {
        uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
        uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
        if ((int)local_188.st_dev == 1) {
          uVar26 = FUN_00011e64(optarg,&local_18c);
          lVar28 = _DAT_000270e8;
          uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
        }
      }
      break;
    case 0x3f:
      local_18c = local_18c + 1;
      uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
      uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
      break;
    case 0x4e:
      DAT_000270e3 = '\x01';
      uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
      uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
      break;
    case 0x4f:
      DAT_000270e5 = '\x01';
      DAT_000270e6 = '\x01';
      uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
      uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
      break;
    case 0x56:
      printf("%s (mtd-utils) %s\n","nandwrite","2.1.2");
      printf("Copyright (C) 2003 Thomas Gleixner \n\n%1$s comes with NO WARRANTY\nto the extent permitted by law.\n\nYou may redistribute copies of %1$s\nunder the terms of the GNU General Public Licence.\nSee the file `COPYING\' for more information.\n"
             ,"nandwrite");
                    /* WARNING: Subroutine does not return */
      exit(0);
    case 0x61:
      DAT_000270f0 = '\x01';
      uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
      uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
      break;
    case 0x62:
      DAT_000270b0 = strtol(optarg,(char **)0x0,10);
      lVar28 = _DAT_000270e8;
      uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
      uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
      break;
    case 0x68:
      fwrite("Usage: nandwrite [OPTION] MTD_DEVICE [INPUTFILE|-]\nWrites to the specified MTD device.\n\n  -a, --autoplace         Use auto OOB layout\n  -k, --skip-all-ffs      Skip pages that contain only 0xff bytes\n  -m, --markbad           Mark blocks bad if write fails\n  -n, --noecc             Write without ecc\n  -N, --noskipbad         Write without bad block skipping\n  -o, --oob               Input contains oob data\n  -O, --onlyoob           Input contains oob data and only write the oob part\n  -s addr, --start=addr   Set output start address (default is 0)\n  --skip-bad-blocks-to-start                          Skip bad blocks when seeking to the start address\n  -p, --pad               Pad writes to page size\n  -b, --blockalign=1|2|4  Set multiple of eraseblocks to align to\n      --input-skip=length Skip |length| bytes of the input file\n      --input-size=length Only read |length| bytes of the input file\n  -q, --quiet             Don\'t display progress messages\n  -h, --help              Display this help and exit\n  -V, --version           Output version information and exit\n"
             ,1,0x438,stdout);
                    /* WARNING: Subroutine does not return */
      exit(0);
    case 0x6b:
      DAT_000270f1 = '\x01';
      uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
      uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
      break;
    case 0x6d:
      DAT_000270e4 = '\x01';
      uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
      uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
      break;
    case 0x6e:
      DAT_000270e2 = '\x01';
      uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
      uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
      break;
    case 0x6f:
      DAT_000270e5 = '\x01';
      uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
      uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
      break;
    case 0x70:
      DAT_000270e7 = '\x01';
      uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
      uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
      break;
    case 0x71:
      DAT_000270e1 = '\x01';
      uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
      uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
      break;
    case 0x73:
      lVar28 = strtoll(optarg,apcStack_130,0);
      uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
      uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
      if ((*pcVar11 == '\0') || (*apcStack_130[0] != '\0')) {
        fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","nandwrite","strtoll",
                pcVar11);
        uVar27 = CONCAT44(DAT_000270dc,DAT_000270d8);
        uVar26 = CONCAT44(DAT_000270d4,DAT_000270d0);
        local_18c = 1;
      }
    }
  }
  if (_DAT_000270e8 < 0) {
    fprintf(stderr,"%s: error!: Can\'t specify negative device offset with option -s: %lld\n",
            "nandwrite",_DAT_000270e8);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if ((int)DAT_000270b0 < 1) {
    fprintf(stderr,"%s: error!: Can\'t specify negative or zero blockalign with option -b: %d\n",
            "nandwrite",DAT_000270b0);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (((((int)DAT_000270b0 >> 0x1f) - 1U) + (uint)(DAT_000270b0 != 0) & (int)DAT_000270b0 >> 0x1f)
      != 0 || (DAT_000270b0 - 1 & DAT_000270b0) != 0) {
    fprintf(stderr,"%s: error!: Can\'t specify a non-power-of-two blockalign with option -b: %d\n",
            "nandwrite",DAT_000270b0);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if ((DAT_000270f0 != '\0') && (DAT_000270e2 != '\0')) {
    fprintf(stderr,"%s: error!: Autoplacement and no-ECC are mutually exclusive\n","nandwrite");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (((DAT_000270e6 == '\0') && (DAT_000270e7 != '\0')) && (DAT_000270e5 != '\0')) {
    fprintf(stderr,"%s: error!: Can\'t pad when oob data is present\n","nandwrite");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if ((1 < (param_1 - optind) - 1U) || (local_18c != 0)) {
    fwrite("Usage: nandwrite [OPTION] MTD_DEVICE [INPUTFILE|-]\nWrites to the specified MTD device.\n\n  -a, --autoplace         Use auto OOB layout\n  -k, --skip-all-ffs      Skip pages that contain only 0xff bytes\n  -m, --markbad           Mark blocks bad if write fails\n  -n, --noecc             Write without ecc\n  -N, --noskipbad         Write without bad block skipping\n  -o, --oob               Input contains oob data\n  -O, --onlyoob           Input contains oob data and only write the oob part\n  -s addr, --start=addr   Set output start address (default is 0)\n  --skip-bad-blocks-to-start                          Skip bad blocks when seeking to the start address\n  -p, --pad               Pad writes to page size\n  -b, --blockalign=1|2|4  Set multiple of eraseblocks to align to\n      --input-skip=length Skip |length| bytes of the input file\n      --input-size=length Only read |length| bytes of the input file\n  -q, --quiet             Don\'t display progress messages\n  -h, --help              Display this help and exit\n  -V, --version           Output version information and exit\n"
           ,1,0x438,stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  DAT_000270f4 = *(char **)(param_2 + optind * 4);
  if (param_1 - optind == 2) {
    DAT_000270f8 = *(char **)(param_2 + optind * 4 + 4);
  }
  else {
    DAT_000270f8 = "-";
  }
  iVar2 = open(DAT_000270f4,2);
  if (iVar2 == -1) {
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    fprintf(stderr,"%s: error!: %s\n","nandwrite",DAT_000270f4);
    pFVar6 = stderr;
    pcVar11 = strerror(iVar2);
    fprintf(pFVar6,"%*serror %d (%s)\n",0xb,"",iVar2,pcVar11);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  iVar3 = FUN_00012b44();
  if (iVar3 == 0) {
    fprintf(stderr,"%s: error!: can\'t initialize libmtd\n","nandwrite");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  iVar4 = FUN_00013274(iVar3,DAT_000270f4,apcStack_130);
  iVar14 = local_4c;
  uVar16 = DAT_000270b0;
  if (iVar4 < 0) {
    fprintf(stderr,"%s: error!: mtd_get_dev_info failed\n","nandwrite");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if ((DAT_000270ec & (int)(local_48 - 1) >> 0x1f) != 0 || (DAT_000270e8 & local_48 - 1) != 0) {
    fprintf(stderr,
            "%s: error!: The start address is not page-aligned !\nThe pagesize of this NAND Flash is 0x%x.\n\n"
            ,"nandwrite",local_48);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (DAT_000270e2 == '\0') {
    cVar1 = DAT_000270f0;
LAB_0001119a:
    pcVar11 = DAT_000270f8;
    iVar4 = strcmp(DAT_000270f8,"-");
    if (iVar4 == 0) {
      local_1e0 = local_48;
      local_1e4 = 0;
      if (DAT_000270e5 != '\0') {
LAB_000111ba:
        local_1e0 = local_40;
        goto LAB_000111bc;
      }
LAB_0001121c:
      local_1d8 = CONCAT44(DAT_000270dc,DAT_000270d8);
      if (DAT_000270dc == 0 && DAT_000270d8 == 0) {
        local_1d8 = VectorShiftRight(CONCAT44(local_1e0,local_1e0),0x20);
      }
      if (DAT_000270d4 == 0 && DAT_000270d0 == 0) {
        local_1e4 = 0;
LAB_00011244:
        if ((DAT_000270e7 != '\0') ||
           (FUN_00014ff0((uint)local_1d8,local_1d8._4_4_,local_1e0,(int)local_1e0 >> 0x1f),
           extraout_r3 == 0 && extraout_r2 == 0)) {
          iVar14 = uVar16 * iVar14;
          if ((DAT_000270e0 != '\0') && ((int)(uint)(DAT_000270e8 == 0) <= (int)DAT_000270ec)) {
            uVar16 = 0;
            iVar4 = 0;
            uVar26 = VectorShiftRight(CONCAT44(iVar14,iVar14),0x20);
            do {
              if (0 < (int)DAT_000270b0) {
                iVar19 = 0;
                do {
                  iVar8 = FUN_00014ff0(uVar16,iVar4,local_4c,local_4c >> 0x1f);
                  iVar8 = FUN_000136f4(apcStack_130,iVar2,iVar19 + iVar8);
                  if (iVar8 != 0) {
                    if (iVar8 < 0) {
                      piVar5 = __errno_location();
                      pcVar11 = "%s: error!: %s: MTD get bad block failed\n";
                      iVar14 = *piVar5;
                      local_1b4 = (char *)0x0;
                      goto LAB_0001185a;
                    }
                    if (iVar8 == 1) {
                      if (DAT_000270e1 == '\0') {
                        fprintf(stderr,"Bad block at %llx, %u block(s) from %llx will be skipped\n",
                                CONCAT44(iVar4,uVar16),DAT_000270b0,CONCAT44(iVar4,uVar16));
                      }
                      _DAT_000270e8 = VectorAdd(_DAT_000270e8,uVar26,8);
                    }
                    break;
                  }
                  iVar19 = iVar19 + 1;
                } while (iVar19 < (int)DAT_000270b0);
              }
              local_1f0 = (uint)uVar26;
              iStack_1ec = (int)((ulonglong)uVar26 >> 0x20);
              bVar24 = CARRY4(local_1f0,uVar16);
              uVar16 = local_1f0 + uVar16;
              iVar4 = iStack_1ec + iVar4 + (uint)bVar24;
            } while ((int)((iVar4 - DAT_000270ec) - (uint)(uVar16 < DAT_000270e8)) < 0 !=
                     (SBORROW4(iVar4,DAT_000270ec) !=
                     SBORROW4(iVar4 - DAT_000270ec,(uint)(uVar16 < DAT_000270e8))));
          }
          lVar28 = FUN_00014ff0((uint)local_1d8,local_1d8._4_4_,local_1e0,(int)local_1e0 >> 0x1f);
          iVar19 = (iStack_54 - DAT_000270ec) - (uint)(local_58 < DAT_000270e8);
          iVar4 = (int)((ulonglong)(lVar28 * (int)local_48) >> 0x20);
          bVar24 = local_58 - DAT_000270e8 < (uint)(lVar28 * (int)local_48);
          if ((int)((iVar19 - iVar4) - (uint)bVar24) < 0 ==
              (SBORROW4(iVar19,iVar4) != SBORROW4(iVar19 - iVar4,(uint)bVar24))) {
            iVar4 = FUN_00014d40(iVar14,local_48);
            sVar17 = local_1e0 * iVar4;
            local_1b4 = malloc(sVar17);
            if ((local_1b4 != (char *)0x0) || (sVar17 == 0)) {
              bVar24 = false;
              if ((local_1b4 != (char *)0x0) && (bVar24 = true, sVar17 != 0)) {
                memset(local_1b4,0xff,sVar17);
              }
              uVar16 = 0xffffffff;
              uVar12 = 0xffffffff;
              sVar17 = 0;
              local_1b0 = (char *)0x0;
              uVar26 = VectorShiftRight(CONCAT44(-iVar14,-iVar14),0x20);
              local_1cc = (char *)0x0;
              uVar27 = VectorShiftRight(CONCAT44(iVar14,iVar14),0x20);
LAB_000113e2:
              if (((int)(uint)((uint)local_1d8 == 0) <= local_1d8._4_4_) ||
                 (local_1cc < local_1b4 + sVar17)) {
                if ((int)((DAT_000270ec - iStack_54) - (uint)(DAT_000270e8 < local_58)) < 0 ==
                    (SBORROW4(DAT_000270ec,iStack_54) !=
                    SBORROW4(DAT_000270ec - iStack_54,(uint)(DAT_000270e8 < local_58))))
                goto LAB_00011708;
                local_1f8 = (uint)uVar26;
                uStack_1f4 = (uint)((ulonglong)uVar26 >> 0x20);
                uVar20 = uStack_1f4 & DAT_000270ec;
                uVar18 = local_1f8 & DAT_000270e8;
                bVar22 = uVar12 != uVar20;
                bVar23 = uVar16 != uVar18;
                uVar25 = (uint)uVar27;
                iVar4 = (int)((ulonglong)uVar27 >> 0x20);
                uVar16 = uVar18;
                uVar12 = uVar20;
                if (bVar22 || bVar23) {
                  sVar21 = sVar17;
                  do {
                    sVar17 = sVar21;
                    if (local_1cc != local_1b4) {
                      bVar22 = bVar24;
                      if (sVar21 == 0) {
                        bVar22 = false;
                      }
                      if (bVar22) {
                        sVar17 = 0;
                        memset(local_1b4,0xff,sVar21);
                      }
                      else {
                        sVar17 = 0;
                      }
                    }
                    if (DAT_000270e1 == '\0') {
                      lVar28 = FUN_00014ff0(uVar16,uVar12,uVar25,iVar4);
                      fprintf(stdout,"Writing data to block %lld at offset 0x%llx\n",lVar28,
                              CONCAT44(uVar12,uVar16));
                    }
                    if ((DAT_000270e3 == '\0') && (iVar14 = 0, 0 < (int)DAT_000270b0)) {
                      do {
                        iVar19 = FUN_00014ff0(uVar16,uVar12,local_4c,local_4c >> 0x1f);
                        iVar19 = FUN_000136f4(apcStack_130,iVar2,iVar14 + iVar19);
                        if (iVar19 != 0) {
                          if (iVar19 < 0) {
                            piVar5 = __errno_location();
                            iVar14 = *piVar5;
                            fprintf(stderr,"%s: error!: %s: MTD get bad block failed\n","nandwrite",
                                    DAT_000270f4);
                            goto LAB_00011778;
                          }
                          if (iVar19 == 1) {
                            if (DAT_000270e1 == '\0') {
                              fprintf(stderr,"Bad block at %llx, %u block(s) will be skipped\n",
                                      CONCAT44(uVar12,uVar16),DAT_000270b0);
                            }
                            uVar18 = uVar25 + uVar16;
                            uVar20 = iVar4 + uVar12 + CARRY4(uVar25,uVar16);
                            _DAT_000270e8 = CONCAT44(uVar20,uVar18);
                            if ((int)((iStack_54 - uVar20) - (uint)(local_58 < uVar18)) < 0 ==
                                (SBORROW4(iStack_54,uVar20) !=
                                SBORROW4(iStack_54 - uVar20,(uint)(local_58 < uVar18))))
                            goto LAB_0001148c;
                            fprintf(stderr,
                                    "%s: error!: too many bad blocks, cannot complete request\n",
                                    "nandwrite");
                            goto LAB_0001179e;
                          }
                          break;
                        }
                        iVar14 = iVar14 + 1;
                      } while (iVar14 < (int)DAT_000270b0);
                    }
                    uVar18 = DAT_000270e8;
                    uVar20 = DAT_000270ec;
LAB_0001148c:
                    if ((uStack_1f4 & uVar20) == uVar12 && (local_1f8 & uVar18) == uVar16)
                    goto LAB_00011536;
                    local_1cc = local_1b4;
                    uVar16 = local_1f8 & uVar18;
                    uVar12 = uStack_1f4 & uVar20;
                    sVar21 = sVar17;
                  } while( true );
                }
                goto LAB_0001153c;
              }
              goto LAB_00011708;
            }
            piVar5 = __errno_location();
            iVar2 = *piVar5;
            fprintf(stderr,"%s: error!: out of memory\n","nandwrite");
            pFVar6 = stderr;
            pcVar11 = strerror(iVar2);
            goto LAB_00011138;
          }
          fprintf(stderr,
                  "Image %lld bytes, NAND page %d bytes, OOB area %d bytes, device size %lld bytes\n"
                  ,local_1d8,local_1e0,local_40,CONCAT44(iStack_54,local_58));
          piVar5 = __errno_location();
          iVar14 = *piVar5;
          fprintf(stderr,"%s: error!: Input file does not fit into device\n","nandwrite");
          goto LAB_00011820;
        }
        fwrite("Input file is not page-aligned. Use the padding option.\n",1,0x38,stderr);
        local_1b4 = (char *)0x0;
        goto LAB_0001179e;
      }
      fprintf(stderr,"%s: error!: seeking stdin not supported\n","nandwrite");
    }
    else {
      local_1e4 = open(pcVar11,0);
      if (local_1e4 != -1) {
        local_1e0 = 0;
        if (DAT_000270e5 != '\0') goto LAB_000111ba;
LAB_000111bc:
        local_1e0 = local_48 + local_1e0;
        if (local_1e4 == 0) goto LAB_0001121c;
        local_1d8 = CONCAT44(DAT_000270dc,DAT_000270d8);
        if (DAT_000270dc == 0 && DAT_000270d8 == 0) {
          iVar4 = __fxstat(3,local_1e4,&local_188);
          if (iVar4 != 0) {
            piVar5 = __errno_location();
            iVar14 = *piVar5;
            fprintf(stderr,"%s: error!: unable to stat input image\n","nandwrite");
            pFVar6 = stderr;
            local_1b4 = (char *)0x0;
            pcVar11 = strerror(iVar14);
            goto LAB_00011786;
          }
          local_1d8 = CONCAT44(((local_188.st_size >> 0x1f) - DAT_000270d4) -
                               (uint)((uint)local_188.st_size < DAT_000270d0),
                               local_188.st_size - DAT_000270d0);
        }
        iVar4 = DAT_000270d4;
        uVar12 = DAT_000270d0;
        if ((DAT_000270d0 == 0 && DAT_000270d4 == 0) ||
           (_Var7 = lseek(local_1e4,DAT_000270d0,1), _Var7 != -1)) goto LAB_00011244;
        piVar5 = __errno_location();
        iVar14 = *piVar5;
        fprintf(stderr,"%s: error!: lseek input by %lld failed\n","nandwrite",CONCAT44(iVar4,uVar12)
               );
LAB_00011820:
        pFVar6 = stderr;
        local_1b4 = (char *)0x0;
        pcVar11 = strerror(iVar14);
        goto LAB_00011786;
      }
      perror(DAT_000270f8);
    }
    FUN_00012ae8(iVar3);
    close(iVar2);
    goto LAB_000117bc;
  }
  iVar4 = ioctl(iVar2,0x4d13,3);
  if (iVar4 == 0) {
    cVar1 = '\x02';
    goto LAB_0001119a;
  }
  piVar5 = __errno_location();
  iVar2 = *piVar5;
  if (iVar2 == 0x19) {
    fprintf(stderr,"%s: error!: ioctl MTDFILEMODE is missing\n","nandwrite");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  pcVar11 = "%s: error!: MTDFILEMODE\n";
  goto LAB_00011126;
LAB_00011536:
  local_1cc = local_1b4;
LAB_0001153c:
  uVar18 = local_48;
  local_1c8 = local_1b4 + sVar17;
  if (local_1c8 < local_1cc + local_48) {
    iVar14 = 0;
    uVar13 = (int)local_1c8 - (int)local_1cc;
    for (uVar20 = uVar13; uVar20 < uVar18; uVar20 = uVar20 + iVar14) {
      sVar21 = uVar18 - uVar20;
      iVar14 = read(local_1e4,local_1cc + uVar20,sVar21);
      if (iVar14 == 0) {
        if (uVar20 == 0) goto LAB_00011baa;
        if (DAT_000270e7 == '\0') {
          fprintf(stderr,
                  "Unexpected EOF. Expecting at least %zu more bytes. Use the padding option.\n",
                  sVar21);
          goto LAB_0001179e;
        }
        if (sVar21 != 0) {
          memset(local_1cc + uVar20,0xff,sVar21);
        }
        sVar17 = (sVar17 + uVar18) - uVar13;
        if (local_1e4 != 0) goto LAB_00011b18;
        goto LAB_000119b2;
      }
      if (iVar14 < 0) goto LAB_00011a52;
    }
    if (uVar20 == 0) {
LAB_00011baa:
      if (local_1e4 == 0) {
        FUN_00012ae8(iVar3);
        free(local_1b4);
        close(iVar2);
      }
      else {
LAB_00011708:
        if (0 < local_1e4) {
          close(local_1e4);
        }
        FUN_00012ae8(iVar3);
        free(local_1b4);
        close(iVar2);
        if ((local_1e4 != 0) && ((int)(uint)((uint)local_1d8 == 0) <= local_1d8._4_4_))
        goto LAB_000117bc;
        local_1c8 = local_1b4 + sVar17;
      }
      if (local_1c8 <= local_1cc) {
        return 0;
      }
      goto LAB_000117bc;
    }
    sVar17 = (sVar17 + uVar18) - uVar13;
    if (local_1e4 == 0) {
      if (iVar14 == 0) {
LAB_000119b2:
        local_1d8 = 0;
      }
    }
    else {
LAB_00011b18:
      local_1d8 = CONCAT44(local_1d8._4_4_ - (uint)((uint)local_1d8 < uVar20 - uVar13),
                           (uint)local_1d8 - (uVar20 - uVar13));
    }
  }
  uVar18 = local_40;
  if (DAT_000270e5 != '\0') {
    local_1b0 = local_1cc + local_48;
    if (local_1b4 + sVar17 < local_1b0 + local_40) {
      uVar13 = (int)(local_1b4 + sVar17) - (int)local_1b0;
      for (uVar20 = uVar13; uVar20 < uVar18; uVar20 = uVar20 + sVar10) {
        sVar10 = read(local_1e4,local_1b0 + uVar20,uVar18 - uVar20);
        if (sVar10 == 0) {
          fprintf(stderr,"Unexpected EOF. Expecting at least %zu more bytes for OOB\n",
                  uVar18 - uVar20);
          goto LAB_0001179e;
        }
        if (sVar10 < 0) goto LAB_00011a52;
      }
      sVar17 = (sVar17 + uVar18) - uVar13;
      if (local_1e4 != 0) {
        local_1d8 = CONCAT44(local_1d8._4_4_ - (uint)((uint)local_1d8 < uVar20 - uVar13),
                             (uint)local_1d8 - (uVar20 - uVar13));
      }
    }
  }
  if (((((DAT_000270f1 == '\0') || (local_1cc == (char *)0x0)) || (local_48 == 0)) ||
      (*local_1cc != -1)) ||
     ((local_48 != 1 && (iVar14 = memcmp(local_1cc,local_1cc + 1,local_48 - 1), iVar14 != 0)))) {
    uVar9 = FUN_00014ff0(DAT_000270e8,DAT_000270ec,local_4c,local_4c >> 0x1f);
    if (DAT_000270e6 == '\0') {
      uVar18 = local_48;
      pcVar11 = local_1cc;
    }
    else {
      uVar18 = 0;
      pcVar11 = (char *)0x0;
    }
    if (DAT_000270e5 == '\0') {
      uVar20 = 0;
      pcVar15 = (char *)0x0;
    }
    else {
      uVar20 = local_40;
      pcVar15 = local_1b0;
    }
    iVar14 = FUN_000139d8(iVar3,apcStack_130,iVar2,uVar9,extraout_r2_00,pcVar11,uVar18,pcVar15,
                          uVar20,cVar1);
    if (iVar14 != 0) {
      piVar5 = __errno_location();
      iVar14 = *piVar5;
      if (iVar14 != 5) {
        fprintf(stderr,"%s: error!: %s: MTD write failure\n","nandwrite",DAT_000270f4);
        pFVar6 = stderr;
        pcVar11 = strerror(iVar14);
        goto LAB_00011786;
      }
      iVar19 = uVar25 + uVar16;
      iVar4 = iVar4 + uVar12 + CARRY4(uVar25,uVar16);
      fprintf(stderr,"Erasing failed write from %#08llx to %#08llx\n",CONCAT44(uVar12,uVar16),
              CONCAT44(iVar4 + -1 + (uint)(iVar19 != 0),iVar19 + -1));
      uVar9 = FUN_00014ff0(uVar16,uVar12,local_4c,local_4c >> 0x1f);
      iVar14 = FUN_00013418(iVar3,apcStack_130,iVar2,uVar9,DAT_000270b0);
      if (iVar14 != 0) {
        iVar14 = *piVar5;
        fprintf(stderr,"%s: error!: %s: MTD Erase failure\n","nandwrite",DAT_000270f4);
        pFVar6 = stderr;
        pcVar11 = strerror(iVar14);
        fprintf(pFVar6,"%*serror %d (%s)\n",0xb,"",iVar14,pcVar11);
        if (iVar14 != 5) goto LAB_0001179e;
      }
      if (DAT_000270e4 != '\0') {
        fprintf(stderr,"Marking block at %08llx bad\n",
                CONCAT44(DAT_000270ec & -local_4c >> 0x1f,DAT_000270e8 & -local_4c));
        uVar9 = FUN_00014ff0(DAT_000270e8,DAT_000270ec,local_4c,local_4c >> 0x1f);
        iVar14 = FUN_000137b0(apcStack_130,iVar2,uVar9);
        if (iVar14 != 0) goto code_r0x000116a0;
      }
      _DAT_000270e8 = CONCAT44(iVar4,iVar19);
      local_1cc = local_1b4;
      goto LAB_000113e2;
    }
  }
  _DAT_000270e8 =
       CONCAT44(DAT_000270ec + ((int)local_48 >> 0x1f) + (uint)CARRY4(DAT_000270e8,local_48),
                DAT_000270e8 + local_48);
  local_1cc = local_1cc + local_1e0;
  goto LAB_000113e2;
LAB_00011a52:
  perror("File I/O error on input");
  goto LAB_0001179e;
code_r0x000116a0:
  iVar14 = *piVar5;
  pcVar11 = "%s: error!: %s: MTD Mark bad block failure\n";
LAB_0001185a:
  fprintf(stderr,pcVar11,"nandwrite",DAT_000270f4);
LAB_00011778:
  pFVar6 = stderr;
  pcVar11 = strerror(iVar14);
LAB_00011786:
  fprintf(pFVar6,"%*serror %d (%s)\n",0xb,"",iVar14,pcVar11);
LAB_0001179e:
  if (0 < local_1e4) {
    close(local_1e4);
  }
  FUN_00012ae8(iVar3);
  free(local_1b4);
  close(iVar2);
LAB_000117bc:
  piVar5 = __errno_location();
  pcVar11 = "%s: error!: Data was only partially written due to error\n";
  iVar2 = *piVar5;
LAB_00011126:
  fprintf(stderr,pcVar11,"nandwrite");
  pFVar6 = stderr;
  pcVar11 = strerror(iVar2);
LAB_00011138:
  fprintf(pFVar6,"%*serror %d (%s)\n",0xb,"",iVar2,pcVar11);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
