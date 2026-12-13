// 功能：QGestureRecognizer：注销 Recognizer。
// 名称：unregisterRecognizer
// 地址：0x4188db46
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QGestureRecognizer::unregisterRecognizer(Qt::GestureType) */

void QGestureRecognizer::unregisterRecognizer(uint param_1)

{
  int iVar1;
  int iVar2;
  Node *pNVar3;
  Data *pDVar4;
  int iVar5;
  int *piVar6;
  QHashData *pQVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  QMapNodeBase *pQVar12;
  uint local_54 [2];
  undefined4 *local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_34;
  int *local_30;

  iVar1 = FUN_4186f200();
  local_4c = &QListData::shared_null;
  local_54[0] = param_1;
  iVar2 = FUN_4188fc3c(*(undefined4 *)(iVar1 + 8),local_54);
  if (iVar2 != 0) {
    do {
      FUN_418904fc(&local_4c,iVar2 + 0x10);
      iVar2 = QMapNodeBase::nextNode();
      if (iVar2 == *(int *)(iVar1 + 8) + 8) break;
    } while (*(uint *)(iVar2 + 0xc) <= local_54[0]);
  }
  while( true ) {
    FUN_41890baa(iVar1 + 8);
    pQVar12 = *(QMapNodeBase **)(iVar1 + 8);
    iVar2 = FUN_4188fc3c(pQVar12,local_54);
    if (iVar2 == 0) break;
    puVar10 = *(undefined4 **)(iVar2 + 0x10);
    QMapDataBase::freeNodeAndRebalance(pQVar12);
    if (puVar10 == (undefined4 *)0x0) break;
    local_3c = puVar10;
    piVar6 = (int *)FUN_4188fbf8(iVar1 + 0x2c,&local_3c,0);
    if (*piVar6 == *(int *)(iVar1 + 0x2c)) {
      local_38 = &QHashData::shared_null;
      FUN_418905ee(iVar1 + 0x2c,&local_3c,&local_38);
      FUN_4188fa1c(&local_38);
    }
  }
  iVar2 = iVar1 + 0x1c;
  local_3c = &QListData::shared_null;
  if (__QTextEngine < *(int *)(*(int *)(iVar1 + 0x1c) + 0xc)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)&local_3c);
    }
    else {
      iVar11 = _QTextDocumentFragment * 4;
      pDVar4 = (Data *)QListData::detach((int)&local_3c);
      FUN_4188db82(local_3c + local_3c[2] + 4,local_3c + local_3c[3] + 4,
                   QPen::operator_cast_to_QVariant + iVar11);
      iVar11 = FUN_4186e0b6(pDVar4);
      if (iVar11 == 0) {
        QListData::dispose(pDVar4);
      }
    }
  }
  for (pNVar3 = (Node *)QHashData::firstNode(*(QHashData **)(iVar1 + 0x1c));
      *(Node **)(iVar1 + 0x1c) != pNVar3; pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
    FUN_41874390(&local_3c,pNVar3 + 8);
  }
  iVar11 = iVar1 + 0x30;
  FUN_4188cc0c(&local_38,&local_3c);
  FUN_41873dbe(&local_3c);
  do {
    iVar5 = FUN_4188fad0(&local_38);
    if (iVar5 == 0) {
      FUN_41873dbe(&local_38);
      if (*(int *)(*(int *)(iVar1 + 0x18) + 0xc) != 0) {
        iVar11 = *(int *)(*(int *)(iVar1 + 0x18) + 0x14);
        while (iVar11 != *(int *)(iVar1 + 0x18) + 8) {
          if (*(uint *)(iVar11 + 0x10) == local_54[0]) {
            FUN_4188cc0c(&local_38,iVar11 + 0x14);
            iVar11 = iVar1 + 0x2c;
            while (iVar5 = FUN_4188fad0(&local_38), iVar5 != 0) {
              local_48 = *local_30;
              for (; local_34 != 0; local_34 = local_34 + -1) {
                local_44 = FUN_4188fcf8(iVar2,&local_48);
                if (local_44 != 0) {
                  FUN_4188fd68(iVar2,&local_48);
                  FUN_4188fc64(iVar11);
                  piVar6 = (int *)FUN_4188fbf8(iVar11,&local_44,&local_40);
                  pQVar7 = (QHashData *)*piVar6;
                  if (pQVar7 == *(QHashData **)(iVar1 + 0x2c)) {
                    iVar5 = QHashData::willGrow(pQVar7);
                    if (iVar5 != 0) {
                      piVar6 = (int *)FUN_4188fbf8(iVar11,&local_44,&local_40);
                    }
                    iVar5 = local_40;
                    local_3c = &QHashData::shared_null;
                    piVar9 = (int *)QHashData::allocateNode(*(int *)(iVar1 + 0x2c));
                    iVar8 = *piVar6;
                    piVar9[1] = iVar5;
                    *piVar9 = iVar8;
                    piVar9[2] = local_44;
                    pQVar7 = (QHashData *)(piVar9 + 3);
                    FUN_41890570(pQVar7,&local_3c);
                    iVar5 = *(int *)(iVar1 + 0x2c);
                    *piVar6 = (int)piVar9;
                    *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
                    FUN_4188fa1c(&local_3c);
                  }
                  else {
                    pQVar7 = pQVar7 + 0xc;
                  }
                  FUN_418908e0(&local_3c,pQVar7,&local_48);
                }
              }
              local_30 = local_30 + 1;
            }
            FUN_41873dbe(&local_38);
          }
          iVar11 = QMapNodeBase::nextNode();
        }
      }
      FUN_4188fab4(&local_4c);
      return;
    }
    local_40 = *local_30;
    for (; local_34 != 0; local_34 = local_34 + -1) {
      iVar5 = FUN_4188fcf8(iVar2,&local_40);
      piVar6 = local_4c + local_4c[3] + 4;
      do {
        if (local_4c + local_4c[2] + 4 == piVar6) goto LAB_4188e722;
        piVar6 = piVar6 + -1;
      } while (iVar5 != *piVar6);
      FUN_4188fd18(iVar11);
      piVar6 = (int *)FUN_4188fcb4(iVar11,&local_40,&local_3c);
      pQVar7 = (QHashData *)*piVar6;
      if (pQVar7 == *(QHashData **)(iVar1 + 0x30)) {
        iVar8 = QHashData::willGrow(pQVar7);
        if (iVar8 != 0) {
          piVar6 = (int *)FUN_4188fcb4(iVar11,&local_40,&local_3c);
        }
        puVar10 = local_3c;
        piVar9 = (int *)QHashData::allocateNode(*(int *)(iVar1 + 0x30));
        *piVar9 = *piVar6;
        piVar9[1] = (int)puVar10;
        iVar8 = *(int *)(iVar1 + 0x30);
        piVar9[2] = local_40;
        piVar9[3] = iVar5;
        iVar5 = *(int *)(iVar8 + 0xc);
        *piVar6 = (int)piVar9;
        *(int *)(iVar8 + 0xc) = iVar5 + 1;
      }
      else {
        *(int *)(pQVar7 + 0xc) = iVar5;
      }
LAB_4188e722:
    }
    local_30 = local_30 + 1;
  } while( true );
}
