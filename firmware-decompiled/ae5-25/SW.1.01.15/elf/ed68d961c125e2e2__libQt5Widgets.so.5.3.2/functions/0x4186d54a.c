// 功能：析构 QAction 对象。
// 名称：~QAction
// 地址：0x4186d54a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::~QAction() */

QAction * __thiscall QAction::~QAction(QAction *this)

{
  QAction *pQVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a28354;
  iVar2 = *(int *)(*(int *)(iVar3 + 0x8c) + 0xc) - *(int *)(*(int *)(iVar3 + 0x8c) + 8);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    QWidget::removeAction
              (*(QWidget **)
                (*(int *)(iVar3 + 0x8c) + (*(int *)(*(int *)(iVar3 + 0x8c) + 8) + iVar2) * 4 + 0x10)
               ,this);
  }
  iVar2 = *(int *)(*(int *)(iVar3 + 0x90) + 0xc) - *(int *)(*(int *)(iVar3 + 0x90) + 8);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    QGraphicsWidget::removeAction
              (*(QGraphicsWidget **)
                (*(int *)(iVar3 + 0x90) + (*(int *)(*(int *)(iVar3 + 0x90) + 8) + iVar2) * 4 + 0x10)
               ,this);
  }
  pQVar1 = (QAction *)FUN_4186e0fe(iVar3 + 0x40);
  if (pQVar1 != (QAction *)0x0) {
    QActionGroup::removeAction(pQVar1);
  }
  QObject::~QObject((QObject *)this);
  return this;
}
