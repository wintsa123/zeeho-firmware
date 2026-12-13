// 功能：QSlider：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x418f2b30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSlider::mouseReleaseEvent(QMouseEvent*) */

void __thiscall QSlider::mouseReleaseEvent(QSlider *this,QMouseEvent *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  QRect aQStack_90 [16];
  QStyleOptionSlider aQStack_80 [48];
  int local_50;

  iVar2 = *(int *)(this + 4);
  iVar3 = *(int *)(iVar2 + 0x134);
  if ((iVar3 == 0) || (*(int *)(param_1 + 0x30) != 0)) {
    param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb);
  }
  else {
    param_1[10] = (QMouseEvent)((byte)param_1[10] | 4);
    *(undefined4 *)(iVar2 + 0x134) = 0;
    QAbstractSlider::setRepeatAction((QAbstractSlider *)this,0,500,0x32);
    if (iVar3 == 2) {
      QAbstractSlider::setSliderDown(SUB41(this,0));
    }
    QStyleOptionSlider::QStyleOptionSlider(aQStack_80);
    initStyleOption(this,aQStack_80);
    local_50 = iVar3;
    piVar1 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar1 + 0x6c))(aQStack_90,piVar1,3,aQStack_80,iVar3,this);
    QWidget::update((QWidget *)this,aQStack_90);
    QStyleOption::~QStyleOption((QStyleOption *)aQStack_80);
  }
  return;
}
