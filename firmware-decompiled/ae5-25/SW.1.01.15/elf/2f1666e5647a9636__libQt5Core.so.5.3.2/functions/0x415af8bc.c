// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSignalMapper::mapped、QObject::sender、FUN_415afaf8、FUN_415afb48、QHashData::freeNode，操作全局量 LAB_415af7b0、LAB_415af7d2，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_415af8bc
// 地址：0x415af8bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415af8bc(QSignalMapper *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  QWidget *pQVar2;
  QObject *pQVar3;
  undefined4 extraout_r2;
  undefined4 *puVar4;
  undefined4 *extraout_r3;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  QHashData *pQVar8;
  int *piVar9;
  bool bVar10;
  QSignalMapper *pQVar11;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *apuStack_1c [2];

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar4 = (undefined4 *)*param_4;
      puVar5 = (undefined4 *)param_4[1];
      if (((code *)*puVar5 == QSignalMapper::mapped) && (puVar5[1] == 0)) {
        *puVar4 = 0;
      }
      if (((code *)*puVar5 == QSignalMapper::mapped) && (puVar5[1] == 0)) {
        *puVar4 = 1;
      }
      if (((code *)*puVar5 == QSignalMapper::mapped) && (puVar5[1] == 0)) {
        *puVar4 = 2;
      }
      if (((code *)*puVar5 == QSignalMapper::mapped) && (puVar5[1] == 0)) {
        *puVar4 = 3;
      }
    }
