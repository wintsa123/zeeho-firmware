// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsItem::isWindow、QGraphicsWidget::testAttribute、QEvent::QEvent、QCoreApplication::sendEvent、QEvent::~QEvent，操作全局量 LAB_419808dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41980872
// 地址：0x41980872
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980872(int param_1,QPalette *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  QGraphicsItem *this;
  QObject *pQVar7;
  int iVar8;
  QPalette *pQStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  pQVar7 = *(QObject **)(param_1 + 0xb4);
  if (pQVar7 != (QObject *)0x0) {
    pQVar7 = pQVar7 + -8;
  }
  iVar8 = param_1;
  pQStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  QPalette::operator=((QPalette *)(param_1 + 0xc0),param_2);
  iVar1 = QGraphicsItem::isWindow((QGraphicsItem *)(pQVar7 + 8));
  if ((iVar1 != 0) && (iVar1 = QGraphicsWidget::testAttribute(pQVar7,0x50), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 200) = 0;
  }
  uVar3 = *(uint *)(param_2 + 4);
  iVar1 = 0;
  uVar5 = *(uint *)(param_1 + 200);
  do {
    iVar6 = *(int *)(param_1 + 0x44);
    iVar4 = *(int *)(iVar6 + 8);
    if (*(int *)(iVar6 + 0xc) - iVar4 <= iVar1) {
      QEvent::QEvent((QEvent *)&pQStack_24,0x27,iVar4,iVar6,iVar8);
      QCoreApplication::sendEvent(pQVar7,(QEvent *)&pQStack_24);
      QEvent::~QEvent((QEvent *)&pQStack_24);
      return;
    }
    this = *(QGraphicsItem **)(iVar6 + (iVar4 + iVar1) * 4 + 0x10);
    iVar4 = QGraphicsItem::isWidget(this);
    if (iVar4 == 0) {
      piVar2 = *(int **)(this + 4);
LAB_419808dc:
      (**(code **)(*piVar2 + 0x18))(piVar2,uVar5 | uVar3 >> 4);
    }
    else {
      if (this != (QGraphicsItem *)0x0) {
        this = this + -8;
      }
      iVar4 = QGraphicsItem::isWindow(this + 8);
      if ((iVar4 == 0) || (iVar4 = QGraphicsWidget::testAttribute(this,0x50), iVar4 != 0)) {
        piVar2 = *(int **)(this + 0xc);
        goto LAB_419808dc;
      }
    }
    iVar1 = iVar1 + 1;
  } while( true );
}
