// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008dcbc、xmlAutomataNewState、xmlAutomataNewTransition2、xmlAutomataNewEpsilon、xmlAutomataNewNegTrans，使用字符串 "xmlSchemaBuildAContentModel"，并访问全局量 DAT_000c712c，按多分支选择处理路径。
// 名称：FUN_0008ef6c
// 地址：0x8ef6c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_0008ef6c(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  bool bVar12;

  if (param_2 == 0) {
    if (param_1 == 0) {
      return 1;
    }
    FUN_0008dcbc(param_1,"xmlSchemaBuildAContentModel","particle is NULL");
    return 1;
  }
  piVar8 = *(int **)(param_2 + 0xc);
  if (piVar8 == (int *)0x0) {
    return 1;
  }
  switch(*piVar8) {
  case 2:
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
    uVar4 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
    iVar10 = *(int *)(param_2 + 0x14);
    if (iVar10 == 1) {
      if (piVar8[7] == 1) {
        uVar6 = xmlAutomataNewTransition2
                          (*(undefined4 *)(param_1 + 0x40),uVar5,0,&DAT_000c712c,&DAT_000c712c,
                           piVar8);
        *(undefined4 *)(param_1 + 0x4c) = uVar6;
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar6,uVar4);
        uVar6 = xmlAutomataNewTransition2
                          (*(undefined4 *)(param_1 + 0x40),uVar5,0,&DAT_000c712c,0,piVar8);
        *(undefined4 *)(param_1 + 0x4c) = uVar6;
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar6,uVar4);
      }
      else {
        piVar9 = (int *)piVar8[8];
        if (piVar9 == (int *)0x0) {
          if (piVar8[9] != 0) {
            uVar6 = xmlAutomataNewNegTrans
                              (*(undefined4 *)(param_1 + 0x40),uVar5,uVar4,&DAT_000c712c,
                               *(undefined4 *)(piVar8[9] + 4),piVar8);
            *(undefined4 *)(param_1 + 0x4c) = uVar6;
          }
        }
        else {
          do {
            iVar10 = piVar9[1];
            *(undefined4 *)(param_1 + 0x4c) = uVar5;
            uVar6 = xmlAutomataNewTransition2
                              (*(undefined4 *)(param_1 + 0x40),uVar5,0,&DAT_000c712c,iVar10,piVar8);
            *(undefined4 *)(param_1 + 0x4c) = uVar6;
            xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar6,uVar4);
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
    else {
      iVar11 = *(int *)(param_2 + 0x10);
      if (iVar10 != 0x40000000) {
        iVar10 = iVar10 + -1;
      }
      if (iVar11 < 1) {
        iVar11 = 1;
      }
      uVar6 = xmlAutomataNewCounter(*(undefined4 *)(param_1 + 0x40),iVar11 + -1,iVar10);
      uVar2 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
      if (piVar8[7] == 1) {
        uVar3 = xmlAutomataNewTransition2
                          (*(undefined4 *)(param_1 + 0x40),uVar5,0,&DAT_000c712c,&DAT_000c712c,
                           piVar8);
        *(undefined4 *)(param_1 + 0x4c) = uVar3;
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar3,uVar2);
        uVar3 = xmlAutomataNewTransition2
                          (*(undefined4 *)(param_1 + 0x40),uVar5,0,&DAT_000c712c,0,piVar8);
        *(undefined4 *)(param_1 + 0x4c) = uVar3;
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar3,uVar2);
      }
      else {
        piVar9 = (int *)piVar8[8];
        if (piVar9 == (int *)0x0) {
          if (piVar8[9] != 0) {
            uVar3 = xmlAutomataNewNegTrans
                              (*(undefined4 *)(param_1 + 0x40),uVar5,uVar2,&DAT_000c712c,
                               *(undefined4 *)(piVar8[9] + 4),piVar8);
            *(undefined4 *)(param_1 + 0x4c) = uVar3;
          }
        }
        else {
          do {
            uVar3 = xmlAutomataNewTransition2
                              (*(undefined4 *)(param_1 + 0x40),uVar5,0,&DAT_000c712c,piVar9[1],
                               piVar8);
            *(undefined4 *)(param_1 + 0x4c) = uVar3;
            xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar3,uVar2);
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
      xmlAutomataNewCountedTrans(*(undefined4 *)(param_1 + 0x40),uVar2,uVar5,uVar6);
      xmlAutomataNewCounterTrans(*(undefined4 *)(param_1 + 0x40),uVar2,uVar4,uVar6);
    }
    bVar12 = *(int *)(param_2 + 0x10) == 0;
    if (bVar12) {
      xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar5,uVar4);
    }
    *(undefined4 *)(param_1 + 0x4c) = uVar4;
    return (uint)bVar12;
  default:
    if (*piVar8 == 1) {
      if (piVar8[0x16] == 0x2d) {
        pcVar1 = "complex type definition";
      }
      else {
        pcVar1 = "simple type definition";
      }
    }
    else {
      pcVar1 = (char *)FUN_00089f94();
    }
    if (param_1 == 0) {
      return 0;
    }
    FUN_0008dc28(param_1,"xmlSchemaBuildAContentModel",
                 "found unexpected term of type \'%s\' in content model",pcVar1,0);
    return 0;
  case 6:
    break;
  case 7:
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
    uVar4 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
    iVar10 = *(int *)(param_2 + 0x14);
    if (iVar10 == 1) {
      iVar10 = *(int *)(*(int *)(param_2 + 0xc) + 0xc);
      if (iVar10 != 0) {
        uVar7 = 0;
        do {
          *(undefined4 *)(param_1 + 0x4c) = uVar5;
          iVar11 = FUN_0008ef6c(param_1,iVar10);
          if (iVar11 == 1) {
            uVar7 = 1;
          }
          xmlAutomataNewEpsilon
                    (*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x4c),uVar4);
          iVar10 = *(int *)(iVar10 + 8);
        } while (iVar10 != 0);
        goto LAB_0008f1bc;
      }
    }
    else {
      iVar11 = *(int *)(param_2 + 0x10);
      if (iVar10 != 0x40000000) {
        iVar10 = iVar10 + -1;
      }
      if (iVar11 < 1) {
        iVar11 = 1;
      }
      uVar6 = xmlAutomataNewCounter(*(undefined4 *)(param_1 + 0x40),iVar11 + -1,iVar10);
      uVar2 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
      uVar3 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
      iVar10 = *(int *)(*(int *)(param_2 + 0xc) + 0xc);
      if (iVar10 == 0) {
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar5,uVar3);
        xmlAutomataNewCountedTrans(*(undefined4 *)(param_1 + 0x40),uVar2,uVar3,uVar6);
        xmlAutomataNewCounterTrans(*(undefined4 *)(param_1 + 0x40),uVar2,uVar4,uVar6);
        uVar7 = 0;
        goto LAB_0008f1bc;
      }
      bVar12 = false;
      do {
        *(undefined4 *)(param_1 + 0x4c) = uVar3;
        iVar11 = FUN_0008ef6c(param_1,iVar10);
        if (iVar11 == 1) {
          bVar12 = true;
        }
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x4c),uVar2)
        ;
        iVar10 = *(int *)(iVar10 + 8);
      } while (iVar10 != 0);
      xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar5,uVar3);
      xmlAutomataNewCountedTrans(*(undefined4 *)(param_1 + 0x40),uVar2,uVar3,uVar6);
      xmlAutomataNewCounterTrans(*(undefined4 *)(param_1 + 0x40),uVar2,uVar4,uVar6);
      if (bVar12) {
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar3,uVar4);
        uVar7 = 1;
        goto LAB_0008f1bc;
      }
    }
    uVar7 = 0;