switchD_415af8ca_default:
    return;
  }
  switch(param_3) {
  case 0:
    QSignalMapper::mapped(param_1,*(int *)param_4[1]);
    return;
  case 1:
    QSignalMapper::mapped(param_1,(QString *)param_4[1]);
    return;
  case 2:
    QSignalMapper::mapped(param_1,*(QWidget **)param_4[1]);
    return;
  case 3:
    QSignalMapper::mapped(param_1,*(QObject **)param_4[1]);
    return;
  case 4:
    uStack_24 = QObject::sender();
    param_3 = extraout_r2;
    apuStack_1c[0] = extraout_r3;
    break;
  case 5:
    apuStack_1c[0] = (undefined4 *)param_4[1];
    uStack_24 = *apuStack_1c[0];
    break;
  case 6:
    iVar7 = *(int *)(*(int *)(param_1 + 4) + 4);
    apuStack_1c[0] = (undefined4 *)QObject::sender();
    iVar6 = *(int *)(iVar7 + 4);
    iStack_20 = iVar7;
    if (*(int *)(*(int *)(iVar6 + 0x40) + 0xc) != 0) {
      FUN_415afaf8(iVar6 + 0x40);
      piVar1 = (int *)FUN_415afb48(iVar6 + 0x40,apuStack_1c,0);
      if (*piVar1 != *(int *)(iVar6 + 0x40)) {
        do {
          puVar4 = (undefined4 *)*piVar1;
          pQVar8 = (QHashData *)*puVar4;
          if (pQVar8 == *(QHashData **)(iVar6 + 0x40)) {
            bVar10 = false;
          }
          else {
            bVar10 = *(int *)(pQVar8 + 8) == puVar4[2];
          }
          QHashData::freeNode(*(QHashData **)(iVar6 + 0x40),puVar4);
          *piVar1 = (int)pQVar8;
          pQVar8 = *(QHashData **)(iVar6 + 0x40);
          *(int *)(pQVar8 + 0xc) = *(int *)(pQVar8 + 0xc) + -1;
        } while (bVar10);
        QHashData::hasShrunk(pQVar8);
      }
    }
    if (*(int *)(*(int *)(iVar6 + 0x44) + 0xc) != 0) {
      FUN_415afb8c(iVar6 + 0x44);
      piVar1 = (int *)FUN_415afbdc(iVar6 + 0x44,apuStack_1c,0);
      if (*piVar1 != *(int *)(iVar6 + 0x44)) {
        do {
          piVar9 = (int *)*piVar1;
          iVar7 = *piVar9;
          if (iVar7 == *(int *)(iVar6 + 0x44)) {
            bVar10 = false;
          }
          else {
            bVar10 = *(int *)(iVar7 + 8) == piVar9[2];
          }
          FUN_414d7bdc(piVar9 + 3);
          QHashData::freeNode(*(QHashData **)(iVar6 + 0x44),piVar9);
          *piVar1 = iVar7;
          pQVar8 = *(QHashData **)(iVar6 + 0x44);
          *(int *)(pQVar8 + 0xc) = *(int *)(pQVar8 + 0xc) + -1;
        } while (bVar10);
        QHashData::hasShrunk(pQVar8);
      }
    }
    if (*(int *)(*(int *)(iVar6 + 0x48) + 0xc) != 0) {
      FUN_415afc98(iVar6 + 0x48);
      piVar1 = (int *)FUN_415afce8(iVar6 + 0x48,apuStack_1c,0);
      if (*piVar1 != *(int *)(iVar6 + 0x48)) {
        do {
          puVar4 = (undefined4 *)*piVar1;
          pQVar8 = (QHashData *)*puVar4;
          if (pQVar8 == *(QHashData **)(iVar6 + 0x48)) {
            bVar10 = false;
          }
          else {
            bVar10 = *(int *)(pQVar8 + 8) == puVar4[2];
          }
          QHashData::freeNode(*(QHashData **)(iVar6 + 0x48),puVar4);
          *piVar1 = (int)pQVar8;
          pQVar8 = *(QHashData **)(iVar6 + 0x48);
          *(int *)(pQVar8 + 0xc) = *(int *)(pQVar8 + 0xc) + -1;
        } while (bVar10);
        QHashData::hasShrunk(pQVar8);
      }
    }
    if (*(int *)(*(int *)(iVar6 + 0x4c) + 0xc) != 0) {
      FUN_415afd2c(iVar6 + 0x4c);
      piVar1 = (int *)FUN_415afd7c(iVar6 + 0x4c,apuStack_1c,0);
      if (*piVar1 != *(int *)(iVar6 + 0x4c)) {
        do {
          puVar4 = (undefined4 *)*piVar1;
          pQVar8 = (QHashData *)*puVar4;
          if (pQVar8 == *(QHashData **)(iVar6 + 0x4c)) {
            bVar10 = false;
          }
          else {
            bVar10 = *(int *)(pQVar8 + 8) == puVar4[2];
          }
          QHashData::freeNode(*(QHashData **)(iVar6 + 0x4c),puVar4);
          *piVar1 = (int)pQVar8;
          pQVar8 = *(QHashData **)(iVar6 + 0x4c);
          *(int *)(pQVar8 + 0xc) = *(int *)(pQVar8 + 0xc) + -1;
        } while (bVar10);
        QHashData::hasShrunk(pQVar8);
      }
    }
    return;
  default:
    goto switchD_415af8ca_default;
  }
  iVar6 = *(int *)(param_1 + 4);
  pQVar11 = param_1;
  iStack_20 = param_3;
  piVar1 = (int *)FUN_415afb48(iVar6 + 0x40,&uStack_24,0,apuStack_1c[0],param_1);
  if (*piVar1 != *(int *)(iVar6 + 0x40)) {
    iVar7 = *(int *)(*(int *)(iVar6 + 0x40) + 0xc);
    if (iVar7 == 0) {
LAB_415af7b0:
      iVar7 = 0;
    }
    else {
      piVar1 = (int *)FUN_415afb48(iVar6 + 0x40,&uStack_24,0,iVar7,pQVar11);
      if (*piVar1 == *(int *)(iVar6 + 0x40)) goto LAB_415af7b0;
      iVar7 = *(int *)(*piVar1 + 0xc);
    }
    QSignalMapper::mapped(param_1,iVar7);
  }
  piVar1 = (int *)FUN_415afbdc(iVar6 + 0x44,&uStack_24,0);
  if (*piVar1 != *(int *)(iVar6 + 0x44)) {
    if (*(int *)(*(int *)(iVar6 + 0x44) + 0xc) == 0) {
LAB_415af7d2:
      apuStack_1c[0] = (undefined4 *)QArrayData::shared_null;
    }
    else {
      piVar1 = (int *)FUN_415afbdc(iVar6 + 0x44,&uStack_24,0);
      if (*piVar1 == *(int *)(iVar6 + 0x44)) goto LAB_415af7d2;
      apuStack_1c[0] = *(undefined4 **)(*piVar1 + 0xc);
      FUN_414d5462();
    }
    QSignalMapper::mapped(param_1,(QString *)apuStack_1c);
    FUN_414d7bdc((QString *)apuStack_1c);
  }
  piVar1 = (int *)FUN_415afce8(iVar6 + 0x48,&uStack_24,0);
  if (*piVar1 != *(int *)(iVar6 + 0x48)) {
    if (*(int *)(*(int *)(iVar6 + 0x48) + 0xc) == 0) {
LAB_415af838:
      pQVar2 = (QWidget *)0x0;
    }
    else {
      piVar1 = (int *)FUN_415afce8(iVar6 + 0x48,&uStack_24,0);
      if (*piVar1 == *(int *)(iVar6 + 0x48)) goto LAB_415af838;
      pQVar2 = *(QWidget **)(*piVar1 + 0xc);
    }
    QSignalMapper::mapped(param_1,pQVar2);
  }
  piVar1 = (int *)FUN_415afd7c(iVar6 + 0x4c,&uStack_24,0);
  if (*piVar1 == *(int *)(iVar6 + 0x4c)) {
    return;
  }
  if (*(int *)(*(int *)(iVar6 + 0x4c) + 0xc) != 0) {
    piVar1 = (int *)FUN_415afd7c(iVar6 + 0x4c,&uStack_24,0);
    if (*piVar1 != *(int *)(iVar6 + 0x4c)) {
      pQVar3 = *(QObject **)(*piVar1 + 0xc);
      goto LAB_415af85c;
    }
  }
  pQVar3 = (QObject *)0x0;
LAB_415af85c:
  QSignalMapper::mapped(param_1,pQVar3);
  return;
}
