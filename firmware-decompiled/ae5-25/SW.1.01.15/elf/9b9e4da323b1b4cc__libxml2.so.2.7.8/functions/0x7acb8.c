// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00079a40、xmlAutomataNewState、xmlAutomataNewTransition2、xmlAutomataNewEpsilon、xmlAutomataNewNegTrans，使用字符串 "xmlSchemaBuildAContentModel"，并访问全局量 DAT_000b10d3，按多分支选择处理路径。
// 名称：FUN_0007acb8
// 地址：0x7acb8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_0007acb8(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;

  if (param_2 == 0) {
    FUN_00079a40(param_1,"xmlSchemaBuildAContentModel","particle is NULL");
    return 1;
  }
  puVar9 = *(undefined4 **)(param_2 + 0xc);
  if (puVar9 == (undefined4 *)0x0) {
    return 1;
  }
  switch(*puVar9) {
  case 2:
    uVar8 = *(undefined4 *)(param_1 + 0x4c);
    uVar4 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
    iVar10 = *(int *)(param_2 + 0x14);
    if (iVar10 == 1) {
      if (puVar9[7] == 1) {
        uVar2 = xmlAutomataNewTransition2
                          (*(undefined4 *)(param_1 + 0x40),uVar8,0,&DAT_000b10d3,&DAT_000b10d3,
                           puVar9);
        *(undefined4 *)(param_1 + 0x4c) = uVar2;
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar2,uVar4);
        uVar2 = xmlAutomataNewTransition2
                          (*(undefined4 *)(param_1 + 0x40),uVar8,0,&DAT_000b10d3,0,puVar9);
        *(undefined4 *)(param_1 + 0x4c) = uVar2;
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar2,uVar4);
      }
      else {
        piVar11 = (int *)puVar9[8];
        if (piVar11 == (int *)0x0) {
          if (puVar9[9] != 0) {
            uVar2 = xmlAutomataNewNegTrans
                              (*(undefined4 *)(param_1 + 0x40),uVar8,uVar4,&DAT_000b10d3,
                               *(undefined4 *)(puVar9[9] + 4),puVar9);
            *(undefined4 *)(param_1 + 0x4c) = uVar2;
          }
        }
        else {
          do {
            iVar10 = piVar11[1];
            *(undefined4 *)(param_1 + 0x4c) = uVar8;
            uVar2 = xmlAutomataNewTransition2
                              (*(undefined4 *)(param_1 + 0x40),uVar8,0,&DAT_000b10d3,iVar10,puVar9);
            *(undefined4 *)(param_1 + 0x4c) = uVar2;
            xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar2,uVar4);
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
    else {
      iVar12 = *(int *)(param_2 + 0x10);
      if (iVar10 != 0x40000000) {
        iVar10 = iVar10 + -1;
      }
      if (iVar12 < 1) {
        iVar12 = 1;
      }
      uVar2 = xmlAutomataNewCounter(*(undefined4 *)(param_1 + 0x40),iVar12 + -1,iVar10);
      uVar3 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
      if (puVar9[7] == 1) {
        uVar6 = xmlAutomataNewTransition2
                          (*(undefined4 *)(param_1 + 0x40),uVar8,0,&DAT_000b10d3,&DAT_000b10d3,
                           puVar9);
        *(undefined4 *)(param_1 + 0x4c) = uVar6;
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar6,uVar3);
        uVar6 = xmlAutomataNewTransition2
                          (*(undefined4 *)(param_1 + 0x40),uVar8,0,&DAT_000b10d3,0,puVar9);
        *(undefined4 *)(param_1 + 0x4c) = uVar6;
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar6,uVar3);
      }
      else {
        piVar11 = (int *)puVar9[8];
        if (piVar11 == (int *)0x0) {
          if (puVar9[9] != 0) {
            uVar6 = xmlAutomataNewNegTrans
                              (*(undefined4 *)(param_1 + 0x40),uVar8,uVar3,&DAT_000b10d3,
                               *(undefined4 *)(puVar9[9] + 4),puVar9);
            *(undefined4 *)(param_1 + 0x4c) = uVar6;
          }
        }
        else {
          do {
            uVar6 = xmlAutomataNewTransition2
                              (*(undefined4 *)(param_1 + 0x40),uVar8,0,&DAT_000b10d3,piVar11[1],
                               puVar9);
            *(undefined4 *)(param_1 + 0x4c) = uVar6;
            xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar6,uVar3);
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
      xmlAutomataNewCountedTrans(*(undefined4 *)(param_1 + 0x40),uVar3,uVar8,uVar2);
      xmlAutomataNewCounterTrans(*(undefined4 *)(param_1 + 0x40),uVar3,uVar4,uVar2);
    }
    bVar13 = *(int *)(param_2 + 0x10) == 0;
    if (bVar13) {
      xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar8,uVar4);
    }
    *(undefined4 *)(param_1 + 0x4c) = uVar4;
    return (uint)bVar13;
  default:
    if (param_1 == 0) {
      return 0;
    }
    uVar4 = FUN_00075afc(puVar9);
    FUN_000799b0(param_1,"xmlSchemaBuildAContentModel",
                 "found unexpected term of type \'%s\' in content model",uVar4);
    return 0;
  case 6:
    iVar10 = *(int *)(param_2 + 0x10);
    iVar12 = *(int *)(param_2 + 0x14);
    if ((iVar10 == 1) && (iVar12 == 1)) {
      iVar10 = puVar9[3];
      uVar1 = 1;
      while (iVar10 != 0) {
        iVar12 = FUN_0007acb8(param_1,iVar10);
        iVar10 = *(int *)(iVar10 + 8);
        if (iVar12 != 1) {
          uVar1 = 0;
        }
      }
      return uVar1;
    }
    uVar8 = *(undefined4 *)(param_1 + 0x4c);
    if (iVar12 < 0x40000000) {
      if ((iVar12 < 2) && (iVar10 < 2)) {
        iVar10 = puVar9[3];
        uVar1 = 1;
        while (iVar10 != 0) {
          iVar12 = FUN_0007acb8(param_1,iVar10);
          iVar10 = *(int *)(iVar10 + 8);
          if (iVar12 != 1) {
            uVar1 = 0;
          }
        }
        if (*(int *)(param_2 + 0x10) != 0) {
          return uVar1;
        }
        uVar4 = *(undefined4 *)(param_1 + 0x4c);
      }
      else {
        bVar13 = true;
        uVar8 = xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar8,0);
        iVar10 = *(int *)(param_2 + 0x10);
        iVar12 = *(int *)(param_2 + 0x14);
        *(undefined4 *)(param_1 + 0x4c) = uVar8;
        uVar4 = xmlAutomataNewCounter(*(undefined4 *)(param_1 + 0x40),iVar10 + -1,iVar12 + -1);
        iVar10 = *(int *)(*(int *)(param_2 + 0xc) + 0xc);
        while (iVar10 != 0) {
          iVar12 = FUN_0007acb8(param_1,iVar10);
          iVar10 = *(int *)(iVar10 + 8);
          if (iVar12 != 1) {
            bVar13 = false;
          }
        }
        uVar2 = *(undefined4 *)(param_1 + 0x4c);
        xmlAutomataNewCountedTrans(*(undefined4 *)(param_1 + 0x40),uVar2,uVar8,uVar4);
        uVar4 = xmlAutomataNewCounterTrans(*(undefined4 *)(param_1 + 0x40),uVar2,0,uVar4);
        iVar10 = *(int *)(param_2 + 0x10);
        *(undefined4 *)(param_1 + 0x4c) = uVar4;
        if ((iVar10 != 0) && (!bVar13)) {
          return 0;
        }
      }
    }
    else {
      if (1 < iVar10) {
        uVar4 = xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar8,0);
        iVar10 = *(int *)(param_2 + 0x10);
        bVar13 = true;
        *(undefined4 *)(param_1 + 0x4c) = uVar4;
        uVar8 = xmlAutomataNewCounter(*(undefined4 *)(param_1 + 0x40),iVar10 + -1,0x40000000);
        iVar10 = *(int *)(*(int *)(param_2 + 0xc) + 0xc);
        while (iVar10 != 0) {
          iVar12 = FUN_0007acb8(param_1,iVar10);
          iVar10 = *(int *)(iVar10 + 8);
          if (iVar12 != 1) {
            bVar13 = false;
          }
        }
        uVar2 = *(undefined4 *)(param_1 + 0x4c);
        xmlAutomataNewCountedTrans(*(undefined4 *)(param_1 + 0x40),uVar2,uVar4,uVar8);
        uVar8 = xmlAutomataNewCounterTrans(*(undefined4 *)(param_1 + 0x40),uVar2,0,uVar8);
        *(undefined4 *)(param_1 + 0x4c) = uVar8;
        if (!bVar13) {
          return 0;
        }
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar4,uVar8);
        return 1;
      }
      uVar8 = xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar8,0);
      uVar1 = 1;
      iVar10 = *(int *)(*(int *)(param_2 + 0xc) + 0xc);
      *(undefined4 *)(param_1 + 0x4c) = uVar8;
      while (iVar10 != 0) {
        iVar12 = FUN_0007acb8(param_1,iVar10);
        iVar10 = *(int *)(iVar10 + 8);
        if (iVar12 != 1) {
          uVar1 = 0;
        }
      }
      xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x4c),uVar8);
      uVar4 = xmlAutomataNewEpsilon
                        (*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x4c),0);
      iVar10 = *(int *)(param_2 + 0x10);
      *(undefined4 *)(param_1 + 0x4c) = uVar4;
      if (iVar10 != 0) {
        return uVar1;
      }
    }
    break;
  case 7:
    uVar8 = *(undefined4 *)(param_1 + 0x4c);
    uVar4 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
    iVar10 = *(int *)(param_2 + 0x14);
    if (iVar10 == 1) {
      uVar1 = 0;
      for (iVar10 = *(int *)(*(int *)(param_2 + 0xc) + 0xc); iVar10 != 0;
          iVar10 = *(int *)(iVar10 + 8)) {
        *(undefined4 *)(param_1 + 0x4c) = uVar8;
        iVar12 = FUN_0007acb8(param_1,iVar10);
        if (iVar12 == 1) {
          uVar1 = 1;
        }
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x4c),uVar4)
        ;
      }
    }
    else {
      iVar12 = *(int *)(param_2 + 0x10);
      if (iVar10 != 0x40000000) {
        iVar10 = iVar10 + -1;
      }
      uVar1 = 0;
      if (iVar12 < 1) {
        iVar12 = 1;
      }
      uVar2 = xmlAutomataNewCounter(*(undefined4 *)(param_1 + 0x40),iVar12 + -1,iVar10);
      uVar3 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
      uVar6 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
      for (iVar10 = *(int *)(*(int *)(param_2 + 0xc) + 0xc); iVar10 != 0;
          iVar10 = *(int *)(iVar10 + 8)) {
        *(undefined4 *)(param_1 + 0x4c) = uVar6;
        iVar12 = FUN_0007acb8(param_1,iVar10);
        if (iVar12 == 1) {
          uVar1 = 1;
        }
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x4c),uVar3)
        ;
      }
      xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar8,uVar6);
      xmlAutomataNewCountedTrans(*(undefined4 *)(param_1 + 0x40),uVar3,uVar6,uVar2);
      xmlAutomataNewCounterTrans(*(undefined4 *)(param_1 + 0x40),uVar3,uVar4,uVar2);
      if (uVar1 == 1) {
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar6,uVar4);
      }
    }
    if (*(int *)(param_2 + 0x10) == 0) {
      uVar1 = 1;
      xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar8,uVar4);
    }
    *(undefined4 *)(param_1 + 0x4c) = uVar4;
    return uVar1;
  case 8:
    iVar10 = puVar9[3];
    if (iVar10 == 0) {
      return 1;
    }
    uVar8 = *(undefined4 *)(param_1 + 0x4c);
    uVar4 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
    xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x4c),uVar4);
    do {
      iVar12 = *(int *)(iVar10 + 0xc);
      *(undefined4 *)(param_1 + 0x4c) = uVar4;
      if (iVar12 == 0) {
        FUN_00079a40(param_1,"xmlSchemaBuildAContentModel","<element> particle has no term");
        return 0;
      }
      iVar5 = *(int *)(iVar10 + 0x10);
      if (*(int *)(iVar12 + 0x30) << 0xe < 0) {
        uVar2 = xmlAutomataNewCounter
                          (*(undefined4 *)(param_1 + 0x40),iVar5,*(undefined4 *)(iVar10 + 0x14));
        FUN_00077d34(param_1,iVar10,uVar2,*(undefined4 *)(param_1 + 0x4c));
      }
      else if (iVar5 == 1) {
        if (*(int *)(iVar10 + 0x14) == 1) {
          xmlAutomataNewOnceTrans2
                    (*(undefined4 *)(param_1 + 0x40),uVar4,uVar4,*(undefined4 *)(iVar12 + 8),
                     *(undefined4 *)(iVar12 + 0x34),1,1,iVar12);
        }
      }
      else if ((iVar5 == 0) && (*(int *)(iVar10 + 0x14) == 1)) {
        xmlAutomataNewCountTrans2
                  (*(undefined4 *)(param_1 + 0x40),uVar4,uVar4,*(undefined4 *)(iVar12 + 8),
                   *(undefined4 *)(iVar12 + 0x34),0,1,iVar12);
      }
      iVar10 = *(int *)(iVar10 + 8);
    } while (iVar10 != 0);
    uVar4 = xmlAutomataNewAllTrans
                      (*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x4c),0,0);
    iVar10 = *(int *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x4c) = uVar4;
    if (iVar10 != 0) {
      return 0;
    }
    break;
  case 0xe:
    if ((int)(puVar9[0xc] << 0xe) < 0) {
      uVar1 = FUN_00077d34(param_1,param_2,0xffffffff,0);
      return uVar1;
    }
    if ((puVar9[0xc] & 0x10) != 0) {
      return 0;
    }
    iVar10 = *(int *)(param_2 + 0x14);
    uVar4 = *(undefined4 *)(param_1 + 0x40);
    uVar8 = *(undefined4 *)(param_1 + 0x4c);
    if (iVar10 == 1) {
      uVar6 = puVar9[0xd];
      uVar7 = puVar9[2];
      uVar2 = uVar8;
      uVar3 = 0;
LAB_0007af24:
      uVar4 = xmlAutomataNewTransition2(uVar4,uVar2,uVar3,uVar7,uVar6,puVar9);
    }
    else {
      iVar12 = *(int *)(param_2 + 0x10);
      if (iVar10 < 0x40000000) {
LAB_0007af6c:
        iVar10 = iVar10 + -1;
      }
      else {
        if (iVar12 < 2) {
          uVar2 = xmlAutomataNewTransition2(uVar4,uVar8,0,puVar9[2],puVar9[0xd],puVar9);
          uVar6 = puVar9[0xd];
          uVar7 = puVar9[2];
          *(undefined4 *)(param_1 + 0x4c) = uVar2;
          uVar4 = *(undefined4 *)(param_1 + 0x40);
          uVar3 = uVar2;
          goto LAB_0007af24;
        }
        if (iVar10 != 0x40000000) goto LAB_0007af6c;
      }
      uVar8 = xmlAutomataNewEpsilon(uVar4,uVar8,0);
      if (iVar12 < 1) {
        iVar12 = 1;
      }
      uVar4 = xmlAutomataNewCounter(*(undefined4 *)(param_1 + 0x40),iVar12 + -1,iVar10);
      uVar2 = xmlAutomataNewTransition2
                        (*(undefined4 *)(param_1 + 0x40),uVar8,0,puVar9[2],puVar9[0xd],puVar9);
      *(undefined4 *)(param_1 + 0x4c) = uVar2;
      xmlAutomataNewCountedTrans(*(undefined4 *)(param_1 + 0x40),uVar2,uVar8,uVar4);
      uVar4 = xmlAutomataNewCounterTrans
                        (*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x4c),0,uVar4);
    }
    iVar10 = *(int *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x4c) = uVar4;
    if (iVar10 != 0) {
      return 0;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
    break;
  case 0x11:
    goto LAB_0007ada0;
  }
  xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar8,uVar4);
LAB_0007ada0:
  return 1;
}
