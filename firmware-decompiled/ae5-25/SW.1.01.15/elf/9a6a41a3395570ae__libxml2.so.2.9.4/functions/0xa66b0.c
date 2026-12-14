// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、FUN_000a4764，操作全局量 LAB_000a671c、LAB_000a6844，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a66b0
// 地址：0xa66b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000a66b0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;

  if ((param_2 == 0) || (pcVar3 = (char *)xmlStrdup(param_2), pcVar3 == (char *)0x0)) {
    return -1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  cVar2 = *pcVar3;
  bVar7 = cVar2 - 9;
  pcVar6 = pcVar3;
  if (bVar7 < 0x18) {
    pcVar5 = pcVar3;
    if ((~(0x800013U >> (uint)bVar7) & 1) == 0) {
      do {
        pcVar6 = pcVar5 + 1;
        *pcVar5 = '\0';
        cVar2 = *pcVar6;
        bVar7 = cVar2 - 9;
        if (0x17 < bVar7) goto LAB_000a671c;
        pcVar5 = pcVar6;
      } while ((int)((0x800013U >> (uint)bVar7) << 0x1f) < 0);
    }
  }
  else {
LAB_000a671c:
    if (cVar2 == '\0') {
LAB_000a6844:
      (*xmlFree)(pcVar3);
      return 0;
    }
  }
  iVar9 = 0;
LAB_000a672c:
  uVar8 = (uint)bVar7;
  pcVar5 = pcVar6;
  if (0x17 < uVar8) goto LAB_000a677c;
LAB_000a6732:
  pcVar5 = pcVar6;
  if ((~(0x800013U >> uVar8) & 1) != 0) goto LAB_000a677c;
  pcVar5 = pcVar6 + 1;
  *pcVar6 = '\0';
  cVar2 = pcVar6[1];
  bVar7 = cVar2 - 9;
  uVar8 = (uint)bVar7;
  pcVar6 = pcVar5;
  if (uVar8 < 0x18) {
    do {
      if ((0x800013U >> uVar8 & 1) == 0) goto LAB_000a672c;
      pcVar5 = pcVar6 + 1;
      *pcVar6 = '\0';
      cVar2 = *pcVar5;
      bVar7 = cVar2 - 9;
      uVar8 = (uint)bVar7;
      pcVar6 = pcVar5;
    } while (uVar8 < 0x18);
  }
  while (cVar2 != '\0') {
    uVar8 = (uint)(byte)(cVar2 - 9);
    pcVar6 = pcVar5;
    if (uVar8 < 0x18) goto LAB_000a6732;
LAB_000a677c:
    cVar2 = pcVar5[1];
    iVar9 = iVar9 + 1;
    pcVar5 = pcVar5 + 1;
    while( true ) {
      if (cVar2 == '\0') goto LAB_000a67b0;
      if (((byte)(cVar2 - 9) < 0x18) && ((int)((0x800013U >> (uint)(byte)(cVar2 - 9)) << 0x1f) < 0))
      break;
      pcVar5 = pcVar5 + 1;
      cVar2 = *pcVar5;
    }
    cVar2 = *pcVar5;
  }
  if (iVar9 == 0) goto LAB_000a6844;
LAB_000a67b0:
  bVar1 = *pcVar3 == '\0' && pcVar3 != pcVar5;
  pcVar6 = pcVar3;
  while (bVar1) {
    pcVar6 = pcVar6 + 1;
    bVar1 = *pcVar6 == '\0' && pcVar6 != pcVar5;
  }
  while (pcVar5 != pcVar6) {
    iVar4 = FUN_000a4764(param_1,pcVar6,0,param_4,0,1,0);
    if (iVar4 != 0) {
      (*xmlFree)(pcVar3);
      return -1;
    }
    cVar2 = *pcVar6;
    while (cVar2 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar2 = *pcVar6;
    }
    if (pcVar5 == pcVar6) break;
    do {
      pcVar6 = pcVar6 + 1;
    } while (*pcVar6 == '\0' && pcVar6 != pcVar5);
  }
  (*xmlFree)(pcVar3);
  return iVar9;
}
