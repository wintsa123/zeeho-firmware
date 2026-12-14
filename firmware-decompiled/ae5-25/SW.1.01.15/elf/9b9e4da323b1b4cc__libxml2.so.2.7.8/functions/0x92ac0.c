// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、xmlAutomataNewEpsilon、xmlAutomataNewTransition、xmlAutomataNewTransition2、FUN_00092e44，使用字符串 "except"，并访问全局量 LAB_00092acc，按多分支选择处理路径。
// 名称：FUN_00092ac0
// 地址：0x92ac0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00092ac0(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  char *param2;
  undefined **ppuVar3;
  undefined **extraout_r3;
  undefined **extraout_r3_00;
  undefined **extraout_r3_01;
  undefined **extraout_r3_02;
  undefined **extraout_r3_03;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  ppuVar3 = &__DT_PLTGOT;
  piVar6 = param_2;
LAB_00092acc:
  if (param_1 == 0) {
    return -1;
  }
  if (piVar6 == (int *)0x0) {
    return -1;
  }
  iVar4 = *piVar6;
  iVar2 = iVar4 + 1;
  switch(iVar2) {
  case 0:
    goto switchD_00092ae6_caseD_0;
  case 1:
    uVar8 = *(undefined4 *)(param_1 + 0x88);
    goto LAB_00092c7c;
  case 2:
  case 3:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0x14:
    switch(iVar4) {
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
  case 4:
    uVar8 = xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),0)
    ;
    iVar2 = piVar6[6];
    *(undefined4 *)(param_1 + 0x88) = uVar8;
    FUN_00092ac0(param_1,iVar2);
    xmlAutomataNewTransition
              (*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),
               *(undefined4 *)(param_1 + 0x88),"#text",0);
    goto LAB_00092c78;
  case 5:
    if ((*(int *)(param_1 + 0x84) != 0) && (piVar6[2] != 0)) {
      uVar8 = xmlAutomataNewTransition2
                        (*(int *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),0,piVar6[2],
                         piVar6[3],piVar6);
      *(undefined4 *)(param_1 + 0x88) = uVar8;
    }
    uVar8 = *(undefined4 *)(param_1 + 0x84);
    if ((-1 < (int)((uint)*(ushort *)((int)piVar6 + 0x32) << 0x19)) || ((short)piVar6[0xc] == -0x19)
       ) {
      iVar2 = FUN_00092e44(param_1,piVar6);
      *(undefined4 *)(param_1 + 0x84) = uVar8;
      return iVar2;
    }
    uVar9 = *(undefined4 *)(param_1 + 0x88);
    *(undefined2 *)(piVar6 + 0xc) = 0xffe7;
    iVar4 = piVar6[6];
    iVar2 = xmlNewAutomata();
    *(int *)(param_1 + 0x84) = iVar2;
    if (iVar2 == 0) {
      return -1;
    }
    xmlAutomataSetFlags(iVar2,1);
    uVar1 = xmlAutomataGetInitState(*(undefined4 *)(param_1 + 0x84));
    *(undefined4 *)(param_1 + 0x88) = uVar1;
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x20)) {
      FUN_00092ac0(param_1,iVar4);
    }
    xmlAutomataSetFinalState(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88));
    iVar2 = xmlAutomataCompile(*(undefined4 *)(param_1 + 0x84));
    piVar6[0xd] = iVar2;
    iVar2 = xmlRegexpIsDeterminist();
    if (iVar2 == 0) {
      xmlRegFreeRegexp(piVar6[0xd]);
      piVar6[0xd] = 0;
    }
    xmlFreeAutomata(*(undefined4 *)(param_1 + 0x84));
    *(undefined4 *)(param_1 + 0x84) = uVar8;
    *(undefined4 *)(param_1 + 0x88) = uVar9;
    return 0;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x13:
    iVar5 = piVar6[6];
    iVar4 = param_1;
    while( true ) {
      if (iVar5 == 0) {
        return 0;
      }
      iVar2 = FUN_00092ac0(param_1,iVar5,iVar2,ppuVar3,iVar4,param_2,param_3);
      if (iVar2 != 0) break;
      iVar5 = *(int *)(iVar5 + 0x20);
      iVar2 = extraout_r2_03;
      ppuVar3 = extraout_r3_03;
    }
    return iVar2;
  case 0xf:
    uVar8 = *(undefined4 *)(param_1 + 0x88);
    iVar4 = param_1;
    for (iVar5 = piVar6[6]; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x20)) {
      FUN_00092ac0(param_1,iVar5,iVar2,ppuVar3,iVar4,param_2,param_3);
      iVar2 = extraout_r2;
      ppuVar3 = extraout_r3;
    }
    xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x84),uVar8,*(undefined4 *)(param_1 + 0x88));
    return 0;
  case 0x10:
    uVar8 = xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),0)
    ;
    iVar2 = piVar6[6];
    *(undefined4 *)(param_1 + 0x88) = uVar8;
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x20)) {
      FUN_00092ac0(param_1,iVar2);
    }
    break;
  case 0x11:
    iVar4 = param_1;
    for (iVar5 = piVar6[6]; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x20)) {
      FUN_00092ac0(param_1,iVar5,iVar2,ppuVar3,iVar4,param_2,param_3);
      iVar2 = extraout_r2_00;
      ppuVar3 = extraout_r3_00;
    }
    uVar8 = *(undefined4 *)(param_1 + 0x88);
    for (iVar2 = piVar6[6]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x20)) {
      FUN_00092ac0(param_1,iVar2);
    }
    break;
  case 0x12:
    uVar8 = *(undefined4 *)(param_1 + 0x88);
    iVar5 = piVar6[6];
    iVar7 = 0;
    iVar4 = param_1;
    goto LAB_00092cc4;
  case 0x15:
    iVar2 = FUN_00091e80(piVar6);
    if (iVar2 != 1) {
      return 0;
    }
    if ((short)piVar6[0xc] == -0x19) {
      return 0;
    }
    uVar8 = *(undefined4 *)(param_1 + 0x84);
    uVar9 = *(undefined4 *)(param_1 + 0x88);
    *(undefined2 *)(piVar6 + 0xc) = 0xffe7;
    iVar4 = piVar6[6];
    iVar2 = xmlNewAutomata();
    *(int *)(param_1 + 0x84) = iVar2;
    if (iVar2 == 0) {
      return -1;
    }
    xmlAutomataSetFlags(iVar2,1);
    uVar1 = xmlAutomataGetInitState(*(undefined4 *)(param_1 + 0x84));
    *(undefined4 *)(param_1 + 0x88) = uVar1;
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x20)) {
      FUN_00092ac0(param_1,iVar4);
    }
    xmlAutomataSetFinalState(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88));
    iVar2 = xmlAutomataCompile(*(undefined4 *)(param_1 + 0x84));
    piVar6[0xd] = iVar2;
    xmlRegexpIsDeterminist();
    xmlFreeAutomata(*(undefined4 *)(param_1 + 0x84));
    *(undefined4 *)(param_1 + 0x84) = uVar8;
    *(undefined4 *)(param_1 + 0x88) = uVar9;
    return 0;
  default:
    return 0;
  }
  xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),uVar8);
LAB_00092c78:
  iVar4 = 0;
LAB_00092c7c:
  uVar8 = xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x84),uVar8,0);
  *(undefined4 *)(param_1 + 0x88) = uVar8;
  return iVar4;
LAB_00092cc4:
  if (iVar5 == 0) {
    iVar2 = 0;
LAB_00092cc8:
    *(int *)(param_1 + 0x88) = iVar7;
    return iVar2;
  }
  *(undefined4 *)(param_1 + 0x88) = uVar8;
  iVar2 = FUN_00092ac0(param_1,iVar5,iVar2,ppuVar3,iVar4,param_2,param_3);
  if (iVar2 != 0) goto LAB_00092cc8;
  if (iVar7 == 0) {
    iVar7 = *(int *)(param_1 + 0x88);
    iVar2 = extraout_r2_01;
    ppuVar3 = extraout_r3_01;
  }
  else {
    xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),iVar7);
    iVar2 = extraout_r2_02;
    ppuVar3 = extraout_r3_02;
  }
  iVar5 = *(int *)(iVar5 + 0x20);
  goto LAB_00092cc4;
switchD_00092ae6_caseD_0:
  piVar6 = (int *)piVar6[6];
  goto LAB_00092acc;
}
