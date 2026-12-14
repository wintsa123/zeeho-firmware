// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBasicTimer::start、FUN_418c5334、QLabel::setText、FUN_4186e0ca、QWidget::setGeometry，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c53fc
// 地址：0x418c53fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c53fc(int param_1)

{
  QPalette *pQVar1;
  QWidget *this;
  undefined4 uVar2;
  QString *pQVar3;
  int iVar4;
  int local_38;
  int iStack_34;
  QPalette aQStack_30 [8];
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;

  if (*(int *)(param_1 + 0x18) != 0) {
    QBasicTimer::start(param_1 + 0x10,*(QObject **)(param_1 + 0x1c));
    pQVar3 = *(QString **)(param_1 + 8);
    FUN_418c5334((QRect *)&local_28,*(undefined4 *)(param_1 + 0x14));
    QLabel::setText(pQVar3);
    FUN_4186e0ca((QRect *)&local_28);
    (**(code **)(**(int **)(param_1 + 0xc) + 0x38))(&local_38);
    iVar4 = *(int *)(*(int *)(param_1 + 0x18) + 0x14);
    local_28 = (((*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10)) + 1) - local_38) / 2;
    iStack_24 = (((*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14)) + 1) - iStack_34) / 2;
    local_1c = iStack_24 + iStack_34 + -1;
    local_20 = local_28 + local_38 + -1;
    QWidget::setGeometry(*(QWidget **)(param_1 + 0xc),(QRect *)&local_28);
    pQVar1 = (QPalette *)QWidget::palette(*(QWidget **)(param_1 + 0xc));
    QPalette::QPalette(aQStack_30,pQVar1);
    this = (QWidget *)QWidget::window(*(QWidget **)(param_1 + 0xc));
    uVar2 = QWidget::palette(this);
    uVar2 = QPalette::brush(uVar2,4,10);
    QPalette::setBrush(aQStack_30,5,10,uVar2);
    QWidget::setPalette(*(QPalette **)(param_1 + 0xc));
    QWidget::raise(*(QWidget **)(param_1 + 0xc));
    QWidget::show(*(QWidget **)(param_1 + 0xc));
    QPalette::~QPalette(aQStack_30);
  }
  return;
}
