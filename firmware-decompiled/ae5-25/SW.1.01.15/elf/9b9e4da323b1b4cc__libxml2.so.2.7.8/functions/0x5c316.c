// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlPatternMaxDepth、xmlPatternMinDepth、xmlPatternFromRoot、FUN_0005c2a4、xmlXPathNodeSetAddUnique，操作全局量 LAB_0005c3be、LAB_0005c3d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005c316
// 地址：0x5c316
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0005c316(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;

  iVar1 = xmlPatternMaxDepth(param_2);
  if (iVar1 == -1) {
    return -1;
  }
  if (iVar1 == -2) {
    iVar1 = 10000;
  }
  iVar2 = xmlPatternMinDepth(param_2);
  if (iVar2 == -1) {
    return -1;
  }
  iVar3 = xmlPatternFromRoot(param_2);
  if (iVar3 < 0) {
    return -1;
  }
  if (param_4 == 0) {
    if (param_3 == (int *)0x0) {
      return -1;
    }
    iVar4 = FUN_0005c2a4(param_1,0);
    *param_3 = iVar4;
    if (iVar4 == 0) {
      return -1;
    }
  }
  if (iVar2 == 0) {
    if (iVar3 == 0) {
      if (param_4 != 0) {
        return param_4;
      }
      xmlXPathNodeSetAddUnique(*(undefined4 *)(*param_3 + 4),param_1[1]);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0005c3be;
    }
    if (param_4 != 0) {
      return param_4;
    }
    xmlXPathNodeSetAddUnique(*(undefined4 *)(*param_3 + 4),*param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar3 == 0) {
LAB_0005c3be:
      iVar2 = param_1[1];
      if (iVar2 == 0) {
        return 0;
      }
      if (0x15 < *(uint *)(iVar2 + 4)) {
        return 0;
      }
      if ((1 << (*(uint *)(iVar2 + 4) & 0xff) & 0x202a02U) == 0) {
        return 0;
      }
      iVar4 = iVar2;
      goto LAB_0005c3d8;
    }
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return 0;
  }
  iVar4 = 0;
LAB_0005c3d8:
  iVar5 = xmlPatternGetStreamCtxt(param_2);
  if (iVar5 == 0) {
    return 0;
  }
  iVar6 = xmlStreamWantsAnyNode();
  if ((iVar3 != 0) && (iVar3 = xmlStreamPush(iVar5,0), iVar3 == 1)) {
    if (param_4 != 0) {
LAB_0005c4f6:
      xmlFreeStreamCtxt(iVar5);
      return 1;
    }
    xmlXPathNodeSetAddUnique(*(undefined4 *)(*param_3 + 4),iVar2);
  }
  iVar3 = 0;
LAB_0005c412:
  do {
    iVar8 = *(int *)(iVar2 + 0xc);
    if ((iVar8 == 0) || (iVar1 <= iVar3)) {
LAB_0005c42a:
      if (iVar2 == iVar4) {
LAB_0005c42e:
        xmlFreeStreamCtxt(iVar5);
        return 0;
      }
      while (iVar8 = *(int *)(iVar2 + 0x18), iVar8 != 0) {
        if ((*(int *)(iVar8 + 4) != 0x11) && (*(int *)(iVar8 + 4) != 0xe)) goto LAB_0005c4a6;
        iVar2 = iVar8;
      }
      do {
        iVar2 = *(int *)(iVar2 + 0x14);
        iVar3 = iVar3 + -1;
        if ((iVar2 == 0) || (iVar2 == iVar4)) goto LAB_0005c42e;
        iVar8 = *(int *)(iVar2 + 4);
        if ((iVar8 == 1) || ((iVar6 != 0 && ((iVar8 - 3U < 2 || (iVar8 - 7U < 2)))))) {
          xmlStreamPop(iVar5);
        }
        iVar8 = *(int *)(iVar2 + 0x18);
      } while (iVar8 == 0);
    }
    else {
      if (*(int *)(iVar8 + 4) == 0x11) goto LAB_0005c42a;
      iVar3 = iVar3 + 1;
      if (*(int *)(iVar8 + 4) == 0xe) {
        iVar2 = iVar8;
        goto LAB_0005c42a;
      }
    }
    if (iVar3 < 0) goto LAB_0005c42e;
LAB_0005c4a6:
    iVar2 = iVar8;
    while ((uVar9 = *(uint *)(iVar2 + 4), uVar9 < 9 && ((1 << (uVar9 & 0xff) & 0x19aU) != 0))) {
      if (uVar9 == 1) {
        uVar7 = 0;
        if (*(int *)(iVar2 + 0x24) != 0) {
          uVar7 = *(undefined4 *)(*(int *)(iVar2 + 0x24) + 8);
        }
        iVar8 = xmlStreamPush(iVar5,*(undefined4 *)(iVar2 + 8),uVar7);
      }
      else {
        if (iVar6 == 0) break;
        iVar8 = xmlStreamPushNode(iVar5,0);
      }
      if (iVar8 == 1) {
        if (param_4 != 0) goto LAB_0005c4f6;
        xmlXPathNodeSetAddUnique(*(undefined4 *)(*param_3 + 4),iVar2);
      }
      if ((*(int *)(iVar2 + 0xc) != 0) && (iVar3 < iVar1)) break;
      xmlStreamPop(iVar5);
      do {
        iVar8 = *(int *)(iVar2 + 0x18);
        if (iVar8 == 0) goto LAB_0005c412;
        iVar2 = iVar8;
      } while ((*(int *)(iVar8 + 4) == 0x11) || (*(int *)(iVar8 + 4) == 0xe));
    }
  } while( true );
}
