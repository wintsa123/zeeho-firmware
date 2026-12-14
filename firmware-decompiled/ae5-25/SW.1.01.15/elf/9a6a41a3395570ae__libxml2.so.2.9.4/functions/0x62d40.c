// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000628bc、xmlStrEqual、FUN_00062be8、xmlCheckUTF8、FUN_00062664，使用字符串 "Node has no parent "，并访问全局量 LAB_00062db2，按多分支选择处理路径。
// 名称：FUN_00062d40
// 地址：0x62d40
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00062d40(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar6;
  int *piVar7;
  undefined4 unaff_lr;

  iVar6 = *(int *)(param_2 + 0x20);
  if (*(int *)(param_2 + 0x14) == 0) {
    FUN_000628bc(*(undefined4 *)(param_1 + 0x74),param_1 + 0x80,0x1395,"Node has no parent\n");
    iVar3 = *(int *)(param_2 + 0x20);
  }
  else {
    iVar3 = iVar6;
  }
  if (iVar3 == 0) {
    FUN_000628bc(*(undefined4 *)(param_1 + 0x74),param_1 + 0x80,0x1396,"Node has no doc\n");
  }
  else {
    iVar3 = *(int *)(iVar6 + 0x50);
    if ((iVar3 == 0) && (*(int *)(param_1 + 0x84) == 0)) {
      *(undefined4 *)(param_1 + 0x84) = 1;
    }
    if (*(int *)(param_1 + 0x70) == 0) {
      *(int *)(param_1 + 0x70) = iVar6;
    }
    if (*(int *)(param_1 + 0x78) == 0) {
      *(int *)(param_1 + 0x78) = iVar3;
    }
  }
  if (((*(int *)(param_2 + 0x14) != 0) &&
      (*(int *)(param_2 + 0x20) != *(int *)(*(int *)(param_2 + 0x14) + 0x20))) &&
     (iVar6 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"pseudoroot"), iVar6 == 0)) {
    FUN_000628bc(*(undefined4 *)(param_1 + 0x74),param_1 + 0x80,0x1399,
                 "Node doc differs from parent\'s one\n");
  }
  if (*(int *)(param_2 + 0x1c) == 0) {
    uVar5 = *(uint *)(param_2 + 4);
    iVar6 = *(int *)(param_2 + 0x14);
    if (uVar5 == 2) {
      if (iVar6 != 0) {
        if (*(int *)(iVar6 + 0x2c) != param_2) {
          FUN_000628bc(*(undefined4 *)(param_1 + 0x74),param_1 + 0x80,0x139a,
                       "Attr has no prev and not first of attr list\n");
          goto LAB_00062db2;
        }
LAB_00062f80:
        iVar3 = *(int *)(param_2 + 0x18);
        if (iVar3 != 0) goto LAB_00062dba;
        goto LAB_00062ef0;
      }
      iVar3 = *(int *)(param_2 + 0x18);
      if (iVar3 != 0) goto LAB_00062dba;
LAB_00062f10:
      if (*(int *)(param_2 + 0x24) == 0) {
        uVar5 = 2;
        goto LAB_00062e16;
      }
LAB_00062e4e:
      FUN_00062be8(param_1,param_2);
    }
    else {
      if (iVar6 != 0) {
        if (*(int *)(iVar6 + 0xc) == param_2) goto LAB_00062f80;
        FUN_000628bc(*(undefined4 *)(param_1 + 0x74),param_1 + 0x80,0x139a,
                     "Node has no prev and not first of parent list\n");
        goto LAB_00062db2;
      }
      iVar3 = *(int *)(param_2 + 0x18);
      if (iVar3 != 0) goto LAB_00062dba;
      if (uVar5 != 1) goto joined_r0x00062e5a;
LAB_00062e32:
      piVar7 = *(int **)(param_2 + 0x30);
      if (piVar7 == (int *)0x0) {
        if (*(int *)(param_2 + 0x24) == 0) {
          uVar5 = 1;
          goto LAB_00062e16;
        }
        goto LAB_00062e4e;
      }
      do {
        FUN_00062be8(param_1,param_2,piVar7);
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
      if (*(int *)(param_2 + 0x24) != 0) goto LAB_00062e4e;
    }
    uVar5 = *(uint *)(param_2 + 4);
  }
  else {
    if (*(int *)(*(int *)(param_2 + 0x1c) + 0x18) != param_2) {
      FUN_000628bc(*(undefined4 *)(param_1 + 0x74),param_1 + 0x80,0x139b,
                   "Node prev->next : back link wrong\n");
    }
LAB_00062db2:
    iVar3 = *(int *)(param_2 + 0x18);
    if (iVar3 == 0) {
      uVar5 = *(uint *)(param_2 + 4);
      iVar6 = *(int *)(param_2 + 0x14);
      if (iVar6 == 0) goto LAB_00062df2;
LAB_00062ef0:
      if (uVar5 == 2) goto LAB_00062f10;
      if ((*(int *)(iVar6 + 0x10) != param_2) && (*(int *)(iVar6 + 4) == 1)) {
        uVar2 = 0x139c;
        pcVar4 = "Node has no next and not last of parent list\n";
        goto LAB_00062de4;
      }
      if (uVar5 == 1) goto LAB_00062e32;
    }
    else {
LAB_00062dba:
      if (*(int *)(iVar3 + 0x1c) != param_2) {
        FUN_000628bc(*(undefined4 *)(param_1 + 0x74),param_1 + 0x80,0x139d,
                     "Node next->prev : forward link wrong\n");
        iVar3 = *(int *)(param_2 + 0x18);
      }
      if (*(int *)(iVar3 + 0x14) != *(int *)(param_2 + 0x14)) {
        uVar2 = 0x13a5;
        pcVar4 = "Node next->prev : forward link wrong\n";
LAB_00062de4:
        FUN_000628bc(*(undefined4 *)(param_1 + 0x74),param_1 + 0x80,uVar2,pcVar4);
      }
      uVar5 = *(uint *)(param_2 + 4);
LAB_00062df2:
      if (uVar5 == 1) goto LAB_00062e32;
      if (uVar5 == 2) goto LAB_00062f10;
    }
  }
joined_r0x00062e5a:
  if (((0x10 < uVar5) || (-1 < (int)((0x1e206U >> (uVar5 & 0xff)) << 0x1f))) &&
     ((iVar6 = *(int *)(param_2 + 0x28), iVar6 != 0 && (*(int *)(param_1 + 0x7c) != 0)))) {
    iVar3 = xmlCheckUTF8(iVar6);
    if (iVar3 == 0) {
      FUN_00062664(param_1,0x13a8,"String is not UTF-8 %s",iVar6);
    }
    uVar5 = *(uint *)(param_2 + 4);
  }
LAB_00062e16:
  switch(uVar5) {
  case 1:
  case 2:
  case 7:
    iVar6 = *(int *)(param_2 + 8);
    if (*(int *)(param_1 + 0x7c) == 0) {
      return;
    }
    if (iVar6 == 0) {
      FUN_000628bc(*(undefined4 *)(param_1 + 0x74),param_1 + 0x80,0x1397,"Name is NULL");
      return;
    }
    iVar3 = xmlValidateName(iVar6,0,uVar5 - 1,*(int *)(param_1 + 0x7c),unaff_r4,unaff_r5,unaff_r6,
                            unaff_lr);
    if (iVar3 != 0) {
      FUN_00062664(param_1,0x13aa,"Name is not an NCName \'%s\'",iVar6);
    }
    if (((*(int *)(param_1 + 0x78) == 0) ||
        (iVar3 = xmlDictOwns(*(int *)(param_1 + 0x78),iVar6), iVar3 != 0)) ||
       ((*(int *)(param_1 + 0x70) != 0 &&
        ((*(uint *)(*(int *)(param_1 + 0x70) + 0x58) & 0x1200) != 0)))) {
      return;
    }
    FUN_00062664(param_1,0x13ab,"Name is not from the document dictionary \'%s\'",iVar6);
    return;
  case 3:
    pcVar4 = *(char **)(param_2 + 8);
    if (pcVar4 != "text" && pcVar4 != "textnoenc") {
      if (*(int *)(param_1 + 0x78) != 0) {
        pcVar1 = (char *)xmlDictLookup(*(int *)(param_1 + 0x78),"nbktext",7);
        if (pcVar4 == pcVar1) {
          return;
        }
        pcVar4 = *(char **)(param_2 + 8);
      }
      FUN_00062664(param_1,0x13ac,"Text node has wrong name \'%s\'",pcVar4);
      return;
    }
    break;
  case 4:
    if (*(int *)(param_2 + 8) != 0) {
      FUN_00062664(param_1,0x13ad,"CData section has non NULL name \'%s\'");
      return;
    }
    break;
  case 8:
    if (*(char **)(param_2 + 8) != "comment") {
      FUN_00062664(param_1,0x13ac,"Comment node has wrong name \'%s\'");
      return;
    }
  }
  return;
}
