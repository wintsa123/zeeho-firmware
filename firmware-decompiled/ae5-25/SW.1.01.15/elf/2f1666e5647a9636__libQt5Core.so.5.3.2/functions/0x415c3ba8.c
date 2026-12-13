// 功能：QStateMachinePrivate：初始化 Animations。
// 名称：initializeAnimations
// 地址：0x415c3ba8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::initializeAnimations(QAbstractState*, QList<QAbstractAnimation*> const&,
   QList<QAbstractState*> const&, QHash<QAbstractState*, QList<QPropertyAssignment> >&) */

void __thiscall
QStateMachinePrivate::initializeAnimations
          (QStateMachinePrivate *this,QAbstractState *param_1,QList *param_2,QList *param_3,
          QHash *param_4)

{
  undefined1 *puVar1;
  int *piVar2;
  QListData *this_00;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  QObject *pQVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  void *pvVar13;
  QHashData *pQVar14;
  QByteArray *pQVar15;
  undefined1 *puVar16;
  QStateMachinePrivate *pQVar17;
  QObject *this_01;
  QStateMachinePrivate *pQVar18;
  void **ppvVar19;
  int local_7c;
  int local_78;
  QAbstractState *local_54 [2];
  int local_4c;
  int local_48;
  Connection aCStack_44 [4];
  uint *local_40;
  undefined1 *local_3c;
  uint *local_38;
  undefined1 *local_34;
  uint local_30;

  uVar9 = *(undefined4 *)(this + 4);
  local_54[0] = param_1;
  piVar2 = (int *)FUN_415c688c(param_4,local_54,0);
  if (*piVar2 != *(int *)param_4) {
    this_00 = (QListData *)FUN_415c6a44(param_4,local_54);
    local_7c = 0;
    while( true ) {
      iVar10 = *(int *)param_2;
      if (*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8) <= local_7c) break;
      this_01 = *(QObject **)(iVar10 + (*(int *)(iVar10 + 8) + local_7c) * 4 + 0x10);
      FUN_415c838a(this_00);
      ppvVar19 = (void **)(*(int *)this_00 + 0x10 + *(int *)(*(int *)this_00 + 8) * 4);
      while( true ) {
        FUN_415c838a(this_00);
        local_40 = (uint *)QListData::shared_null;
        if (ppvVar19 == (void **)(*(int *)this_00 + 0x10 + *(int *)(*(int *)this_00 + 0xc) * 4))
        break;
        piVar2 = *ppvVar19;
        local_3c = (undefined1 *)local_40;
        initializeAnimation((QAbstractAnimation *)&local_38,(QPropertyAssignment *)this);
        puVar1 = local_34;
        puVar12 = local_38;
        local_38 = local_40;
        local_40 = puVar12;
        local_34 = local_3c;
        local_3c = puVar1;
        FUN_415c64e6((QAbstractAnimation *)&local_38);
        FUN_414d5780(&local_4c,&local_40);
        if (*(int *)(local_4c + 0xc) == *(int *)(local_4c + 8)) {
          ppvVar19 = ppvVar19 + 1;
        }
        else {
          pQVar18 = this + 0xa8;
          for (local_78 = 0; local_78 < *(int *)(local_4c + 0xc) - *(int *)(local_4c + 8);
              local_78 = local_78 + 1) {
            local_48 = *(int *)(local_4c + (*(int *)(local_4c + 8) + local_78) * 4 + 0x10);
            FUN_415c7188(pQVar18);
            piVar3 = (int *)FUN_415c71d8(pQVar18,&local_48,&local_38);
            pQVar14 = (QHashData *)*piVar3;
            if (pQVar14 == *(QHashData **)(this + 0xa8)) {
              iVar10 = QHashData::willGrow(pQVar14);
              if (iVar10 != 0) {
                piVar3 = (int *)FUN_415c71d8(pQVar18,&local_48,&local_38);
              }
              puVar12 = local_38;
              piVar4 = (int *)QHashData::allocateNode(*(QHashData **)(this + 0xa8),8);
              *piVar4 = *piVar3;
              piVar4[1] = (int)puVar12;
              piVar4[2] = local_48;
              FUN_415c663e(piVar4 + 4,piVar2);
              iVar10 = *(int *)(this + 0xa8);
              *piVar3 = (int)piVar4;
              *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + 1;
            }
            else {
              iVar10 = *piVar2;
              if (iVar10 != *(int *)(pQVar14 + 0x10)) {
                iVar11 = piVar2[1];
                if (iVar10 != 0) {
                  FUN_414d7b82(iVar10);
                }
                if (((*(int *)(pQVar14 + 0x10) != 0) && (iVar5 = FUN_414d552c(), iVar5 == 0)) &&
                   (*(void **)(pQVar14 + 0x10) != (void *)0x0)) {
                  operator_delete(*(void **)(pQVar14 + 0x10));
                }
                *(int *)(pQVar14 + 0x10) = iVar10;
                *(int *)(pQVar14 + 0x14) = iVar11;
              }
              QByteArray::operator=((QByteArray *)(pQVar14 + 0x18),(QByteArray *)(piVar2 + 2));
              ::QVariant::operator=((QVariant *)(pQVar14 + 0x20),(QVariant *)(piVar2 + 4));
              pQVar14[0x30] = *(QHashData *)(piVar2 + 8);
            }
            pQVar17 = this + 0xac;
            FUN_415c70f4(pQVar17);
            piVar3 = (int *)FUN_415c7144(pQVar17,&local_48,&local_38);
            pQVar14 = (QHashData *)*piVar3;
            if (pQVar14 == *(QHashData **)(this + 0xac)) {
              iVar10 = QHashData::willGrow(pQVar14);
              if (iVar10 != 0) {
                piVar3 = (int *)FUN_415c7144(pQVar17,&local_48,&local_38);
              }
              puVar12 = local_38;
              piVar4 = (int *)QHashData::allocateNode(*(QHashData **)(this + 0xac),4);
              iVar10 = *(int *)(this + 0xac);
              *piVar4 = *piVar3;
              piVar4[1] = (int)puVar12;
              piVar4[2] = local_48;
              piVar4[3] = (int)local_54[0];
              iVar11 = *(int *)(iVar10 + 0xc);
              *piVar3 = (int)piVar4;
              *(int *)(iVar10 + 0xc) = iVar11 + 1;
            }
            else {
              *(QAbstractState **)(pQVar14 + 0xc) = local_54[0];
            }
            uVar6 = FUN_415c73cc(this + 0xa4,local_54);
            FUN_414d56f0(uVar6,&local_48);
            QObject::connect((QObject *)aCStack_44,local_48,"2finished()",uVar9,
                             "1_q_animationFinished()",0x80);
            QMetaObject::Connection::~Connection(aCStack_44);
          }
          if (*(int *)(this + 0x90) == 1) {
            pQVar15 = (QByteArray *)(piVar2 + 2);
            pQVar7 = (QObject *)FUN_414d7c6a(piVar2);
            iVar10 = hasRestorable(this,local_54[0],pQVar7,pQVar15);
            if (iVar10 == 0) {
              FUN_414d7c6a(piVar2);
              savedValueForRestorable((QList *)&local_38,(QObject *)this,(QByteArray *)param_3);
              pQVar7 = (QObject *)FUN_414d7c6a(piVar2);
              unregisterRestorables(this,param_3,pQVar7,pQVar15);
              pQVar7 = (QObject *)FUN_414d7c6a(piVar2);
              registerRestorable(this,local_54[0],pQVar7,pQVar15,(QVariant *)&local_38);
              ::QVariant::~QVariant((QVariant *)&local_38);
            }
          }
          puVar12 = *(uint **)this_00;
          if (1 < *puVar12) {
            uVar8 = puVar12[2];
            FUN_415c838a(this_00);
            ppvVar19 = (void **)((int)ppvVar19 +
                                *(int *)this_00 + 0x10 +
                                (*(int *)(*(int *)this_00 + 8) * 4 - (int)(puVar12 + uVar8 + 4)));
          }
          pvVar13 = *ppvVar19;
          if (pvVar13 != (void *)0x0) {
            FUN_415c65d6(pvVar13);
            operator_delete(pvVar13);
          }
          ppvVar19 = (void **)QListData::erase(this_00,ppvVar19);
        }
        pQVar18 = this + 0xb0;
        for (local_78 = 0; puVar1 = local_3c,
            local_78 < *(int *)(local_3c + 0xc) - *(int *)(local_3c + 8); local_78 = local_78 + 1) {
          iVar10 = *(int *)(local_3c + 8) + local_78;
          puVar16 = local_3c + (iVar10 + 4) * 4;
          FUN_415c8238(pQVar18);
          piVar2 = (int *)FUN_415c81f2(pQVar18,puVar16,&local_38);
          if ((QHashData *)*piVar2 == *(QHashData **)(this + 0xb0)) {
            iVar11 = QHashData::willGrow((QHashData *)*piVar2);
            if (iVar11 != 0) {
              piVar2 = (int *)FUN_415c81f2(pQVar18,puVar16,&local_38);
            }
            puVar12 = local_38;
            piVar3 = (int *)QHashData::allocateNode(*(QHashData **)(this + 0xb0),4);
            iVar11 = *(int *)(this + 0xb0);
            *piVar3 = *piVar2;
            piVar3[1] = (int)puVar12;
            piVar3[2] = *(int *)(puVar1 + (iVar10 + 4) * 4);
            iVar10 = *(int *)(iVar11 + 0xc);
            *piVar2 = (int)piVar3;
            *(int *)(iVar11 + 0xc) = iVar10 + 1;
          }
        }
        FUN_414d5570(&local_4c);
        FUN_415c64e6(&local_40);
      }
      local_38 = (uint *)QArrayData::shared_null;
      qt_qFindChildren_helper
                (this_01,(QVariantAnimation *)&local_38,&QVariantAnimation::staticMetaObject,
                 (QListData *)&local_40,1);
      FUN_414d7bdc((QVariantAnimation *)&local_38);
      iVar10 = QMetaObject::cast((QMetaObject *)&QVariantAnimation::staticMetaObject,this_01);
      if (iVar10 != 0) {
        if (*local_40 < 2) {
          piVar2 = (int *)QListData::append((QListData *)&local_40);
          *piVar2 = iVar10;
        }
        else {
          piVar2 = (int *)FUN_415c7464((QListData *)&local_40,0x7fffffff,1);
          *piVar2 = iVar10;
        }
      }
      for (iVar10 = 0; iVar10 < (int)(local_40[3] - local_40[2]); iVar10 = iVar10 + 1) {
        QVariantAnimation::endValue((QVariantAnimation *)&local_38);
        uVar8 = local_30 & 0x3fffffff;
        ::QVariant::~QVariant((QVariant *)&local_38);
        if (uVar8 != 0) {
          iVar10 = QAbstractAnimation::state((QAbstractAnimation *)this_01);
          if (iVar10 == 2) {
            QAbstractAnimation::stop((QAbstractAnimation *)this_01);
          }
          QAbstractAnimation::start((QAbstractAnimation *)this_01,0);
          break;
        }
      }
      if (*(int *)(*(int *)this_00 + 0xc) == *(int *)(*(int *)this_00 + 8)) {
        FUN_415c68d0(param_4,local_54);
        FUN_415c6552(&local_40);
        return;
      }
      FUN_415c6552(&local_40);
      local_7c = local_7c + 1;
    }
  }
  return;
}
