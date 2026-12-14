// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00018c68、sprintf、found、FUN_0001e430、FUN_00019ce4，使用字符串 "error: expected central file header signatur…"，并访问全局量 DAT_000c18ac，根据条件分支处理。
// 名称：FUN_0001c780
// 地址：0x1c780
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0001c780(int *param_1,int *param_2)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  uint uVar6;
  ulong param2;
  int iVar7;
  undefined1 auStack_54 [4];
  int local_50;
  undefined1 auStack_48 [36];

  *param_1 = 0;
  iVar7 = 0;
  *param_2 = 0;
  DAT_000c18ac = auStack_48;
  param2 = 1;
  iVar3 = FUN_00018c68(&DAT_0004189c,4);
  pcVar2 = DAT_000d2aec;
  do {
    if (iVar3 == 0) {
      DAT_000d2aec = pcVar2;
      return 0x33;
    }
    DAT_000d2aec = pcVar2;
    if ((((DAT_0004189c != DAT_0003f764) || (DAT_0004189d != DAT_0003f765)) ||
        (DAT_0004189e != DAT_0003f766)) || (DAT_0004189f != DAT_0003f767)) {
      if ((param2 - 1 & 0xffff) != DAT_000d1948) {
        iVar7 = sprintf((char *)&DAT_000c18b0,
                        "error:  expected central file header signature not found (file #%lu).\n",
                        param2);
        (*pcVar2)(&DAT_000417e0,&DAT_000c18b0,iVar7,0x401);
        pcVar2 = DAT_000d2aec;
        iVar7 = sprintf((char *)&DAT_000c18b0,
                        "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                       );
        (*pcVar2)(&DAT_000417e0,&DAT_000c18b0,iVar7,0x401);
        return 3;
      }
      if (((DAT_0004189c == DAT_0003f75c) && (DAT_0004189d == DAT_0003f75d)) &&
         ((DAT_0004189e == DAT_0003f75e && (DAT_0004189f == DAT_0003f75f)))) {
        if (*param_2 != 0) {
          return iVar7;
        }
      }
      else {
        iVar7 = sprintf((char *)&DAT_000c18b0,
                        "\nnote:  didn\'t find end-of-central-dir signature at end of central dir.\n"
                       );
        (*pcVar2)(&DAT_000417e0,&DAT_000c18b0,iVar7,0x401);
        if (*param_2 != 0) {
          return 1;
        }
      }
      return 0xb;
    }
    iVar3 = FUN_0001e430();
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_00019ce4(DAT_000d1934,2);
    if (iVar3 != 0) {
      if (1 < iVar3) {
        return iVar3;
      }
      iVar7 = iVar3;
    }
    if (DAT_000d18ec != (void *)0x0) {
      free(DAT_000d18ec);
      DAT_000d18ec = (void *)0x0;
    }
    iVar3 = FUN_00019ce4(DAT_000d1936,3);
    if (iVar3 != 0) {
      if (1 < iVar3) {
        return iVar3;
      }
      iVar7 = iVar3;
    }
    if (DAT_00041870 == 0) {
      if (_DAT_00041868 == 0) {
LAB_0001c952:
        uVar6 = 0;
        if (DAT_0004186c != 0) {
          do {
            iVar3 = uVar6 * 4;
            uVar6 = uVar6 + 1;
            iVar3 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041898 + iVar3),DAT_000417f8);
            if (iVar3 != 0) goto LAB_0001c97e;
          } while (uVar6 < DAT_0004186c);
        }
        goto LAB_0001c890;
      }
      uVar6 = 0;
      do {
        iVar3 = uVar6 * 4;
        uVar6 = uVar6 + 1;
        iVar3 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041894 + iVar3),DAT_000417f8);
        if (iVar3 != 0) goto LAB_0001c952;
      } while (uVar6 < _DAT_00041868);
LAB_0001c97e:
      if (DAT_00041870 != 0) goto LAB_0001c890;
    }
    else {
LAB_0001c890:
      sVar4 = strlen(&DAT_000d1a04);
      if (sVar4 == 0) {
LAB_0001c89c:
        if (DAT_000d18ec == (void *)0x0) {
LAB_0001c9d6:
          iVar3 = FUN_00019acc(DAT_000d191c);
          if (*param_1 < iVar3) {
            *param_1 = iVar3;
          }
        }
        else {
LAB_0001c8a6:
          iVar3 = FUN_0001ec54(DAT_000d18ec,DAT_000d1936,1,DAT_000d191c,auStack_54,0);
          if (-1 < iVar3 << 0x1f) goto LAB_0001c9d6;
          if (*param_1 < local_50) {
            *param_1 = local_50;
          }
        }
        *param_2 = *param_2 + 1;
      }
      else {
        pcVar5 = (char *)FUN_0001a4b8(&DAT_000d1a04,sVar4);
        cVar1 = *pcVar5;
        if (cVar1 != '/') {
          if (DAT_000c18ac[0x13] != '\0') goto LAB_0001c89c;
          iVar3 = FUN_0001a514(&DAT_000d1a04,0x2f);
          if (iVar3 == 0 && cVar1 == '\\') goto joined_r0x0001c98c;
          if (DAT_000d18ec != (void *)0x0) goto LAB_0001c8a6;
          goto LAB_0001c9d6;
        }
      }
    }
joined_r0x0001c98c:
    if ((DAT_000d1938 != 0) && (iVar3 = FUN_00019ce4(DAT_000d1938,0), iVar3 != 0)) {
      if (1 < iVar3) {
        return iVar3;
      }
      iVar7 = iVar3;
    }
    param2 = param2 + 1;
    iVar3 = FUN_00018c68(&DAT_0004189c,4);
    pcVar2 = DAT_000d2aec;
  } while( true );
}
