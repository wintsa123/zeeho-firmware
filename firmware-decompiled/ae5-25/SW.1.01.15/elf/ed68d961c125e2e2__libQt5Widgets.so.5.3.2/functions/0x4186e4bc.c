// 功能：QActionGroup：添加 Action。
// 名称：addAction
// 地址：0x4186e4bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionGroup::addAction(QAction*) */

void QActionGroup::addAction(QAction *param_1)

{
  int iVar1;
  QAction *pQVar2;
  undefined4 *puVar3;
  QAction *in_r1;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  Connection aCStack_1c [4];

  iVar6 = *(int *)(param_1 + 4);
  puVar4 = *(uint **)(iVar6 + 0x40);
  puVar5 = puVar4 + puVar4[3] + 4;
  do {
    if (puVar4 + puVar4[2] + 4 == puVar5) {
      if (*puVar4 < 2) {
        puVar3 = (undefined4 *)QListData::append();
        *puVar3 = in_r1;
      }
      else {
        puVar3 = (undefined4 *)FUN_4186e9e2(iVar6 + 0x40,0x7fffffff,1,*puVar4,param_1);
        *puVar3 = in_r1;
      }
      QObject::connect(aCStack_1c);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c);
      QMetaObject::Connection::~Connection(aCStack_1c);
      break;
    }
    puVar5 = puVar5 + -1;
  } while ((QAction *)*puVar5 != in_r1);
  if ((*(byte *)(*(int *)(in_r1 + 4) + 0x80) & 2) == 0) {
    QAction::setEnabled(in_r1,SUB41((*(byte *)(iVar6 + 0x4c) & 3) >> 1,0));
    *(byte *)(*(int *)(in_r1 + 4) + 0x80) = *(byte *)(*(int *)(in_r1 + 4) + 0x80) & 0xfd;
  }
  if ((*(byte *)(*(int *)(in_r1 + 4) + 0x80) & 8) == 0) {
    QAction::setVisible(in_r1,SUB41((*(byte *)(iVar6 + 0x4c) & 7) >> 2,0));
    *(byte *)(*(int *)(in_r1 + 4) + 0x80) = *(byte *)(*(int *)(in_r1 + 4) + 0x80) & 0xf7;
  }
  iVar1 = QAction::isChecked(in_r1);
  if (iVar1 != 0) {
    FUN_4186e10c(iVar6 + 0x44);
  }
  pQVar2 = (QAction *)FUN_4186e0fe(*(int *)(in_r1 + 4) + 0x40);
  if (param_1 != pQVar2) {
    if (pQVar2 != (QAction *)0x0) {
      removeAction(pQVar2);
    }
    FUN_4186e10c(*(int *)(in_r1 + 4) + 0x40,param_1);
  }
  return;
}
