// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl_strnequal、strtol、FUN_00020dc4、strchr、FUN_00020e30，使用字符串 "CSeq:"，并访问全局量 DAT_00075870，根据条件分支处理。
// 名称：FUN_0003fbcc
// 地址：0x3fbcc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fbcc(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  char *pcVar5;
  void *__dest;
  undefined4 uVar6;
  uint uVar7;
  size_t __n;
  byte *pbVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  byte *__s1;
  char *pcVar13;
  bool bVar14;
  char *local_24 [2];

  iVar2 = curl_strnequal(param_2,"CSeq:",5);
  if (iVar2 != 0) {
    pcVar12 = (char *)(param_2 + 5);
    if (*(char *)(param_2 + 5) == ' ' || *(char *)(param_2 + 5) == '\t') {
      do {
        pcVar12 = pcVar12 + 1;
      } while (*pcVar12 == '\t' || *pcVar12 == ' ');
    }
    lVar3 = strtol(pcVar12,local_24,10);
    if (local_24[0] == pcVar12) {
      FUN_00020dc4(param_1,"Unable to read the CSeq header: [%s]",param_2);
      return 0x55;
    }
    *(long *)(*(int *)(param_1 + 0x10c) + 0x1cc) = lVar3;
    *(long *)(param_1 + 0xa98) = lVar3;
    return 0;
  }
  iVar2 = curl_strnequal(param_2,"Session:",8);
  if (iVar2 == 0) {
    iVar2 = curl_strnequal(param_2,"Transport:",10);
    if (iVar2 == 0) {
      return 0;
    }
    pcVar13 = (char *)(param_2 + 10);
    pcVar12 = pcVar13;
    do {
      cVar9 = *pcVar12;
      if (cVar9 == '\0') {
        return 0;
      }
      do {
        if (cVar9 != '\t' && cVar9 != ' ') break;
        pcVar12 = pcVar12 + 1;
        cVar9 = *pcVar12;
      } while (cVar9 != '\0');
      pcVar5 = strchr(pcVar12,0x3b);
      iVar2 = curl_strnequal(pcVar12,"interleaved=",0xc);
      if (iVar2 != 0) {
        uVar10 = strtol(pcVar12 + 0xc,local_24,10);
        if ((pcVar12 + 0xc == local_24[0]) || (0xff < uVar10)) {
          FUN_00020e30(param_1,
                       "Unable to read the interleaved parameter from Transport header: [%s]",
                       pcVar13);
          return 0;
        }
        uVar7 = uVar10;
        if (*local_24[0] == '-') {
          pcVar12 = local_24[0] + 1;
          uVar7 = strtol(pcVar12,local_24,10);
          if ((pcVar12 == local_24[0]) || (0xff < uVar7)) {
            FUN_00020e30(param_1,
                         "Unable to read the interleaved parameter from Transport header: [%s]",
                         pcVar13);
            uVar7 = uVar10;
          }
          else if ((int)uVar7 < (int)uVar10) {
            return 0;
          }
        }
        do {
          iVar2 = (int)uVar10 >> 3;
          uVar11 = uVar10 & 7;
          uVar10 = uVar10 + 1;
          *(byte *)(param_1 + 0xa9c + iVar2) =
               (byte)(1 << uVar11) | *(byte *)(param_1 + 0xa9c + iVar2);
        } while ((int)uVar10 <= (int)uVar7);
        return 0;
      }
      if (pcVar5 == (char *)0x0) {
        return 0;
      }
      pcVar12 = pcVar5 + 1;
    } while( true );
  }
  bVar1 = *(byte *)(param_2 + 8);
  __s1 = (byte *)(param_2 + 8);
  while( true ) {
    if (bVar1 == 0) {
      FUN_00020dc4(param_1,"Got a blank Session ID");
      return 0x56;
    }
    if (bVar1 != 9 && bVar1 != 0x20) break;
    __s1 = __s1 + 1;
    bVar1 = *__s1;
  }
  uVar10 = (uint)*__s1;
  if (uVar10 == 0x3b || uVar10 == 0) {
    __n = 0;
  }
  else {
    pbVar8 = __s1;
    do {
      bVar14 = 0x1f < uVar10;
      if (uVar10 != 0x20) {
        bVar14 = 3 < uVar10 - 9;
      }
      if (!bVar14 || (uVar10 == 0x20 || uVar10 - 9 == 4)) break;
      pbVar8 = pbVar8 + 1;
      uVar10 = (uint)*pbVar8;
    } while (uVar10 != 0 && uVar10 != 0x3b);
    __n = (int)pbVar8 - (int)__s1;
  }
  pcVar12 = *(char **)(param_1 + 0x56c);
  if (pcVar12 == (char *)0x0) {
    __dest = (void *)(*DAT_00075870)(__n + 1);
    *(void **)(param_1 + 0x56c) = __dest;
    if (__dest == (void *)0x0) {
      uVar6 = 0x1b;
    }
    else {
      memcpy(__dest,__s1,__n);
      *(undefined1 *)(*(int *)(param_1 + 0x56c) + __n) = 0;
      uVar6 = 0;
    }
  }
  else {
    sVar4 = strlen(pcVar12);
    if ((sVar4 == __n) && (iVar2 = strncmp((char *)__s1,pcVar12,__n), iVar2 == 0)) {
      return 0;
    }
    FUN_00020dc4(param_1,"Got RTSP Session ID Line [%s], but wanted ID [%s]",__s1,pcVar12);
    uVar6 = 0x56;
  }
  return uVar6;
}
