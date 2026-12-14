// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0005692c、fputs、FUN_0005694e、fputc、xmlDictOwns，使用字符串 "node is NULL "，并访问全局量 LAB_00057158，按多分支选择处理路径。
// 名称：FUN_00057134
// 地址：0x57134
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00057134(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  FILE *pFVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char local_13a4 [4964];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (param_2 == 0) {
    if (param_1[0x1f] != 0) {
      return;
    }
    FUN_0005692c();
    pFVar2 = (FILE *)*param_1;
    pcVar1 = "node is NULL\n";
    goto LAB_00057158;
  }
  uVar3 = *(undefined4 *)(param_2 + 4);
  param_1[0x1d] = param_2;
  switch(uVar3) {
  case 1:
    if (param_1[0x1f] == 0) {
      FUN_0005692c();
      fputs("ELEMENT ",(FILE *)*param_1);
      if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0)) {
        FUN_0005694e(param_1);
        fputc(0x3a,(FILE *)*param_1);
      }
      FUN_0005694e(param_1,*(undefined4 *)(param_2 + 8));
LAB_000571ca:
      pFVar2 = (FILE *)*param_1;
LAB_000571cc:
      fputc(10,pFVar2);
    }
    break;
  case 2:
    if (param_1[0x1f] == 0) {
      FUN_0005692c();
    }
    pFVar2 = (FILE *)*param_1;
    pcVar1 = "Error, ATTRIBUTE found here\n";
    goto LAB_0005724a;
  case 3:
    if (param_1[0x1f] == 0) {
      FUN_0005692c();
      if (*(char **)(param_2 + 8) == "textnoenc") {
        pcVar1 = "TEXT no enc";
      }
      else {
        pcVar1 = "TEXT";
      }
      fputs(pcVar1,(FILE *)*param_1);
      if (-1 < (int)(param_1[0x22] << 0x1f)) goto LAB_000571ca;
      if (*(int *)(param_2 + 0x28) == param_2 + 0x2c) {
        pFVar2 = (FILE *)*param_1;
        pcVar1 = " compact\n";
      }
      else {
        iVar4 = xmlDictOwns(param_1[0x1e]);
        pFVar2 = (FILE *)*param_1;
        if (iVar4 != 1) goto LAB_000571cc;
        pcVar1 = " interned\n";
      }
LAB_00057294:
      fputs(pcVar1,pFVar2);
    }
    break;
  case 4:
    if (param_1[0x1f] == 0) {
      FUN_0005692c();
      pFVar2 = (FILE *)*param_1;
      pcVar1 = "CDATA_SECTION\n";
      goto LAB_00057294;
    }
    break;
  case 5:
    if (param_1[0x1f] == 0) {
      FUN_0005692c();
      uVar3 = *(undefined4 *)(param_2 + 8);
      pcVar1 = "ENTITY_REF(%s)\n";
LAB_000572dc:
      fprintf((FILE *)*param_1,pcVar1,uVar3);
    }
    break;
  case 6:
    if (param_1[0x1f] == 0) {
      FUN_0005692c();
      pFVar2 = (FILE *)*param_1;
      pcVar1 = "ENTITY\n";
      goto LAB_00057294;
    }
    break;
  case 7:
    if (param_1[0x1f] == 0) {
      FUN_0005692c();
      uVar3 = *(undefined4 *)(param_2 + 8);
      pcVar1 = "PI %s\n";
      goto LAB_000572dc;
    }
    break;
  case 8:
    if (param_1[0x1f] == 0) {
      FUN_0005692c();
      pFVar2 = (FILE *)*param_1;
      pcVar1 = "COMMENT\n";
      goto LAB_00057294;
    }
    break;
  case 9:
  case 0xd:
    if (param_1[0x1f] == 0) {
      FUN_0005692c();
    }
    pFVar2 = (FILE *)*param_1;
    pcVar1 = "Error, DOCUMENT found here\n";
