// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlAutomataNewEpsilon、fprintf、xmlAutomataNewTransition、xmlAutomataNewTransition2、FUN_000acb34，使用字符串 "except"，并访问全局量 LAB_000ac876，按多分支选择处理路径。
// 名称：FUN_000ac700
// 地址：0xac700
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000ac700(int param_1,int *param_2)

{
  undefined4 uVar1;
  char *param2;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_1 == 0 || param_2 == (int *)0x0) {
    return -1;
  }
  do {
    iVar2 = *param_2;
    switch(iVar2) {
    case 0:
      uVar5 = xmlAutomataNewEpsilon
                        (*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),0);
      *(undefined4 *)(param_1 + 0x88) = uVar5;
      return iVar2;
    case 1:
    case 2:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0x13:
      switch(iVar2) {
      case 2:
        param2 = "except";
        break;
      case 3:
        param2 = "text";
        break;
      case 4:
        param2 = "element";
        break;
      case 5:
        param2 = "datatype";
        break;
      case 6:
        param2 = "param";
        break;
      case 7:
        param2 = "value";
        break;
      case 8:
        param2 = "list";
        break;
      case 9:
        param2 = "attribute";
        break;
      case 10:
        param2 = "def";
        break;
      case 0xb:
        param2 = "ref";
        break;
      case 0xc:
        param2 = "externalRef";
        break;
      case 0xd:
        param2 = "parentRef";
        break;
      case 0xe:
        param2 = "optional";
        break;
      case 0xf:
        param2 = "zeroOrMore";
        break;
      case 0x10:
        param2 = "oneOrMore";
        break;
      case 0x11:
        param2 = "choice";
        break;
      case 0x12:
        param2 = "group";
        break;
      case 0x13:
        param2 = "interleave";
        break;
      default:
        param2 = "notAllowed";
      }
      fprintf(stderr,"RNG internal error trying to compile %s\n",param2);
      return 0;
    case 3:
      uVar5 = xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88))
      ;
      iVar2 = param_2[6];
      *(undefined4 *)(param_1 + 0x88) = uVar5;
      FUN_000ac700(param_1,iVar2);
      xmlAutomataNewTransition
                (*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),
                 *(undefined4 *)(param_1 + 0x88),"#text",0);
      uVar5 = xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x84),uVar5,0);
      *(undefined4 *)(param_1 + 0x88) = uVar5;
      return 0;
    case 4:
      iVar2 = *(int *)(param_1 + 0x84);
      if ((iVar2 != 0) && (param_2[2] != 0)) {
        uVar5 = xmlAutomataNewTransition2
                          (iVar2,*(undefined4 *)(param_1 + 0x88),0,param_2[2],param_2[3],param_2);
        iVar2 = *(int *)(param_1 + 0x84);
        *(undefined4 *)(param_1 + 0x88) = uVar5;
      }
      if ((-1 < (int)((uint)*(ushort *)((int)param_2 + 0x32) << 0x19)) ||
         ((short)param_2[0xc] == -0x19)) {
        iVar4 = FUN_000acb34(param_1,param_2);
        *(int *)(param_1 + 0x84) = iVar2;
        return iVar4;
      }
      uVar5 = *(undefined4 *)(param_1 + 0x88);
      *(undefined2 *)(param_2 + 0xc) = 0xffe7;
      iVar3 = param_2[6];
      iVar4 = xmlNewAutomata();
      *(int *)(param_1 + 0x84) = iVar4;
      if (iVar4 == 0) {
        return -1;
      }
      xmlAutomataSetFlags(iVar4,1);
      uVar6 = xmlAutomataGetInitState(*(undefined4 *)(param_1 + 0x84));
      *(undefined4 *)(param_1 + 0x88) = uVar6;
      if (iVar3 != 0) {
        do {
          FUN_000ac700(param_1,iVar3);
          iVar3 = *(int *)(iVar3 + 0x20);
        } while (iVar3 != 0);
        uVar6 = *(undefined4 *)(param_1 + 0x88);
      }
      xmlAutomataSetFinalState(*(undefined4 *)(param_1 + 0x84),uVar6);
      iVar4 = xmlAutomataCompile(*(undefined4 *)(param_1 + 0x84));
      param_2[0xd] = iVar4;
      iVar4 = xmlRegexpIsDeterminist();
      if (iVar4 == 0) {
        xmlRegFreeRegexp(param_2[0xd]);
        param_2[0xd] = 0;
      }
      xmlFreeAutomata(*(undefined4 *)(param_1 + 0x84));
      *(int *)(param_1 + 0x84) = iVar2;
      *(undefined4 *)(param_1 + 0x88) = uVar5;
      return 0;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0x12:
      iVar2 = param_2[6];
      if (iVar2 == 0) {
        return 0;
      }
      do {
        iVar4 = FUN_000ac700(param_1,iVar2);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar2 = *(int *)(iVar2 + 0x20);
      } while (iVar2 != 0);
      return 0;
    case 0xe:
      iVar2 = param_2[6];
      uVar6 = *(undefined4 *)(param_1 + 0x88);
      uVar5 = uVar6;
      if (iVar2 != 0) {
        do {
          FUN_000ac700(param_1,iVar2);
          iVar2 = *(int *)(iVar2 + 0x20);
        } while (iVar2 != 0);
        uVar5 = *(undefined4 *)(param_1 + 0x88);
      }
      xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x84),uVar6,uVar5);
      return 0;
    case 0xf:
      uVar5 = xmlAutomataNewEpsilon
                        (*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),0);
      iVar2 = param_2[6];
      *(undefined4 *)(param_1 + 0x88) = uVar5;
      if (iVar2 != 0) goto LAB_000ac876;
      goto LAB_000acab0;
    case 0x10:
      iVar2 = param_2[6];
      if (iVar2 != 0) goto LAB_000ac922;
      uVar5 = *(undefined4 *)(param_1 + 0x88);
      uVar6 = uVar5;
      goto LAB_000ac888;
    case 0x11:
      iVar2 = param_2[6];
      uVar5 = *(undefined4 *)(param_1 + 0x88);
      if (iVar2 != 0) {
        iVar3 = 0;
        goto LAB_000ac8ba;
      }
      iVar4 = 0;
      iVar3 = 0;
      goto LAB_000ac8de;
    case 0x14:
      iVar2 = FUN_000ab894(param_2);
      if (iVar2 != 1) {
        return 0;
      }
      if ((short)param_2[0xc] == -0x19) {
        return 0;
      }
      uVar5 = *(undefined4 *)(param_1 + 0x84);
      uVar6 = *(undefined4 *)(param_1 + 0x88);
      *(undefined2 *)(param_2 + 0xc) = 0xffe7;
      iVar4 = param_2[6];
      iVar2 = xmlNewAutomata();
      *(int *)(param_1 + 0x84) = iVar2;
      if (iVar2 == 0) {
        return -1;
      }
      xmlAutomataSetFlags(iVar2,1);
      uVar1 = xmlAutomataGetInitState(*(undefined4 *)(param_1 + 0x84));
      *(undefined4 *)(param_1 + 0x88) = uVar1;
      if (iVar4 != 0) {
        do {
          FUN_000ac700(param_1,iVar4);
          iVar4 = *(int *)(iVar4 + 0x20);
        } while (iVar4 != 0);
        uVar1 = *(undefined4 *)(param_1 + 0x88);
      }
      xmlAutomataSetFinalState(*(undefined4 *)(param_1 + 0x84),uVar1);
      iVar2 = xmlAutomataIsDeterminist(*(undefined4 *)(param_1 + 0x84));
      if (iVar2 != 0) {
        iVar2 = xmlAutomataCompile(*(undefined4 *)(param_1 + 0x84));
        param_2[0xd] = iVar2;
      }
      xmlFreeAutomata(*(undefined4 *)(param_1 + 0x84));
      *(undefined4 *)(param_1 + 0x84) = uVar5;
      *(undefined4 *)(param_1 + 0x88) = uVar6;
      return 0;
    case -1:
      param_2 = (int *)param_2[6];
      if (param_2 == (int *)0x0) {
        return -1;
      }
      break;
    default:
      return 0;
    }
  } while( true );
