// 功能：实现 _q_animationFinished：处理相关业务逻辑；调用 QStateMachinePrivate::_q_animationFinished、QObject::sender、QMetaObject::cast、QObject::disconnect、FUN_415c81f2，使用字符串 "2finished()"，并访问全局量 LAB_415c3882，根据条件分支处理。
// 名称：_q_animationFinished
// 地址：0x415c37f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::_q_animationFinished() */

void __thiscall QStateMachinePrivate::_q_animationFinished(QStateMachinePrivate *this)

{
  QObject *pQVar1;
  int *piVar2;
  QVariant *pQVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  QHashData *pQVar7;
  QStateMachinePrivate *pQVar8;
  QObject *pQVar9;
  int iVar10;
  QListData *this_00;
  QAbstractState *pQVar11;
  QObject *local_54;
  QAbstractState *local_50;
  undefined1 *local_4c;
  undefined4 local_48 [2];
  undefined4 local_40 [6];
  char local_28;

  pQVar9 = *(QObject **)(this + 4);
  pQVar1 = (QObject *)QObject::sender();
  local_54 = (QObject *)
             QMetaObject::cast((QMetaObject *)&QAbstractAnimation::staticMetaObject,pQVar1);
  QObject::disconnect(local_54,"2finished()",pQVar9,"1_q_animationFinished()");
  piVar2 = (int *)FUN_415c81f2(this + 0xb0,&local_54,0);
  if (*piVar2 != *(int *)(this + 0xb0)) {
    pQVar3 = (QVariant *)
             QMetaObject::cast((QMetaObject *)&QVariantAnimation::staticMetaObject,local_54);
    local_40[0] = 0x80000000;
    local_48[0] = 0;
    QVariantAnimation::setEndValue(pQVar3);
    ::QVariant::~QVariant((QVariant *)local_48);
    if (*(int *)(*(int *)(this + 0xb0) + 0xc) != 0) {
      FUN_415c3354(this + 0xb0,&local_54);
    }
  }
  if (*(int *)(*(int *)(this + 0xac) + 0xc) != 0) {
    FUN_415c70f4(this + 0xac);
    puVar4 = (undefined4 *)FUN_415c7144(this + 0xac,&local_54,0);
    pQVar7 = (QHashData *)*puVar4;
    if (pQVar7 != *(QHashData **)(this + 0xac)) {
      uVar6 = *(undefined4 *)pQVar7;
      pQVar11 = *(QAbstractState **)(pQVar7 + 0xc);
      QHashData::freeNode(*(QHashData **)(this + 0xac),pQVar7);
      *puVar4 = uVar6;
      pQVar7 = *(QHashData **)(this + 0xac);
      *(int *)(pQVar7 + 0xc) = *(int *)(pQVar7 + 0xc) + -1;
      QHashData::hasShrunk(pQVar7);
      goto LAB_415c3882;
    }
  }
  pQVar11 = (QAbstractState *)0x0;
LAB_415c3882:
  local_50 = pQVar11;
  FUN_415c721c((QVariant *)local_48,this + 0xa8,&local_54);
  FUN_415c7e7e((QVariant *)local_48);
  if (local_28 == '\0') {
    local_4c = QListData::shared_null;
    FUN_415c6730((QList *)&local_4c,&local_50);
    pQVar1 = (QObject *)FUN_414d7c6a((QVariant *)local_48);
    unregisterRestorables(this,(QList *)&local_4c,pQVar1,(QByteArray *)local_40);
    FUN_415c64fa((QList *)&local_4c);
  }
  pQVar8 = this + 0xa4;
  FUN_415c72ec(pQVar8);
  piVar2 = (int *)FUN_415c6adc(pQVar8,&local_50,0);
  iVar10 = *piVar2;
  this_00 = (QListData *)(iVar10 + 0xc);
  iVar5 = FUN_414d54e6(this_00,&local_54,0);
  if (-1 < iVar5) {
    if (iVar5 < *(int *)(*(int *)(iVar10 + 0xc) + 0xc) - *(int *)(*(int *)(iVar10 + 0xc) + 8)) {
      FUN_415c7db4(this_00);
      QListData::remove(this_00,iVar5);
    }
  }
  if (*(int *)(*(int *)(iVar10 + 0xc) + 0xc) == *(int *)(*(int *)(iVar10 + 0xc) + 8)) {
    FUN_415c733c(pQVar8,iVar10);
    iVar5 = toStandardState(local_50);
    uVar6 = 0;
    if (iVar5 != 0) {
      uVar6 = *(undefined4 *)(iVar5 + 4);
    }
    FUN_415c89da(uVar6);
  }
  FUN_415c65d6((QVariant *)local_48);
  return;
}
