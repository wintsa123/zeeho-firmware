// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrcasestr、xmlStrdup、xmlParseCharEncoding、xmlFindCharEncodingHandler、xmlSwitchToEncoding，使用字符串 "charset="，并访问全局量 LAB_00051264，根据条件分支处理。
// 名称：FUN_000511e0
// 地址：0x511e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000511e0(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x2c) != 0) {
    return;
  }
  iVar2 = xmlStrcasestr(param_2,"charset=",param_3,0,param_1,param_2);
  if (iVar2 == 0) {
    iVar2 = xmlStrcasestr(param_2,"charset =");
    if (iVar2 == 0) {
      return;
    }
    pcVar1 = (char *)(iVar2 + 9);
  }
  else {
    pcVar1 = (char *)(iVar2 + 8);
  }
  do {
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (*pcVar3 == ' ');
  } while (*pcVar3 == '\t');
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x2c) != 0) {
    (*xmlFree)();
  }
  iVar2 = *(int *)(param_1 + 0x24);
  uVar4 = xmlStrdup(pcVar3);
  *(undefined4 *)(iVar2 + 0x2c) = uVar4;
  iVar2 = xmlParseCharEncoding(pcVar3);
  if (iVar2 == -1) {
    iVar2 = xmlFindCharEncodingHandler(pcVar3,0xffffffff);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x54) = 0x20;
      goto LAB_00051264;
    }
    xmlSwitchToEncoding(param_1,iVar2);
  }
  else if (((iVar2 - 2U < 4) && (**(int **)(param_1 + 0x24) != 0)) &&
          (*(int *)(**(int **)(param_1 + 0x24) + 0xc) == 0)) {
    FUN_00050c10(param_1,0x51,"htmlCheckEncoding: wrong encoding meta\n",0,0);
  }
  else {
    xmlSwitchEncoding(param_1);
  }
  *(undefined4 *)(param_1 + 0x100) = 1;
LAB_00051264:
  piVar5 = *(int **)(param_1 + 0x24);
  iVar2 = *piVar5;
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) &&
     ((*(int *)(iVar2 + 0x14) != 0 && (*(int *)(iVar2 + 0x10) != 0)))) {
    xmlBufferShrink(*(int *)(iVar2 + 0x10),piVar5[4] - piVar5[3]);
    iVar2 = **(int **)(param_1 + 0x24);
    iVar2 = xmlCharEncInFunc(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),
                             *(undefined4 *)(iVar2 + 0x14));
    if (iVar2 < 0) {
      FUN_00050c10(param_1,0x51,"htmlCheckEncoding: encoder error\n",0,0);
    }
    piVar5 = *(int **)(param_1 + 0x24);
    iVar6 = **(int **)(*piVar5 + 0x10);
    iVar2 = (*(int **)(*piVar5 + 0x10))[1];
    piVar5[3] = iVar6;
    piVar5[4] = iVar6;
    piVar5[5] = iVar6 + iVar2;
  }
  return;
}