LAB_0008f1bc:
    if (*(int *)(param_2 + 0x10) == 0) {
      uVar7 = 1;
      xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar5,uVar4);
    }
    *(undefined4 *)(param_1 + 0x4c) = uVar4;
    return uVar7;
  case 8:
    iVar10 = piVar8[3];
    if (iVar10 == 0) {
      return 1;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
    uVar4 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
    xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x4c),uVar4);
    do {
      iVar11 = *(int *)(iVar10 + 0xc);
      *(undefined4 *)(param_1 + 0x4c) = uVar4;
      if (iVar11 == 0) {
        FUN_0008dcbc(param_1,"xmlSchemaBuildAContentModel","<element> particle has no term");
        return 0;
      }
      if (*(int *)(iVar11 + 0x30) << 0xe < 0) {
        uVar6 = xmlAutomataNewCounter
                          (*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(iVar10 + 0x10),
                           *(undefined4 *)(iVar10 + 0x14));
        FUN_0008b314(param_1,iVar10,uVar6,*(undefined4 *)(param_1 + 0x4c));
      }
      else if (*(int *)(iVar10 + 0x10) == 1) {
        if (*(int *)(iVar10 + 0x14) == 1) {
          xmlAutomataNewOnceTrans2
                    (*(undefined4 *)(param_1 + 0x40),uVar4,uVar4,*(undefined4 *)(iVar11 + 8),
                     *(undefined4 *)(iVar11 + 0x34),1,1,iVar11);
        }
      }
      else if ((*(int *)(iVar10 + 0x10) == 0) && (*(int *)(iVar10 + 0x14) == 1)) {
        xmlAutomataNewCountTrans2
                  (*(undefined4 *)(param_1 + 0x40),uVar4,uVar4,*(undefined4 *)(iVar11 + 8),
                   *(undefined4 *)(iVar11 + 0x34),0,1,iVar11);
      }
      iVar10 = *(int *)(iVar10 + 8);
    } while (iVar10 != 0);
    uVar4 = xmlAutomataNewAllTrans
                      (*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x4c),0,0);
    iVar10 = *(int *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x4c) = uVar4;
    if (iVar10 == 0) {
      xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar5,uVar4);
      return 1;
    }
    return 0;
  case 0xe:
    if (piVar8[0xc] << 0xe < 0) {
      uVar7 = FUN_0008b314(param_1,param_2,0xffffffff,0);
      return uVar7;
    }
    if ((piVar8[0xc] & 0x10U) != 0) {
      return 0;
    }
    iVar10 = *(int *)(param_2 + 0x14);
    if (iVar10 == 1) {
      uVar4 = *(undefined4 *)(param_1 + 0x4c);
      uVar5 = xmlAutomataNewTransition2
                        (*(undefined4 *)(param_1 + 0x40),uVar4,0,piVar8[2],piVar8[0xd],piVar8);
      *(undefined4 *)(param_1 + 0x4c) = uVar5;
      goto LAB_0008f2b2;
    }
    iVar11 = *(int *)(param_2 + 0x10);
    if (iVar10 < 0x40000000) {
LAB_0008f55a:
      iVar10 = iVar10 + -1;
    }
    else {
      if (iVar11 < 2) {
        uVar4 = *(undefined4 *)(param_1 + 0x4c);
        uVar5 = xmlAutomataNewTransition2
                          (*(undefined4 *)(param_1 + 0x40),uVar4,0,piVar8[2],piVar8[0xd],piVar8);
        iVar10 = piVar8[2];
        iVar11 = piVar8[0xd];
        *(undefined4 *)(param_1 + 0x4c) = uVar5;
        uVar5 = xmlAutomataNewTransition2
                          (*(undefined4 *)(param_1 + 0x40),uVar5,uVar5,iVar10,iVar11,piVar8);
        *(undefined4 *)(param_1 + 0x4c) = uVar5;
        goto LAB_0008f2b2;
      }
      if (iVar10 != 0x40000000) goto LAB_0008f55a;
    }
    uVar4 = xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x4c),0)
    ;
    if (iVar11 < 1) {
      iVar11 = 1;
    }
    uVar5 = xmlAutomataNewCounter(*(undefined4 *)(param_1 + 0x40),iVar11 + -1,iVar10);
    uVar6 = xmlAutomataNewTransition2
                      (*(undefined4 *)(param_1 + 0x40),uVar4,0,piVar8[2],piVar8[0xd],piVar8);
    *(undefined4 *)(param_1 + 0x4c) = uVar6;
    xmlAutomataNewCountedTrans(*(undefined4 *)(param_1 + 0x40),uVar6,uVar4,uVar5);
    uVar5 = xmlAutomataNewCounterTrans
                      (*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x4c),0,uVar5);
    *(undefined4 *)(param_1 + 0x4c) = uVar5;
