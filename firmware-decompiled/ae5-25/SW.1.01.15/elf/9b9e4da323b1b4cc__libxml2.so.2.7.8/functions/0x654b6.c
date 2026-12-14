// 功能：实现 xmlXPtrBuildNodeList：处理相关业务逻辑；调用 xmlCopyNode、xmlAddNextSibling、xmlNewTextLen、xmlAddChild、FUN_00063b94，使用字符串 "Internal error at %s:%d "，并访问全局量 LAB_0006564c，按多分支选择处理路径。
// 名称：xmlXPtrBuildNodeList
// 地址：0x654b6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPtrBuildNodeList(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_3c;
  int local_38;
  char *local_30;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  switch(*param_1) {
  case 1:
    piVar10 = (int *)param_1[1];
    if (piVar10 == (int *)0x0) {
      return 0;
    }
    iVar13 = 0;
    iVar6 = 0;
    for (iVar9 = 0; iVar9 < *piVar10; iVar9 = iVar9 + 1) {
      iVar11 = *(int *)(piVar10[2] + iVar9 * 4);
      if ((iVar11 != 0) &&
         ((uVar4 = *(int *)(iVar11 + 4) - 2, 0x10 < uVar4 || ((1 << (uVar4 & 0xff) & 0x1f701U) == 0)
          ))) {
        if (iVar13 == 0) {
          iVar6 = xmlCopyNode(iVar11,1);
          iVar13 = iVar6;
        }
        else {
          uVar1 = xmlCopyNode(iVar11,1);
          xmlAddNextSibling(iVar13,uVar1);
          if (*(int *)(iVar13 + 0x18) != 0) {
            iVar13 = *(int *)(iVar13 + 0x18);
          }
        }
      }
    }
    return iVar6;
  default:
    return 0;
  case 5:
    iVar13 = param_1[7];
    uVar1 = 0;
    break;
  case 6:
    iVar13 = param_1[7];
    if (iVar13 == 0) {
      return 0;
    }
    local_38 = param_1[9];
    if (local_38 != 0) {
      local_3c = param_1[10];
      iVar6 = 0;
      iVar12 = param_1[8];
      iVar11 = 0;
      iVar7 = 0;
      local_30 = "Internal error at %s:%d\n";
      iVar9 = iVar13;
      while (iVar5 = *(int *)(iVar9 + 4), iVar9 == local_38) {
        if (iVar5 == 3) {
          iVar5 = *(int *)(iVar9 + 0x28);
          if (iVar5 == 0) {
            local_3c = 0;
          }
          else if ((iVar13 == iVar9) && (1 < iVar12)) {
            iVar5 = iVar5 + iVar12 + -1;
            local_3c = local_3c - (iVar12 + -1);
          }
          iVar13 = xmlNewTextLen(iVar5,local_3c);
          if (iVar7 == 0) {
            return iVar13;
          }
          if (iVar11 == 0) {
            xmlAddChild(iVar6,iVar13);
          }
          else {
            xmlAddNextSibling(iVar11);
          }
          return iVar7;
        }
        iVar5 = xmlCopyNode(iVar9,0);
        if (iVar7 == 0) {
          iVar7 = iVar5;
        }
        else {
          if (iVar11 == 0) {
            xmlAddChild(iVar6,iVar5);
          }
          else {
            xmlAddNextSibling(iVar11);
          }
        }
        if (1 < local_3c) {
          local_38 = FUN_00063b94(iVar9,local_3c + -1);
          local_3c = 0;
        }
        if ((iVar13 == iVar9) && (1 < iVar12)) {
          iVar9 = FUN_00063b94(iVar13,iVar12 + -1);
LAB_0006564c:
          iVar12 = 0;
          iVar6 = iVar5;
        }
        else {
          iVar9 = *(int *)(iVar9 + 0xc);
          iVar6 = iVar5;
        }
        iVar11 = 0;
LAB_00065650:
        if (iVar9 == 0) {
          return iVar7;
        }
      }
      if (iVar13 == iVar9) {
        if (iVar7 != 0) {
          switch(iVar5) {
          case 2:
            goto switchD_0006581a_caseD_2;
          default:
            goto switchD_0006581a_caseD_3;
          case 6:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x13:
          case 0x14:
            goto switchD_0006581a_caseD_6;
          case 0x11:
            goto switchD_0006581a_caseD_11;
          }
        }
        if (iVar5 - 3U < 2) {
          iVar11 = *(int *)(iVar13 + 0x28);
          if (iVar11 == 0) {
            iVar7 = xmlNewTextLen(0,0);
          }
          else {
            if (1 < iVar12) {
              iVar11 = iVar11 + iVar12 + -1;
            }
            iVar7 = xmlNewText(iVar11);
          }
          iVar11 = iVar7;
        }
        else {
          if (1 < iVar12) {
            iVar5 = xmlCopyNode(iVar13,0);
            iVar9 = FUN_00063b94(iVar13,iVar12 + -1);
            iVar7 = iVar5;
            goto LAB_0006564c;
          }
          iVar7 = xmlCopyNode(iVar13,1);
          iVar6 = 0;
          iVar11 = iVar7;
        }
        goto switchD_00065700_caseD_6;
      }
      switch(iVar5) {
      case 2:
switchD_0006581a_caseD_2:
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar8 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        uVar1 = 0x621;
        pcVar3 = local_30;
        break;
      default:
switchD_0006581a_caseD_3:
        iVar5 = xmlCopyNode(iVar9,1);
        if (iVar5 == 0) goto switchD_00065700_caseD_6;
        if (iVar7 == 0) {
LAB_0006579c:
          puVar2 = (undefined4 *)__xmlGenericError();
          pcVar8 = (code *)*puVar2;
          puVar2 = (undefined4 *)__xmlGenericErrorContext();
          uVar1 = 0x629;
          goto LAB_000657b2;
        }
        if (iVar11 == 0) {
          if (iVar6 == 0) goto LAB_0006579c;
          xmlAddChild(iVar6,iVar5);
          iVar11 = iVar5;
        }
        else {
          xmlAddNextSibling(iVar11,iVar5);
        }
        goto LAB_000657c8;
      case 6:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x13:
      case 0x14:
        goto switchD_00065700_caseD_6;
      case 0x11:
switchD_0006581a_caseD_11:
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar8 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        uVar1 = 0x619;
        pcVar3 = "Unimplemented block at %s:%d\n";
      }
      (*pcVar8)(*puVar2,pcVar3,"xpointer.c",uVar1);
switchD_00065700_caseD_6:
      if (iVar7 != 0) goto switchD_0006581a_caseD_6;
      goto LAB_0006569e;
    }
    uVar1 = 1;
    break;
  case 7:
    piVar10 = (int *)param_1[7];
    if (piVar10 == (int *)0x0) {
      return 0;
    }
    iVar9 = 0;
    iVar6 = 0;
    iVar13 = 0;
    do {
      if (*piVar10 <= iVar9) {
        return iVar13;
      }
      uVar1 = *(undefined4 *)(piVar10[2] + iVar9 * 4);
      if (iVar6 == 0) {
        iVar6 = xmlXPtrBuildNodeList(uVar1);
        iVar13 = iVar6;
        if (iVar6 != 0) goto LAB_00065578;
      }
      else {
        uVar1 = xmlXPtrBuildNodeList(uVar1);
        xmlAddNextSibling(iVar6,uVar1);
LAB_00065578:
        iVar11 = iVar6;
        do {
          iVar6 = iVar11;
          iVar11 = *(int *)(iVar6 + 0x18);
        } while (*(int *)(iVar6 + 0x18) != 0);
      }
      iVar9 = iVar9 + 1;
    } while( true );
  }
  iVar13 = xmlCopyNode(iVar13,uVar1);
  return iVar13;
switchD_0006581a_caseD_6:
  if ((iVar11 != 0) || (iVar6 != 0)) {
LAB_000657c8:
    iVar9 = xmlXPtrAdvanceNode(iVar9,0);
    goto LAB_00065650;
  }
LAB_0006569e:
  puVar2 = (undefined4 *)__xmlGenericError();
  pcVar8 = (code *)*puVar2;
  puVar2 = (undefined4 *)__xmlGenericErrorContext();
  uVar1 = 0x638;
LAB_000657b2:
  (*pcVar8)(*puVar2,"Internal error at %s:%d\n","xpointer.c",uVar1);
  return 0;
}
