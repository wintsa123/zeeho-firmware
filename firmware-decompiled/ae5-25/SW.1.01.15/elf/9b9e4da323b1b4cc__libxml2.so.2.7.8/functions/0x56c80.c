// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000567e8、xmlStrEqual、FUN_00056b64、xmlCheckUTF8、FUN_0005676c，使用字符串 "Node has no parent "，并访问全局量 LAB_00056cf2，按多分支选择处理路径。
// 名称：FUN_00056c80
// 地址：0x56c80
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00056c80(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar5;
  int *piVar6;
  undefined4 unaff_lr;

  iVar5 = *(int *)(param_2 + 0x20);
  if (*(int *)(param_2 + 0x14) == 0) {
    FUN_000567e8(param_1,0x1395,"Node has no parent\n");
  }
  if (*(int *)(param_2 + 0x20) == 0) {
    FUN_000567e8(param_1,0x1396,"Node has no doc\n");
  }
  else {
    iVar1 = *(int *)(iVar5 + 0x50);
    if ((iVar1 == 0) && (*(int *)(param_1 + 0x84) == 0)) {
      *(undefined4 *)(param_1 + 0x84) = 1;
    }
    if (*(int *)(param_1 + 0x70) == 0) {
      *(int *)(param_1 + 0x70) = iVar5;
    }
    if (*(int *)(param_1 + 0x78) == 0) {
      *(int *)(param_1 + 0x78) = iVar1;
    }
  }
  if (((*(int *)(param_2 + 0x14) != 0) &&
      (*(int *)(param_2 + 0x20) != *(int *)(*(int *)(param_2 + 0x14) + 0x20))) &&
     (iVar5 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"pseudoroot"), iVar5 == 0)) {
    FUN_000567e8(param_1,0x1399,"Node doc differs from parent\'s one\n");
  }
  if (*(int *)(param_2 + 0x1c) == 0) {
    iVar5 = *(int *)(param_2 + 0x14);
    if (*(int *)(param_2 + 4) == 2) {
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x2c) != param_2)) {
        pcVar3 = "Attr has no prev and not first of attr list\n";
LAB_00056cf2:
        uVar2 = 0x139a;
        goto LAB_00056cf6;
      }
    }
    else if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != param_2)) {
      pcVar3 = "Node has no prev and not first of parent list\n";
      goto LAB_00056cf2;
    }
  }
  else {
    if (*(int *)(*(int *)(param_2 + 0x1c) + 0x18) == param_2) goto LAB_00056cfc;
    uVar2 = 0x139b;
    pcVar3 = "Node prev->next : back link wrong\n";
LAB_00056cf6:
    FUN_000567e8(param_1,uVar2,pcVar3);
  }
LAB_00056cfc:
  if (*(int *)(param_2 + 0x18) == 0) {
    iVar5 = *(int *)(param_2 + 0x14);
    if ((((iVar5 != 0) && (*(int *)(param_2 + 4) != 2)) && (*(int *)(iVar5 + 0x10) != param_2)) &&
       (*(int *)(iVar5 + 4) == 1)) {
      uVar2 = 0x139c;
      pcVar3 = "Node has no next and not last of parent list\n";
LAB_00056d20:
      FUN_000567e8(param_1,uVar2,pcVar3);
    }
  }
  else {
    if (*(int *)(*(int *)(param_2 + 0x18) + 0x1c) != param_2) {
      FUN_000567e8(param_1,0x139d,"Node next->prev : forward link wrong\n");
    }
    if (*(int *)(*(int *)(param_2 + 0x18) + 0x14) != *(int *)(param_2 + 0x14)) {
      uVar2 = 0x13a5;
      pcVar3 = "Node next->prev : forward link wrong\n";
      goto LAB_00056d20;
    }
  }
  if (*(int *)(param_2 + 4) == 1) {
    for (piVar6 = *(int **)(param_2 + 0x30); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      FUN_00056b64(param_1,param_2,piVar6);
    }
LAB_00056d32:
    if (*(int *)(param_2 + 0x24) != 0) {
      FUN_00056b64(param_1,param_2);
    }
  }
  else if (*(int *)(param_2 + 4) == 2) goto LAB_00056d32;
  iVar5 = *(int *)(param_2 + 4);
  if (1 < iVar5 - 1U) {
    if (iVar5 - 0xdU < 4) {
      return;
    }
    if (iVar5 == 9) {
      return;
    }
    iVar5 = *(int *)(param_2 + 0x28);
    if (((iVar5 != 0) && (*(int *)(param_1 + 0x7c) != 0)) &&
       (iVar1 = xmlCheckUTF8(iVar5), iVar1 == 0)) {
      FUN_0005676c(param_1,0x13a8,"String is not UTF-8 %s",iVar5);
    }
  }
  switch(*(undefined4 *)(param_2 + 4)) {
  case 1:
  case 2:
  case 7:
    iVar5 = *(int *)(param_2 + 8);
    if (*(int *)(param_1 + 0x7c) != 0) {
      if (iVar5 == 0) {
        FUN_000567e8(param_1,0x1397,"Name is NULL");
        return;
      }
      iVar1 = xmlValidateName(iVar5,0);
      if (iVar1 != 0) {
        FUN_0005676c(param_1,0x13aa,"Name is not an NCName \'%s\'",iVar5,unaff_r4,unaff_r5,unaff_r6,
                     unaff_lr);
      }
      if (((*(int *)(param_1 + 0x78) != 0) &&
          (iVar1 = xmlDictOwns(*(int *)(param_1 + 0x78),iVar5), iVar1 == 0)) &&
         ((*(int *)(param_1 + 0x70) == 0 ||
          ((*(uint *)(*(int *)(param_1 + 0x70) + 0x58) & 0x1200) == 0)))) {
        FUN_0005676c(param_1,0x13ab,"Name is not from the document dictionnary \'%s\'",iVar5);
        return;
      }
    }
    return;
  case 3:
    pcVar3 = *(char **)(param_2 + 8);
    if (pcVar3 == "text") {
      return;
    }
    if (pcVar3 == "textnoenc") {
      return;
    }
    if ((*(int *)(param_1 + 0x78) != 0) &&
       (pcVar4 = (char *)xmlDictLookup(*(int *)(param_1 + 0x78),"nbktext",7), pcVar3 == pcVar4)) {
      return;
    }
    pcVar3 = *(char **)(param_2 + 8);
    pcVar4 = "Text node has wrong name \'%s\'";
    break;
  case 4:
    pcVar3 = *(char **)(param_2 + 8);
    if (pcVar3 == (char *)0x0) {
      return;
    }
    uVar2 = 0x13ad;
    pcVar4 = "CData section has non NULL name \'%s\'";
    goto LAB_00056e2e;
  default:
    return;
  case 8:
    pcVar3 = *(char **)(param_2 + 8);
    if (pcVar3 == "comment") {
      return;
    }
    pcVar4 = "Comment node has wrong name \'%s\'";
  }
  uVar2 = 0x13ac;
LAB_00056e2e:
  FUN_0005676c(param_1,uVar2,pcVar4,pcVar3);
  return;
}