LAB_0008f2b2:
    if (*(int *)(param_2 + 0x10) == 0) {
      xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar4,*(undefined4 *)(param_1 + 0x4c));
      return 1;
    }
    return 0;
  case 0x11:
    return 1;
  }
  iVar11 = *(int *)(param_2 + 0x10);
  iVar10 = *(int *)(param_2 + 0x14);
  if (iVar11 == 1) {
    if (iVar10 == 1) {
      iVar10 = piVar8[3];
      uVar7 = 1;
      while (iVar10 != 0) {
        iVar11 = FUN_0008ef6c(param_1,iVar10);
        iVar10 = *(int *)(iVar10 + 8);
        if (iVar11 != 1) {
          uVar7 = 0;
        }
      }
      return uVar7;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
    if (iVar10 < 0x40000000) goto LAB_0008f30c;
LAB_0008f48c:
    uVar4 = xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar4,0);
    iVar10 = *(int *)(*(int *)(param_2 + 0xc) + 0xc);
    *(undefined4 *)(param_1 + 0x4c) = uVar4;
    if (iVar10 == 0) {
      uVar7 = 1;
      uVar5 = uVar4;
    }
    else {
      uVar7 = 1;
      do {
        iVar11 = FUN_0008ef6c(param_1,iVar10);
        iVar10 = *(int *)(iVar10 + 8);
        if (iVar11 != 1) {
          uVar7 = 0;
        }
      } while (iVar10 != 0);
      uVar5 = *(undefined4 *)(param_1 + 0x4c);
    }
    xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar5,uVar4);
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
    if (0x3fffffff < iVar10) {
      if (1 < iVar11) {
        uVar4 = xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar4,0);
        iVar10 = *(int *)(param_2 + 0x10);
        *(undefined4 *)(param_1 + 0x4c) = uVar4;
        uVar5 = xmlAutomataNewCounter(*(undefined4 *)(param_1 + 0x40),iVar10 + -1,0x40000000);
        iVar10 = *(int *)(*(int *)(param_2 + 0xc) + 0xc);
        if (iVar10 == 0) {
          uVar6 = *(undefined4 *)(param_1 + 0x4c);
          xmlAutomataNewCountedTrans(*(undefined4 *)(param_1 + 0x40),uVar6,uVar4,uVar5);
          uVar5 = xmlAutomataNewCounterTrans(*(undefined4 *)(param_1 + 0x40),uVar6,0,uVar5);
          *(undefined4 *)(param_1 + 0x4c) = uVar5;
        }
        else {
          bVar12 = true;
          do {
            iVar11 = FUN_0008ef6c(param_1,iVar10);
            iVar10 = *(int *)(iVar10 + 8);
            if (iVar11 != 1) {
              bVar12 = false;
            }
          } while (iVar10 != 0);
          uVar6 = *(undefined4 *)(param_1 + 0x4c);
          xmlAutomataNewCountedTrans(*(undefined4 *)(param_1 + 0x40),uVar6,uVar4,uVar5);
          uVar5 = xmlAutomataNewCounterTrans(*(undefined4 *)(param_1 + 0x40),uVar6,0,uVar5);
          *(undefined4 *)(param_1 + 0x4c) = uVar5;
          if (!bVar12) {
            return 0;
          }
        }
        xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar4,uVar5);
        return 1;
      }
      goto LAB_0008f48c;
    }
