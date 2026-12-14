// 功能：实现 terminateActiveAnimations：处理异常、断言或终止执行流程；调用 QStateMachinePrivate::terminateActiveAnimations、FUN_415c72ec、FUN_415c6adc、FUN_414d5780、FUN_414d5570，使用字符串 "2finished()"，并访问全局量 LAB_415c33de，根据条件分支处理。
// 名称：terminateActiveAnimations
// 地址：0x415c33b6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::terminateActiveAnimations(QAbstractState*, QHash<QAbstractState*,
   QList<QPropertyAssignment> > const&) */

void __thiscall
QStateMachinePrivate::terminateActiveAnimations
          (QStateMachinePrivate *this,QAbstractState *param_1,QHash *param_2)

{
  QAbstractAnimation *this_00;
  QObject *pQVar1;
  int *piVar2;
  QVariant *pQVar3;
  Node *pNVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  QObject *pQVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  QHashData *pQVar15;
  bool bVar16;
  int local_90;
  int *local_88;
  QAbstractState *local_64 [2];
  undefined1 *local_5c;
  QObject *local_58;
  undefined1 *local_54;
  undefined *local_50 [2];
  undefined4 local_48 [6];
  char local_30;

  pQVar10 = *(QObject **)(this + 4);
  local_64[0] = param_1;
  if (*(int *)(*(int *)(this + 0xa4) + 0xc) != 0) {
    FUN_415c72ec(this + 0xa4);
    piVar2 = (int *)FUN_415c6adc(this + 0xa4,local_64,0);
    if (*piVar2 != *(int *)(this + 0xa4)) {
      FUN_414d5780(local_50,*piVar2 + 0xc);
      piVar14 = (int *)*piVar2;
      iVar13 = *piVar14;
      FUN_414d5570(piVar14 + 3);
      QHashData::freeNode(*(QHashData **)(this + 0xa4),piVar14);
      *piVar2 = iVar13;
      pQVar15 = *(QHashData **)(this + 0xa4);
      *(int *)(pQVar15 + 0xc) = *(int *)(pQVar15 + 0xc) + -1;
      QHashData::hasShrunk(pQVar15);
      local_5c = local_50[0];
      local_50[0] = QListData::shared_null;
      FUN_414d5570(local_50);
      goto LAB_415c33de;
    }
  }
  local_5c = QListData::shared_null;
LAB_415c33de:
  iVar13 = 0;
  do {
    if (*(int *)(local_5c + 0xc) - *(int *)(local_5c + 8) <= iVar13) {
      FUN_414d5570(&local_5c);
      return;
    }
    local_58 = *(QObject **)(local_5c + (*(int *)(local_5c + 8) + iVar13) * 4 + 0x10);
    QObject::disconnect(local_58,"2finished()",pQVar10,"1_q_animationFinished()");
    if (*(int *)(*(int *)(this + 0xac) + 0xc) != 0) {
      FUN_415c70f4(this + 0xac);
      piVar2 = (int *)FUN_415c7144(this + 0xac,&local_58,0);
      if (*piVar2 != *(int *)(this + 0xac)) {
        do {
          puVar7 = (undefined4 *)*piVar2;
          pQVar15 = (QHashData *)*puVar7;
          if (pQVar15 == *(QHashData **)(this + 0xac)) {
            bVar16 = false;
          }
          else {
            bVar16 = *(int *)(pQVar15 + 8) == puVar7[2];
          }
          QHashData::freeNode(*(QHashData **)(this + 0xac),puVar7);
          *piVar2 = (int)pQVar15;
          pQVar15 = *(QHashData **)(this + 0xac);
          *(int *)(pQVar15 + 0xc) = *(int *)(pQVar15 + 0xc) + -1;
        } while (bVar16);
        QHashData::hasShrunk(pQVar15);
      }
    }
    pQVar1 = local_58;
    do {
      this_00 = (QAbstractAnimation *)pQVar1;
      pQVar1 = (QObject *)QAbstractAnimation::group(this_00);
    } while (pQVar1 != (QObject *)0x0);
    QAbstractAnimation::stop(this_00);
    piVar2 = (int *)FUN_415c81f2(this + 0xb0,&local_58,0);
    if (*piVar2 != *(int *)(this + 0xb0)) {
      pQVar3 = (QVariant *)
               QMetaObject::cast((QMetaObject *)&QVariantAnimation::staticMetaObject,local_58);
      local_48[0] = 0x80000000;
      local_50[0] = (undefined1 *)0x0;
      QVariantAnimation::setEndValue(pQVar3);
      ::QVariant::~QVariant((QVariant *)local_50);
      if (*(int *)(*(int *)(this + 0xb0) + 0xc) != 0) {
        FUN_415c3354(this + 0xb0,&local_58);
      }
    }
    FUN_415c721c((QVariant *)local_50,this + 0xa8,&local_58);
    pNVar4 = (Node *)QHashData::firstNode(*(QHashData **)param_2);
    local_90 = 0;
    for (; *(Node **)param_2 != pNVar4; pNVar4 = (Node *)QHashData::nextNode(pNVar4)) {
      iVar9 = *(int *)(pNVar4 + 0xc);
      iVar8 = *(int *)(iVar9 + 8);
      iVar5 = *(int *)(iVar9 + 0xc);
      local_88 = (int *)(iVar9 + iVar8 * 4 + 0x10);
      for (iVar12 = 0; iVar12 < iVar5 - iVar8; iVar12 = iVar12 + 1) {
        iVar11 = *local_88;
        iVar9 = FUN_414d7c6a(local_50);
        iVar6 = FUN_414d7c6a(iVar11);
        if ((iVar9 == iVar6) && (iVar9 = FUN_414d7b48(iVar11 + 8,local_48), iVar9 != 0)) {
          local_90 = iVar9;
          break;
        }
        local_88 = local_88 + 1;
      }
    }
    if (local_90 == 0) {
      FUN_415c7e7e(local_50);
      if (local_30 == '\0') {
        local_54 = QListData::shared_null;
        FUN_415c6730((QList *)&local_54,local_64);
        pQVar1 = (QObject *)FUN_414d7c6a((QVariant *)local_50);
        unregisterRestorables(this,(QList *)&local_54,pQVar1,(QByteArray *)local_48);
        FUN_415c64fa((QList *)&local_54);
      }
    }
    iVar13 = iVar13 + 1;
    FUN_415c65d6(local_50);
  } while( true );
}
