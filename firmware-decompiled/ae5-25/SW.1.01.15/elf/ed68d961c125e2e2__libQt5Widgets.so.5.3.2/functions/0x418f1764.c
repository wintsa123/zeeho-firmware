// 功能：实现 moveEvent：复制、移动或整理数据；调用 QRubberBand::moveEvent、QStyleHintReturnMask::QStyleHintReturnMask、QStyleOptionRubberBand::QStyleOptionRubberBand、initStyleOption、QWidget::style，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：moveEvent
// 地址：0x418f1764
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRubberBand::moveEvent(QMoveEvent*) */

void QRubberBand::moveEvent(QMoveEvent *param_1)

{
  int *piVar1;
  int iVar2;
  QRubberBand *this;
  QStyleHintReturnMask aQStack_5c [8];
  QRegion aQStack_54 [4];
  QStyleOptionRubberBand aQStack_50 [60];

  this = *(QRubberBand **)(*(int *)(param_1 + 4) + 4);
  QStyleHintReturnMask::QStyleHintReturnMask(aQStack_5c);
  QStyleOptionRubberBand::QStyleOptionRubberBand(aQStack_50);
  initStyleOption(this,aQStack_50);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x36,aQStack_50,this,aQStack_5c);
  if (iVar2 == 0) {
    QWidget::clearMask();
  }
  else {
    QWidget::setMask((QWidget *)this,aQStack_54);
  }
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_50);
  QStyleHintReturnMask::~QStyleHintReturnMask(aQStack_5c);
  return;
}