LAB_0008f30c:
    if (iVar10 < 2) {
      iVar10 = iVar11;
    }
    if (1 < iVar10) {
      uVar4 = xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar4,0);
      iVar11 = *(int *)(param_2 + 0x14);
      iVar10 = *(int *)(param_2 + 0x10);
      *(undefined4 *)(param_1 + 0x4c) = uVar4;
      uVar5 = xmlAutomataNewCounter(*(undefined4 *)(param_1 + 0x40),iVar10 + -1,iVar11 + -1);
      iVar10 = *(int *)(*(int *)(param_2 + 0xc) + 0xc);
      if (iVar10 == 0) {
        uVar6 = *(undefined4 *)(param_1 + 0x4c);
        xmlAutomataNewCountedTrans(*(undefined4 *)(param_1 + 0x40),uVar6,uVar4,uVar5);
        uVar5 = xmlAutomataNewCounterTrans(*(undefined4 *)(param_1 + 0x40),uVar6,0,uVar5);
        *(undefined4 *)(param_1 + 0x4c) = uVar5;
      }
      else {
        bVar12 = true;
        do {
          iVar11 = FUN_0008ef6c(param_1,iVar10);
          iVar10 = *(int *)(iVar10 + 8);
          if (iVar11 != 1) {
            bVar12 = false;
          }
        } while (iVar10 != 0);
        uVar6 = *(undefined4 *)(param_1 + 0x4c);
        xmlAutomataNewCountedTrans(*(undefined4 *)(param_1 + 0x40),uVar6,uVar4,uVar5);
        uVar5 = xmlAutomataNewCounterTrans(*(undefined4 *)(param_1 + 0x40),uVar6,0,uVar5);
        if (*(int *)(param_2 + 0x10) == 0) {
          bVar12 = true;
        }
        *(undefined4 *)(param_1 + 0x4c) = uVar5;
        if (!bVar12) {
          return 0;
        }
      }
      goto LAB_0008f384;
    }
    iVar10 = piVar8[3];
    if (iVar10 == 0) {
      uVar7 = 1;
      uVar5 = uVar4;
    }
    else {
      uVar7 = 1;
      do {
        iVar11 = FUN_0008ef6c(param_1,iVar10);
        iVar10 = *(int *)(iVar10 + 8);
        if (iVar11 != 1) {
          uVar7 = 0;
        }
      } while (iVar10 != 0);
      uVar5 = *(undefined4 *)(param_1 + 0x4c);
    }
  }
  uVar5 = xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar5,0);
  iVar10 = *(int *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x4c) = uVar5;
  if (iVar10 != 0) {
    return uVar7;
  }
LAB_0008f384:
  xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar4,uVar5);
  return 1;
}