LAB_000ac876:
  do {
    FUN_000ac700(param_1,iVar2);
    iVar2 = *(int *)(iVar2 + 0x20);
    uVar6 = uVar5;
  } while (iVar2 != 0);
  goto LAB_000ac884;
  while( true ) {
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x88);
    }
    else {
      xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),iVar3);
    }
    iVar2 = *(int *)(iVar2 + 0x20);
    if (iVar2 == 0) break;
LAB_000ac8ba:
    *(undefined4 *)(param_1 + 0x88) = uVar5;
    iVar4 = FUN_000ac700(param_1,iVar2);
    if (iVar4 != 0) break;
  }
LAB_000ac8de:
  *(int *)(param_1 + 0x88) = iVar3;
  return iVar4;
LAB_000ac922:
  do {
    FUN_000ac700(param_1,iVar2);
    iVar2 = *(int *)(iVar2 + 0x20);
  } while (iVar2 != 0);
  iVar2 = param_2[6];
  uVar5 = *(undefined4 *)(param_1 + 0x88);
  if (iVar2 == 0) {
LAB_000acab0:
    uVar6 = uVar5;
    goto LAB_000ac888;
  }
  do {
    FUN_000ac700(param_1,iVar2);
    iVar2 = *(int *)(iVar2 + 0x20);
    uVar6 = uVar5;
  } while (iVar2 != 0);
LAB_000ac884:
  uVar5 = *(undefined4 *)(param_1 + 0x88);
LAB_000ac888:
  xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x84),uVar5,uVar6);
  uVar5 = xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x84),uVar6,0);
  *(undefined4 *)(param_1 + 0x88) = uVar5;
  return 0;
}