LAB_0005724a:
    fputs(pcVar1,pFVar2);
    goto LAB_0005724e;
  case 10:
    if (param_1[0x1f] == 0) {
      FUN_0005692c();
      pFVar2 = (FILE *)*param_1;
      pcVar1 = "DOCUMENT_TYPE\n";
      goto LAB_00057294;
    }
    break;
  case 0xb:
    if (param_1[0x1f] == 0) {
      FUN_0005692c();
      pFVar2 = (FILE *)*param_1;
      pcVar1 = "DOCUMENT_FRAG\n";
      goto LAB_00057294;
    }
    break;
  case 0xc:
    if (param_1[0x1f] == 0) {
      FUN_0005692c();
      pFVar2 = (FILE *)*param_1;
      pcVar1 = "NOTATION\n";
      goto LAB_00057294;
    }
    break;
  case 0xe:
    FUN_00056fbc();
    return;
  case 0xf:
    FUN_0005692c();
    if (param_2 == 0) {
      if (param_1[0x1f] == 0) {
        fputs("Element declaration is NULL\n",(FILE *)*param_1);
        return;
      }
      return;
    }
    if (*(int *)(param_2 + 4) != 0xf) {
      FUN_000567e8(param_1,0x13a1,"Node is not an element declaration");
      return;
    }
    if (*(int *)(param_2 + 8) == 0) {
      FUN_000567e8(param_1,0x1397,"Element declaration has no name");
    }
    else {
      if (param_1[0x1f] != 0) goto LAB_00056f78;
      fputs("ELEMDECL(",(FILE *)*param_1);
      FUN_0005694e(param_1,*(undefined4 *)(param_2 + 8));
      fputc(0x29,(FILE *)*param_1);
    }
    if (param_1[0x1f] != 0) goto LAB_00056f78;
    switch(*(undefined4 *)(param_2 + 0x24)) {
    case 0:
      pFVar2 = (FILE *)*param_1;
      pcVar1 = ", UNDEFINED";
      break;
    case 1:
      pFVar2 = (FILE *)*param_1;
      pcVar1 = ", EMPTY";
      break;
    case 2:
      pFVar2 = (FILE *)*param_1;
      pcVar1 = ", ANY";
      break;
    case 3:
    case 4:
      pFVar2 = (FILE *)*param_1;
      pcVar1 = ", MIXED ";
      break;
    default:
      goto switchD_00056f20_default;
    }
    fputs(pcVar1,pFVar2);
switchD_00056f20_default:
    if ((*(int *)(param_2 + 4) != 1) && (*(int *)(param_2 + 0x28) != 0)) {
      local_13a4[0] = '\0';
      xmlSnprintfElementContent(local_13a4,5000,*(int *)(param_2 + 0x28),1);
      fputs(local_13a4,(FILE *)*param_1);
    }
    fputc(10,(FILE *)*param_1);
LAB_00056f78:
    FUN_00056c80(param_1,param_2);
    return;
  case 0x10:
    FUN_0005692c();
    if (*(int *)(param_2 + 4) != 0x10) {
      uVar3 = 0x13a0;
      pcVar1 = "Node is not an attribute declaration";
LAB_00057396:
      FUN_000567e8(param_1,uVar3,pcVar1);
      return;
    }
    if (*(char **)(param_2 + 8) == (char *)0x0) {
      FUN_000567e8(param_1,0x1397,"Node attribute declaration has no name");
    }
    else if (param_1[0x1f] == 0) {
      fprintf((FILE *)*param_1,"ATTRDECL(%s)",*(char **)(param_2 + 8));
    }
    if (*(char **)(param_2 + 0x3c) == (char *)0x0) {
      FUN_000567e8(param_1,0x1398,"Node attribute declaration has no element name");
    }
    else {
      if (param_1[0x1f] != 0) goto LAB_0005724e;
      fprintf((FILE *)*param_1," for %s",*(char **)(param_2 + 0x3c));
    }
    if (param_1[0x1f] != 0) goto LAB_0005724e;
    switch(*(undefined4 *)(param_2 + 0x28)) {
    case 1:
      pcVar1 = " CDATA";
      break;
    case 2:
      pcVar1 = " ID";
      break;
    case 3:
      pcVar1 = " IDREF";
      break;
    case 4:
      pcVar1 = " IDREFS";
      break;
    case 5:
      pcVar1 = " ENTITY";
      break;
    case 6:
      pcVar1 = " ENTITIES";
      break;
    case 7:
      pcVar1 = " NMTOKEN";
      break;
    case 8:
      pcVar1 = " NMTOKENS";
      break;
    case 9:
      pcVar1 = " ENUMERATION";
      break;
    case 10:
      pcVar1 = " NOTATION ";
      break;
    default:
      goto switchD_000573da_default;
    }
    fputs(pcVar1,(FILE *)*param_1);
