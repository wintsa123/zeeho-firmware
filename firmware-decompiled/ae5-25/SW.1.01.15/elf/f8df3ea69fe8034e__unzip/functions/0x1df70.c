// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、tzset、FUN_00023158、FUN_0001cf98、SBORROW4，使用字符串 " "，并访问全局量 DAT_000d18b8，根据条件分支处理。
// 名称：FUN_0001df70
// 地址：0x1df70
// 组件：unzip
// 反编译器：Ghidra 12.2

uint FUN_0001df70(void)

{
  code *pcVar1;
  void *pvVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  uint uVar8;
  int param2;
  uint uVar9;
  bool bVar10;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;

  pvVar2 = malloc(0x2004);
  DAT_000d18b8 = pvVar2;
  DAT_000d19f0 = malloc(0x10001);
  if (DAT_000d19f0 == (void *)0x0 || pvVar2 == (void *)0x0) {
    DAT_000c18b0._0_1_ = 'e';
    DAT_000c18b0._1_1_ = 'r';
    DAT_000c18b0._2_1_ = 'r';
    DAT_000c18b0._3_1_ = 'o';
    DAT_000c18b4._0_1_ = 'r';
    DAT_000c18b4._1_1_ = ':';
    DAT_000c18b4._2_1_ = ' ';
    DAT_000c18b4._3_1_ = ' ';
    DAT_000c18b8._0_1_ = 'c';
    DAT_000c18b8._1_1_ = 'a';
    DAT_000c18b8._2_1_ = 'n';
    DAT_000c18b8._3_1_ = 'n';
    DAT_000c18bc._0_1_ = 'o';
    DAT_000c18bc._1_1_ = 't';
    DAT_000c18bc._2_1_ = ' ';
    DAT_000c18bc._3_1_ = 'a';
    DAT_000c18c0._0_1_ = 'l';
    DAT_000c18c0._1_1_ = 'l';
    DAT_000c18c0._2_1_ = 'o';
    DAT_000c18c0._3_1_ = 'c';
    DAT_000c18c4._0_1_ = 'a';
    DAT_000c18c4._1_1_ = 't';
    DAT_000c18c4._2_1_ = 'e';
    DAT_000c18c4._3_1_ = ' ';
    DAT_000c18c8._0_1_ = 'u';
    DAT_000c18c8._1_1_ = 'n';
    DAT_000c18c8._2_1_ = 'z';
    DAT_000c18c8._3_1_ = 'i';
    DAT_000c18cc._0_1_ = 'p';
    DAT_000c18cc._1_1_ = ' ';
    DAT_000c18cc._2_1_ = 'b';
    DAT_000c18cc._3_1_ = 'u';
    DAT_000c18d0._0_1_ = 'f';
    DAT_000c18d0._1_1_ = 'f';
    DAT_000c18d0._2_1_ = 'e';
    DAT_000c18d0._3_1_ = 'r';
    DAT_000c18d4._0_2_ = 0xa73;
    DAT_000c18d4._2_1_ = 0;
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x26,0x401);
    return 4;
  }
  DAT_0003f759 = 0x4b;
  DAT_0003f758 = 0x50;
  DAT_0003f755 = 0x4b;
  DAT_000d18f0 = (int)pvVar2 + 0x2000;
  DAT_0003f75d = 0x4b;
  DAT_0003f765 = 0x4b;
  DAT_0003f761 = 0x4b;
  DAT_0003f754 = 0x50;
  DAT_0003f75c = 0x50;
  DAT_0003f764 = 0x50;
  DAT_0003f760 = 0x50;
  tzset();
  if (DAT_00041818 == 0) {
    DAT_00041874 = (uint)(DAT_0004181c != 0);
  }
  else {
    DAT_00041874 = 2;
  }
  uVar8 = 0;
  local_38 = 0;
  local_34 = 0;
  local_40 = 0;
  local_3c = 0;
  uVar9 = 0;
  param2 = 0;
  pcVar3 = (char *)FUN_00023158(DAT_000d18d4);
  pcVar7 = (char *)0x0;
  while (DAT_000d18d8 = pcVar3, pcVar3 != (char *)0x0) {
    if ((((DAT_00041820 == 0) && (uVar9 != 9 && uVar9 != 0x4c)) &&
        ((DAT_00041828 == 0 || (DAT_000417e8 != 0)))) &&
       (local_3c + local_40 + param2 + local_38 != 0)) {
      (*DAT_000d2aec)(&DAT_000417e0,"\n",1,0);
    }
    uVar9 = FUN_0001cf98(0);
    if (uVar9 == 1) {
      param2 = param2 + 1;
LAB_0001e09c:
      bVar10 = SBORROW4(uVar9,0x4c);
      iVar5 = uVar9 - 0x4c;
      if (uVar9 != 0x4c) {
        bVar10 = SBORROW4(uVar8,uVar9);
        iVar5 = uVar8 - uVar9;
      }
      if (iVar5 < 0 != bVar10) {
        uVar8 = uVar9;
      }
    }
    else {
      if (uVar9 != 0x4c) {
        if (uVar9 == 9) {
          local_38 = local_38 + 1;
        }
        else if (uVar9 == 0) {
          local_3c = local_3c + 1;
        }
        else {
          local_40 = local_40 + 1;
        }
        goto LAB_0001e09c;
      }
      local_34 = local_34 + 1;
    }
    pcVar4 = (char *)FUN_00023158(DAT_000d18d4);
    pcVar7 = pcVar3;
    pcVar3 = pcVar4;
  }
  if ((local_3c + param2 + local_40 == 0) && (pcVar7 != (char *)0x0 && local_34 + local_38 == 1)) {
    sVar6 = strlen(pcVar7);
    builtin_strncpy(pcVar7 + sVar6,".zip",5);
    DAT_000d18d8 = pcVar7;
    uVar8 = FUN_0001cf98(0);
    local_34 = 0;
    if (uVar8 == 9) {
LAB_0001e332:
      builtin_strncpy(pcVar7 + sVar6,".ZIP",5);
      uVar8 = FUN_0001cf98(1);
      if (uVar8 != 9) {
        if (uVar8 != 0x4c) goto LAB_0001e314;
        uVar8 = 9;
        local_34 = local_34 + 1;
      }
    }
    else {
      if (uVar8 == 0x4c) {
        local_34 = 1;
        goto LAB_0001e332;
      }
LAB_0001e314:
      if (uVar8 == 1) {
        param2 = param2 + 1;
      }
      else if (uVar8 == 0) {
        local_3c = local_3c + 1;
      }
      else {
        uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
        local_40 = local_40 + 1;
      }
    }
    local_38 = 0;
  }
  iVar5 = FUN_0001ce00(DAT_000d18d4);
  if ((iVar5 == 0) || (2 < DAT_00041820)) goto LAB_0001e292;
  if (DAT_00041828 == 0) {
    if ((local_40 + local_38 + param2 == 0) && (local_3c == 1)) goto LAB_0001e360;
LAB_0001e132:
    if (DAT_00041824 == 0 || DAT_00041820 != 2) {
      (*DAT_000d2aec)(&DAT_000417e0,"\n",1,0x401);
    }
LAB_0001e156:
    if (1 < local_3c) {
      pcVar7 = "s were";
      goto LAB_0001e16c;
    }
    if (local_3c == 1) goto LAB_0001e360;
  }
  else {
    if (DAT_000417e8 == 0 && DAT_00041820 == 2) goto LAB_0001e292;
    if ((local_40 + local_38 + param2 != 0) || (local_3c != 1)) {
      if (DAT_00041820 == 0 || DAT_000417e8 != 0) goto LAB_0001e132;
      goto LAB_0001e156;
    }
LAB_0001e360:
    if (local_34 + local_38 + local_40 + param2 != 0) {
      pcVar7 = " was";
LAB_0001e16c:
      pcVar1 = DAT_000d2aec;
      iVar5 = sprintf((char *)&DAT_000c18b0,"%d archive%s successfully processed.\n",local_3c,pcVar7
                     );
      (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
    }
  }
  pcVar1 = DAT_000d2aec;
  if (param2 != 0) {
    pcVar7 = "s";
    if (param2 == 1) {
      pcVar7 = "";
    }
    iVar5 = sprintf((char *)&DAT_000c18b0,"%d archive%s had warnings but no fatal errors.\n",param2,
                    pcVar7);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
  }
  pcVar1 = DAT_000d2aec;
  if (local_40 != 0) {
    pcVar7 = "s";
    if (local_40 == 1) {
      pcVar7 = "";
    }
    iVar5 = sprintf((char *)&DAT_000c18b0,"%d archive%s had fatal errors.\n",local_40,pcVar7);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
  }
  pcVar1 = DAT_000d2aec;
  if (local_38 != 0) {
    pcVar7 = "s";
    if (local_38 == 1) {
      pcVar7 = "";
    }
    iVar5 = sprintf((char *)&DAT_000c18b0,"%d file%s had no zipfile directory.\n",local_38,pcVar7);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
  }
  pcVar1 = DAT_000d2aec;
  if (local_34 == 1) {
    DAT_000c18b0._0_1_ = '1';
    DAT_000c18b0._1_1_ = ' ';
    DAT_000c18b0._2_1_ = '\"';
    DAT_000c18b0._3_1_ = 'z';
    DAT_000c18b4._0_1_ = 'i';
    DAT_000c18b4._1_1_ = 'p';
    DAT_000c18b4._2_1_ = 'f';
    DAT_000c18b4._3_1_ = 'i';
    DAT_000c18b8._0_1_ = 'l';
    DAT_000c18b8._1_1_ = 'e';
    DAT_000c18b8._2_1_ = '\"';
    DAT_000c18b8._3_1_ = ' ';
    DAT_000c18bc._0_1_ = 'w';
    DAT_000c18bc._1_1_ = 'a';
    DAT_000c18bc._2_1_ = 's';
    DAT_000c18bc._3_1_ = ' ';
    DAT_000c18c0._0_1_ = 'a';
    DAT_000c18c0._1_1_ = ' ';
    DAT_000c18c0._2_1_ = 'd';
    DAT_000c18c0._3_1_ = 'i';
    DAT_000c18c4._0_1_ = 'r';
    DAT_000c18c4._1_1_ = 'e';
    DAT_000c18c4._2_1_ = 'c';
    DAT_000c18c4._3_1_ = 't';
    DAT_000c18c8._0_1_ = 'o';
    DAT_000c18c8._1_1_ = 'r';
    DAT_000c18c8._2_1_ = 'y';
    DAT_000c18c8._3_1_ = '.';
    DAT_000c18cc = CONCAT22(DAT_000c18cc._2_2_,10);
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x1d,0x401);
  }
  else if (local_34 != 0) {
    iVar5 = sprintf((char *)&DAT_000c18b0,"%d \"zipfiles\" were directories.\n",local_34);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
  }
  if (local_3c + local_40 + param2 == 0) {
    DAT_000c18b0._0_1_ = 'N';
    DAT_000c18b0._1_1_ = 'o';
    DAT_000c18b0._2_1_ = ' ';
    DAT_000c18b0._3_1_ = 'z';
    DAT_000c18b4._0_1_ = 'i';
    DAT_000c18b4._1_1_ = 'p';
    DAT_000c18b4._2_1_ = 'f';
    DAT_000c18b4._3_1_ = 'i';
    DAT_000c18b8._0_1_ = 'l';
    DAT_000c18b8._1_1_ = 'e';
    DAT_000c18b8._2_1_ = 's';
    DAT_000c18b8._3_1_ = ' ';
    DAT_000c18bc._0_1_ = 'f';
    DAT_000c18bc._1_1_ = 'o';
    DAT_000c18bc._2_1_ = 'u';
    DAT_000c18bc._3_1_ = 'n';
    DAT_000c18c0._0_1_ = 'd';
    DAT_000c18c0._1_1_ = '.';
    DAT_000c18c0._2_1_ = '\n';
    DAT_000c18c0._3_1_ = '\0';
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x13,0x401);
  }
LAB_0001e292:
  FUN_0001dec4();
  return uVar8;
}
