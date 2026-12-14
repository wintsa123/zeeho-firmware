// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_realloc_array、memmove、memset、avio_seek、av_log，使用字符串 "unknown partition type %i "，并访问全局量 LAB_0006bc30，根据条件分支处理。
// 名称：FUN_0006bb90
// 地址：0x6bb90
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_0006bb90(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,uint param_7,uint param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *__s;
  bool bVar9;
  undefined8 uVar10;
  longlong lVar11;
  char *pcVar12;
  undefined1 auStack_38 [12];
  char local_2c;
  byte local_2b;

  iVar2 = av_realloc_array(*param_1,param_1[1] + 1,0x60);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  *param_1 = iVar2;
  if (param_1[0x19] == 0) {
    __s = (int *)(param_1[1] * 0x60 + iVar2);
    param_1[0x1c] = param_1[0x1c] + 1;
    param_1[0x18] = (int)__s;
  }
  else {
    iVar7 = param_1[0x1c] * 0x60;
    memmove((void *)(iVar2 + iVar7 + 0x60),(void *)(iVar7 + iVar2),
            (param_1[1] - param_1[0x1c]) * 0x60);
    __s = (int *)(param_1[0x1c] * 0x60 + *param_1);
    param_1[0x18] = (int)__s;
  }
  memset(__s,0,0x60);
  pcVar12 = (char *)0x1;
  param_1[1] = param_1[1] + 1;
  iVar2 = avio_seek(param_2);
  __s[0x16] = param_7;
  __s[0x17] = param_8;
  __s[0x14] = (param_4 - param_7) + iVar2;
  cVar1 = *(char *)(param_5 + 0xd);
  if (cVar1 == '\x03') {
    __s[2] = 1;
LAB_0006bc30:
    iVar2 = 1 - (*(byte *)(param_5 + 0xe) & 1);
  }
  else {
    if (cVar1 != '\x04') {
      if (cVar1 != '\x02') {
        av_log(param_1[7],0x10,"unknown partition type %i\n");
        return 0xbebbb1b7;
      }
      __s[2] = 0;
      goto LAB_0006bc30;
    }
    iVar2 = 1;
    __s[2] = 2;
  }
  *__s = iVar2;
  uVar6 = (uint)(2 < *(byte *)(param_5 + 0xe));
  __s[1] = uVar6;
  avio_skip(param_2,uVar6,4,0,pcVar12);
  iVar2 = avio_rb32(param_2);
  __s[0xe] = iVar2;
  uVar10 = avio_rb64(param_2);
  *(undefined8 *)(__s + 8) = uVar10;
  uVar10 = avio_rb64(param_2);
  *(undefined8 *)(__s + 4) = uVar10;
  lVar11 = avio_rb64(param_2);
  uVar10 = avio_rb64(param_2);
  *(undefined8 *)(__s + 0x10) = uVar10;
  uVar10 = avio_rb64(param_2);
  *(undefined8 *)(__s + 0x12) = uVar10;
  uVar10 = avio_rb32(param_2);
  __s[6] = (int)uVar10;
  avio_skip(param_2,(int)((ulonglong)uVar10 >> 0x20),8,0);
  iVar2 = avio_rb32(param_2);
  __s[7] = iVar2;
  iVar2 = avio_read(param_2,auStack_38);
  if (iVar2 != 0x10) {
    av_log(param_1[7],0x10,"Failed reading UID\n");
    return 0xbebbb1b7;
  }
  iVar2 = avio_rb32(param_2);
  iVar7 = __s[9];
  if (__s[8] != 0 || iVar7 != 0) {
    if (__s[5] == iVar7 && __s[4] == __s[8]) {
      av_log(param_1[7],0x10,"PreviousPartition equal to ThisPartition %llx\n",iVar7,__s[4],__s[5]);
      if ((param_1[0x19] == 0) && (1 < param_1[0x1c])) {
        iVar7 = param_1[0x1c] * 0x60 + *param_1;
        pcVar12 = *(char **)(iVar7 + -0xa0);
        iVar7 = *(int *)(iVar7 + -0x9c);
        __s[4] = (int)pcVar12;
        __s[5] = iVar7;
      }
      else {
        pcVar12 = (char *)__s[4];
        iVar7 = __s[5];
      }
      if (__s[9] == iVar7 && (char *)__s[8] == pcVar12) {
        __s[4] = 0;
        pcVar12 = (char *)0x0;
        iVar7 = 0;
        __s[5] = 0;
      }
      av_log(param_1[7],0x10,"Overriding PreviousPartition with %llx\n",__s[9],pcVar12,iVar7);
    }
  }
  pcVar5 = pcVar12;
  if (lVar11 != 0) {
    pcVar5 = (char *)param_1[0xc];
    iVar7 = param_1[0xd];
    if (pcVar5 == (char *)0x0 && iVar7 == 0 || lVar11 == CONCAT44(iVar7,pcVar5)) {
      *(longlong *)(param_1 + 0xc) = lVar11;
      pcVar5 = pcVar12;
    }
    else {
      av_log(param_1[7],0x10,"inconsistent FooterPartition value: %llu != %llu\n",iVar7,pcVar5,iVar7
             ,lVar11);
    }
  }
  uVar6 = __s[4];
  if (uVar6 != 0 || __s[5] != 0) {
    uVar4 = param_1[0x17];
    uVar8 = __s[5] + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar6,uVar4);
    bVar9 = param_8 <= uVar8;
    if (uVar8 == param_8) {
      bVar9 = param_7 <= uVar6 + uVar4;
    }
    if (bVar9) {
      av_log(param_1[7],0x10,"PreviousPartition points to this partition or forward\n",uVar8,pcVar5)
      ;
      return 0xbebbb1b7;
    }
  }
  if (local_2c == '\x01') {
    uVar6 = (uint)local_2b;
    if (((uVar6 == 1) || (uVar6 == 2)) || (uVar6 == 3)) {
      param_1[2] = uVar6;
      goto LAB_0006bdda;
    }
  }
  else if (local_2c == '\x02') {
    if (local_2b == 1) {
      param_1[2] = 4;
      goto LAB_0006bdda;
    }
    if (local_2b == 2) {
      param_1[2] = 5;
      goto LAB_0006bdda;
    }
    if (local_2b == 3) {
      param_1[2] = 6;
      goto LAB_0006bdda;
    }
  }
  else if (local_2c == '\x03') {
    if (local_2b == 1) {
      param_1[2] = 7;
      goto LAB_0006bdda;
    }
    if (local_2b == 2) {
      param_1[2] = 8;
      goto LAB_0006bdda;
    }
    if (local_2b == 3) {
      param_1[2] = 9;
      goto LAB_0006bdda;
    }
  }
  else if (local_2c == '@') {
    if (local_2b == 1) {
      param_1[2] = 0xb;
      goto LAB_0006bdda;
    }
  }
  else if (local_2c == '\x10') {
    if (iVar2 == 1) {
      param_1[2] = 10;
      goto LAB_0006bdda;
    }
    if (iVar2 == 0) {
      iVar7 = 10;
      if (param_1[2] == 0) {
        iVar7 = 10;
        iVar3 = param_1[7];
        pcVar5 = "OPAtom";
LAB_0006bd70:
        av_log(iVar3,0x18,"\"OPAtom\" with %u ECs - assuming %s\n",iVar2,pcVar5);
      }
    }
    else {
      iVar7 = 1;
      if (param_1[2] == 0) {
        iVar7 = 1;
        iVar3 = param_1[7];
        pcVar5 = "OP1a";
        goto LAB_0006bd70;
      }
    }
    param_1[2] = iVar7;
    goto LAB_0006bdda;
  }
  pcVar5 = (char *)(uint)local_2b;
  av_log(param_1[7],0x10,"unknown operational pattern: %02xh %02xh - guessing OP1a\n",local_2c,
         pcVar5);
  param_1[2] = 1;
LAB_0006bdda:
  if (__s[0xe] - 1U < 0x100000) {
    return 0;
  }
  av_log(param_1[7],0x18,"invalid KAGSize %d - guessing ",__s[0xe],pcVar5);
  iVar2 = param_1[7];
  if (param_1[2] == 0xb) {
    iVar7 = 0x200;
  }
  else {
    iVar7 = 1;
  }
  __s[0xe] = iVar7;
  av_log(iVar2,0x18,"%d\n",iVar7,pcVar5);
  return 0;
}