switchD_000573da_default:
    piVar5 = *(int **)(param_2 + 0x34);
    if (piVar5 != (int *)0x0) {
      iVar4 = 0;
      do {
        if (iVar4 == 0) {
          pcVar1 = " (%s";
        }
        else {
          pcVar1 = "|%s";
        }
        fprintf((FILE *)*param_1,pcVar1,piVar5[1]);
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) {
          fputc(0x29,(FILE *)*param_1);
          goto LAB_000576dc;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 5);
      fputs("...)",(FILE *)*param_1);
    }
LAB_000576dc:
    iVar4 = *(int *)(param_2 + 0x2c);
    if (iVar4 == 3) {
      pcVar1 = " IMPLIED";
LAB_000576f4:
      fputs(pcVar1,(FILE *)*param_1);
    }
    else {
      if (iVar4 == 4) {
        pcVar1 = " FIXED";
        goto LAB_000576f4;
      }
      if (iVar4 == 2) {
        pcVar1 = " REQUIRED";
        goto LAB_000576f4;
      }
    }
    if (*(int *)(param_2 + 0x30) != 0) {
      fputc(0x22,(FILE *)*param_1);
      FUN_0005694e(param_1,*(undefined4 *)(param_2 + 0x30));
      fputc(0x22,(FILE *)*param_1);
    }
    goto LAB_00057714;
  case 0x11:
    FUN_0005692c();
    if (*(int *)(param_2 + 4) != 0x11) {
      uVar3 = 0x13a2;
      pcVar1 = "Node is not an entity declaration";
      goto LAB_00057396;
    }
    if (*(int *)(param_2 + 8) == 0) {
      FUN_000567e8(param_1,0x1397,"Entity declaration has no name");
    }
    else {
      if (param_1[0x1f] != 0) goto LAB_0005724e;
      fputs("ENTITYDECL(",(FILE *)*param_1);
      FUN_0005694e(param_1,*(undefined4 *)(param_2 + 8));
      fputc(0x29,(FILE *)*param_1);
    }
    if (param_1[0x1f] != 0) goto LAB_0005724e;
    switch(*(undefined4 *)(param_2 + 0x30)) {
    case 1:
      pFVar2 = (FILE *)*param_1;
      pcVar1 = ", internal\n";
      break;
    case 2:
      pFVar2 = (FILE *)*param_1;
      pcVar1 = ", external parsed\n";
      break;
    case 3:
      pFVar2 = (FILE *)*param_1;
      pcVar1 = ", unparsed\n";
      break;
    case 4:
      pFVar2 = (FILE *)*param_1;
      pcVar1 = ", parameter\n";
      break;
    case 5:
      pFVar2 = (FILE *)*param_1;
      pcVar1 = ", external parameter\n";
      break;
    case 6:
      pFVar2 = (FILE *)*param_1;
      pcVar1 = ", predefined\n";
      break;
    default:
      goto switchD_000574da_default;
    }
    fputs(pcVar1,pFVar2);
switchD_000574da_default:
    if (*(int *)(param_2 + 0x34) != 0) {
      FUN_0005692c(param_1);
      fprintf((FILE *)*param_1," ExternalID=%s\n",*(char **)(param_2 + 0x34));
    }
    if (*(int *)(param_2 + 0x38) != 0) {
      FUN_0005692c(param_1);
      fprintf((FILE *)*param_1," SystemID=%s\n",*(char **)(param_2 + 0x38));
    }
    if (*(int *)(param_2 + 0x40) != 0) {
      FUN_0005692c(param_1);
      fprintf((FILE *)*param_1," URI=%s\n",*(undefined4 *)(param_2 + 0x40));
    }
    if (*(int *)(param_2 + 0x28) == 0) goto LAB_0005724e;
    FUN_0005692c(param_1);
    fputs(" content=",(FILE *)*param_1);
    FUN_0005694e(param_1,*(undefined4 *)(param_2 + 0x28));
LAB_00057714:
    fputc(10,(FILE *)*param_1);
    goto LAB_0005724e;
  case 0x12:
    FUN_00056ac0();
    return;
  case 0x13:
    if (param_1[0x1f] != 0) {
      return;
    }
    FUN_0005692c();
    pFVar2 = (FILE *)*param_1;
    pcVar1 = "INCLUDE START\n";
    goto LAB_00057158;
  case 0x14:
    if (param_1[0x1f] != 0) {
      return;
    }
    FUN_0005692c();
    pFVar2 = (FILE *)*param_1;
    pcVar1 = "INCLUDE END\n";
