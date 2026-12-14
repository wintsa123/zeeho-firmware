// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00015b94、sprintf、u、fgets、strlen，使用字符串 "skipping: %-22s need %s compat. v%u.%u (can …"，并访问全局量 DAT_000c18ac，根据条件分支处理。
// 名称：FUN_00015ce0
// 地址：0x15ce0
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00015ce0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  code *pcVar7;

  puVar1 = DAT_000c18ac;
  iVar5 = DAT_000417ec;
  uVar3 = (uint)DAT_000d192a;
  *(byte *)(DAT_000c18ac + 6) =
       (byte)DAT_000d1930 & 1 | (byte)(((DAT_000d1930 & 0xf) >> 3) << 1) | (byte)((uVar3 & 1) << 2)
       | *(byte *)(DAT_000c18ac + 6) & 0xf8;
  puVar1[3] = DAT_000d1920;
  *(undefined8 *)(puVar1 + 1) = _DAT_000d1910;
  if (iVar5 == 0) {
    *(byte *)(puVar1 + 6) = *(byte *)(puVar1 + 6) & 0xf7;
  }
  else if (iVar5 == 1) {
    *(byte *)(puVar1 + 6) = *(byte *)(puVar1 + 6) & 0xf7 | (byte)((uVar3 & 1) << 3);
  }
  else {
    *(byte *)(puVar1 + 6) = *(byte *)(puVar1 + 6) | 8;
  }
  pcVar7 = DAT_000d2aec;
  if (DAT_000d192c._3_1_ == '\x02') {
    if (0x2a < DAT_000d192c._2_1_) {
      if (DAT_00041820 == 0) {
        pcVar4 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
        iVar5 = sprintf((char *)&DAT_000c18b0,
                        "   skipping: %-22s  need %s compat. v%u.%u (can do v%u.%u)\n",pcVar4,"VMS",
                        DAT_000d192c._2_1_ / 10,(uint)DAT_000d192c._2_1_ % 10,4,2);
        (*pcVar7)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
        return 0;
      }
      return 0;
    }
    if ((DAT_00041824 == 0) && (DAT_00041874 != 1)) {
      pcVar4 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
      iVar5 = sprintf((char *)&DAT_000c18b0,"\n%s:  stored in VMS format.  Extract anyway? (y/n) ",
                      pcVar4);
      (*pcVar7)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x481);
      fgets((char *)&DAT_000418a0,9,stdin);
      if (((byte)DAT_000418a0 & 0xdf) != 0x59) {
        return 0;
      }
    }
  }
  else if (0x15 < DAT_000d192c._2_1_) {
    if (DAT_00041820 != 0) {
      return 0;
    }
    pcVar4 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
    iVar5 = sprintf((char *)&DAT_000c18b0,
                    "   skipping: %-22s  need %s compat. v%u.%u (can do v%u.%u)\n",pcVar4,"PK",
                    DAT_000d192c._2_1_ / 10,(uint)DAT_000d192c._2_1_ % 10,2,1);
    goto LAB_00015e08;
  }
  pcVar7 = DAT_000d2aec;
  uVar3 = (uint)DAT_000d1932;
  if (3 < uVar3 - 2 && (uVar3 != 7 && uVar3 < 10)) {
    sVar6 = strlen(&DAT_000d1a04);
    puVar1 = DAT_000c18ac;
    pcVar4 = malloc(sVar6 + 1);
    puVar1[7] = pcVar4;
    pcVar7 = DAT_000d2aec;
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
      iVar5 = sprintf((char *)&DAT_000c18b0,
                      "%s:  warning, no memory for comparison with local header\n",pcVar4);
      (*pcVar7)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
    }
    else {
      strcpy(pcVar4,&DAT_000d1a04);
    }
    FUN_000233e4();
    uVar2 = DAT_000d1918;
    puVar1 = DAT_000c18ac;
    *(undefined2 *)(DAT_000c18ac + 4) = DAT_000d1928;
    *puVar1 = uVar2;
    return 1;
  }
  if (DAT_00041820 != 0) {
    return 0;
  }
  if ((((((uVar3 != 0) && (uVar3 != 1)) && (uVar3 != 2)) && ((uVar3 != 3 && (uVar3 != 4)))) &&
      ((uVar3 != 5 && ((uVar3 != 6 && (uVar3 != 7)))))) &&
     ((uVar3 != 8 && ((uVar3 != 9 && (uVar3 != 10)))))) {
    if (uVar3 == 0xc) {
      uVar3 = 0xb;
    }
    else if (uVar3 == 0xe) {
      uVar3 = 0xc;
    }
    else if (uVar3 == 0x12) {
      uVar3 = 0xd;
    }
    else if (uVar3 == 0x13) {
      uVar3 = 0xe;
    }
    else if (uVar3 == 0x61) {
      uVar3 = 0xf;
    }
    else {
      if (uVar3 != 0x62) {
        pcVar4 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
        iVar5 = sprintf((char *)&DAT_000c18b0,
                        "   skipping: %-22s  unsupported compression method %u\n",pcVar4,
                        (uint)DAT_000d1932);
LAB_00015e08:
        (*pcVar7)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
        return 0;
      }
      uVar3 = 0x10;
    }
  }
  pcVar4 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
  iVar5 = sprintf((char *)&DAT_000c18b0,"   skipping: %-22s  `%s\' method not supported\n",pcVar4,
                  (&PTR_s_store_0002aaa8)[uVar3]);
  (*pcVar7)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
  return 0;
}
