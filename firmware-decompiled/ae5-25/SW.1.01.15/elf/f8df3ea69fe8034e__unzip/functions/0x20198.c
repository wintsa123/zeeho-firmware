// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001a348、sprintf、s、n、its，使用字符串 "Zip file size: %s bytes, number of entries: %…"，并访问全局量 DAT_000d2aec，根据条件分支处理。
// 名称：FUN_00020198
// 地址：0x20198
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_00020198(void)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *param3;
  code *UNRECOVERED_JUMPTABLE_00;

  UNRECOVERED_JUMPTABLE_00 = DAT_000d2aec;
  if (DAT_00041810 < 10) {
    if (DAT_00041804 == 0) {
      return;
    }
    pcVar1 = (char *)FUN_0001a348(DAT_000d18e0,0);
    pcVar2 = (char *)FUN_0001a348(DAT_000d1948,0,&DAT_0002c978);
    iVar3 = sprintf((char *)&DAT_000c18b0,"Zip file size: %s bytes, number of entries: %s\n",pcVar1,
                    pcVar2);
  }
  else {
    DAT_000c18b0._0_1_ = '\n';
    DAT_000c18b0._1_1_ = 'E';
    DAT_000c18b0._2_1_ = 'n';
    DAT_000c18b0._3_1_ = 'd';
    DAT_000c18b4._0_1_ = '-';
    DAT_000c18b4._1_1_ = 'o';
    DAT_000c18b4._2_1_ = 'f';
    DAT_000c18b4._3_1_ = '-';
    DAT_000c18b8._0_1_ = 'c';
    DAT_000c18b8._1_1_ = 'e';
    DAT_000c18b8._2_1_ = 'n';
    DAT_000c18b8._3_1_ = 't';
    DAT_000c18bc._0_1_ = 'r';
    DAT_000c18bc._1_1_ = 'a';
    DAT_000c18bc._2_1_ = 'l';
    DAT_000c18bc._3_1_ = '-';
    DAT_000c18c0._0_1_ = 'd';
    DAT_000c18c0._1_1_ = 'i';
    DAT_000c18c0._2_1_ = 'r';
    DAT_000c18c0._3_1_ = 'e';
    DAT_000c18c4._0_1_ = 'c';
    DAT_000c18c4._1_1_ = 't';
    DAT_000c18c4._2_1_ = 'o';
    DAT_000c18c4._3_1_ = 'r';
    DAT_000c18c8._0_1_ = 'y';
    DAT_000c18c8._1_1_ = ' ';
    DAT_000c18c8._2_1_ = 'r';
    DAT_000c18c8._3_1_ = 'e';
    DAT_000c18cc._0_1_ = 'c';
    DAT_000c18cc._1_1_ = 'o';
    DAT_000c18cc._2_1_ = 'r';
    DAT_000c18cc._3_1_ = 'd';
    DAT_000c18d0._0_2_ = 0xa3a;
    DAT_000c18d0._2_1_ = 0;
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x22,0);
    DAT_000c18b0._0_1_ = '-';
    DAT_000c18b0._1_1_ = '-';
    DAT_000c18b0._2_1_ = '-';
    DAT_000c18b0._3_1_ = '-';
    DAT_000c18b4._0_1_ = '-';
    DAT_000c18b4._1_1_ = '-';
    DAT_000c18b4._2_1_ = '-';
    DAT_000c18b4._3_1_ = '-';
    DAT_000c18b8._0_1_ = '-';
    DAT_000c18b8._1_1_ = '-';
    DAT_000c18b8._2_1_ = '-';
    DAT_000c18b8._3_1_ = '-';
    DAT_000c18bc._0_1_ = '-';
    DAT_000c18bc._1_1_ = '-';
    DAT_000c18bc._2_1_ = '-';
    DAT_000c18bc._3_1_ = '-';
    DAT_000c18c0._0_1_ = '-';
    DAT_000c18c0._1_1_ = '-';
    DAT_000c18c0._2_1_ = '-';
    DAT_000c18c0._3_1_ = '-';
    DAT_000c18c4._0_1_ = '-';
    DAT_000c18c4._1_1_ = '-';
    DAT_000c18c4._2_1_ = '-';
    DAT_000c18c4._3_1_ = '-';
    DAT_000c18c8._0_1_ = '-';
    DAT_000c18c8._1_1_ = '-';
    DAT_000c18c8._2_1_ = '-';
    DAT_000c18c8._3_1_ = '-';
    DAT_000c18cc._0_1_ = '-';
    DAT_000c18cc._1_1_ = '-';
    DAT_000c18cc._2_1_ = '-';
    DAT_000c18cc._3_1_ = '\n';
    DAT_000c18d0._0_2_ = 10;
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x21,0);
    UNRECOVERED_JUMPTABLE_00 = DAT_000d2aec;
    pcVar1 = (char *)FUN_0001a348(DAT_000d18e0,&DAT_0002c87c,0);
    pcVar2 = (char *)FUN_0001a348(DAT_000d18e0,0xfffffffe,&DAT_00028dcc);
    iVar3 = sprintf((char *)&DAT_000c18b0,"  Zip archive file size:               %s (%sh)\n",pcVar1
                    ,pcVar2);
    (*UNRECOVERED_JUMPTABLE_00)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
    UNRECOVERED_JUMPTABLE_00 = DAT_000d2aec;
    pcVar1 = (char *)FUN_0001a348(DAT_00041884,&DAT_0002c87c,&DAT_0002c978);
    pcVar2 = (char *)FUN_0001a348(DAT_00041884,0xfffffffe,&DAT_00028dcc);
    pcVar4 = (char *)FUN_0001a348(DAT_00041888,&DAT_0002c87c,&DAT_0002c978);
    pcVar5 = (char *)FUN_0001a348(DAT_00041888,0xfffffffe,&DAT_00028dcc);
    iVar3 = sprintf((char *)&DAT_000c18b0,
                    "  Actual end-cent-dir record offset:   %s (%sh)\n  Expected end-cent-dir record offset: %s (%sh)\n  (based on the length of the central directory and its expected offset)\n\n"
                    ,pcVar1,pcVar2,pcVar4,pcVar5);
    (*UNRECOVERED_JUMPTABLE_00)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
    UNRECOVERED_JUMPTABLE_00 = DAT_000d2aec;
    if (DAT_000d194c != 0) {
      iVar3 = sprintf((char *)&DAT_000c18b0,
                      "  This zipfile constitutes disk %lu of a multi-part archive.  The central\n  directory starts on disk %lu at an offset within that archive part\n"
                      ,DAT_000d194c + 1,DAT_000d194e + 1);
      (*UNRECOVERED_JUMPTABLE_00)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
      UNRECOVERED_JUMPTABLE_00 = DAT_000d2aec;
      pcVar1 = (char *)FUN_0001a348(DAT_000d1940,0,&DAT_0002c978);
      pcVar2 = (char *)FUN_0001a348(DAT_000d1940,0xfffffffe,&DAT_00028dcc);
      pcVar4 = (char *)FUN_0001a348(DAT_000d193c,0,&DAT_0002c978);
      pcVar5 = (char *)FUN_0001a348(DAT_000d193c,0xfffffffe,&DAT_00028dcc);
      param3 = "is";
      iVar3 = sprintf((char *)&DAT_000c18b0,
                      "  of %s (%sh) bytes.  The entire\n  central directory is %s (%sh) bytes long.\n"
                      ,pcVar1,pcVar2,pcVar4,pcVar5);
      (*UNRECOVERED_JUMPTABLE_00)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
      UNRECOVERED_JUMPTABLE_00 = DAT_000d2aec;
      pcVar1 = (char *)FUN_0001a348(DAT_000d1944,0,&DAT_0002c978);
      if (DAT_000d1944 != 1) {
        param3 = "are";
      }
      pcVar2 = (char *)FUN_0001a348(DAT_000d1948,0,&DAT_0002c978);
      if (DAT_000d1948 == 1) {
        pcVar4 = "entry";
      }
      else {
        pcVar4 = "entries";
      }
      iVar3 = sprintf((char *)&DAT_000c18b0,
                      "  %s of the archive entries %s contained within this zipfile volume,\n  out of a total of %s %s.\n\n"
                      ,pcVar1,param3,pcVar2,pcVar4);
                    /* WARNING: Could not recover jumptable at 0x000204f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
      return;
    }
    pcVar1 = (char *)FUN_0001a348(DAT_000d1948,0,&DAT_0002c978);
    if (DAT_000d1948 == 1) {
      pcVar2 = "entry";
    }
    else {
      pcVar2 = "entries";
    }
    pcVar4 = (char *)FUN_0001a348(DAT_000d193c,0,&DAT_0002c978);
    pcVar5 = (char *)FUN_0001a348(DAT_000d193c,0xfffffffe,&DAT_00028dcc);
    iVar3 = sprintf((char *)&DAT_000c18b0,
                    "  This zipfile constitutes the sole disk of a single-part archive; its\n  central directory contains %s %s.\n  The central directory is %s (%sh) bytes long,\n"
                    ,pcVar1,pcVar2,pcVar4,pcVar5);
    (*UNRECOVERED_JUMPTABLE_00)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
    UNRECOVERED_JUMPTABLE_00 = DAT_000d2aec;
    pcVar1 = (char *)FUN_0001a348(DAT_000d1940,0,&DAT_0002c978);
    pcVar2 = (char *)FUN_0001a348(DAT_000d1940,0xfffffffe,&DAT_00028dcc);
    iVar3 = sprintf((char *)&DAT_000c18b0,
                    "  and its (expected) offset in bytes from the beginning of the zipfile\n  is %s (%sh).\n\n"
                    ,pcVar1,pcVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x000201fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
  return;
}