LAB_00057158:
    fputs(pcVar1,pFVar2);
    return;
  default:
    if (param_1[0x1f] == 0) {
      FUN_0005692c();
    }
    param_1[0x20] = param_1[0x20] + 1;
    uStack_38 = 0x1393;
    uStack_34 = 2;
    uStack_24 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_30 = 0;
    uStack_3c = 0x18;
    uStack_40 = param_1[0x1d];
    __xmlRaiseError(0,0,0);
    return;
  }
  if (*(int *)(param_2 + 0x20) == 0) {
    if (param_1[0x1f] == 0) {
      FUN_0005692c(param_1);
    }
    fputs("PBM: doc == NULL !!!\n",(FILE *)*param_1);
  }
  param_1[0x1b] = param_1[0x1b] + 1;
  if (*(int *)(param_2 + 4) == 1) {
    piVar5 = *(int **)(param_2 + 0x30);
    if (piVar5 != (int *)0x0) {
      do {
        FUN_00056ac0(param_1,piVar5);
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
      if (*(int *)(param_2 + 4) != 1) goto LAB_000571fa;
    }
    for (iVar4 = *(int *)(param_2 + 0x2c); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
      FUN_000570ba(param_1,iVar4);
    }
  }
LAB_000571fa:
  if (*(int *)(param_2 + 4) == 5) {
    iVar4 = xmlGetDocEntity(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 8));
    if ((iVar4 != 0) && (FUN_0005692c(param_1), param_1[0x1f] == 0)) {
      switch(*(int *)(iVar4 + 0x30)) {
      case 1:
        pcVar1 = "INTERNAL_GENERAL_ENTITY ";
        break;
      case 2:
        pcVar1 = "EXTERNAL_GENERAL_PARSED_ENTITY ";
        break;
      case 3:
        pcVar1 = "EXTERNAL_GENERAL_UNPARSED_ENTITY ";
        break;
      case 4:
        pcVar1 = "INTERNAL_PARAMETER_ENTITY ";
        break;
      case 5:
        pcVar1 = "EXTERNAL_PARAMETER_ENTITY ";
        break;
      default:
        fprintf((FILE *)*param_1,"ENTITY_%d ! ",*(int *)(iVar4 + 0x30));
        goto LAB_00057642;
      }
      fputs(pcVar1,(FILE *)*param_1);
LAB_00057642:
      fprintf((FILE *)*param_1,"%s\n",*(char **)(iVar4 + 8));
      if (*(int *)(iVar4 + 0x34) != 0) {
        FUN_0005692c(param_1);
        fprintf((FILE *)*param_1,"ExternalID=%s\n",*(char **)(iVar4 + 0x34));
      }
      if (*(int *)(iVar4 + 0x38) != 0) {
        FUN_0005692c(param_1);
        fprintf((FILE *)*param_1,"SystemID=%s\n",*(char **)(iVar4 + 0x38));
      }
      if (*(int *)(iVar4 + 0x40) != 0) {
        FUN_0005692c(param_1);
        fprintf((FILE *)*param_1,"URI=%s\n",*(char **)(iVar4 + 0x40));
      }
      if (*(int *)(iVar4 + 0x28) != 0) {
        FUN_0005692c(param_1);
        fputs("content=",(FILE *)*param_1);
        uVar3 = *(undefined4 *)(iVar4 + 0x28);
        goto LAB_00057622;
      }
    }
  }
  else {
    if (((*(int *)(param_2 + 4) == 1) || (*(int *)(param_2 + 0x28) == 0)) || (param_1[0x1f] != 0))
    goto LAB_00057630;
    FUN_0005692c(param_1);
    fputs("content=",(FILE *)*param_1);
    uVar3 = *(undefined4 *)(param_2 + 0x28);
LAB_00057622:
    FUN_0005694e(param_1,uVar3);
    fputc(10,(FILE *)*param_1);
  }
LAB_00057630:
  param_1[0x1b] = param_1[0x1b] + -1;
LAB_0005724e:
  FUN_00056c80(param_1,param_2);
  return;
}
