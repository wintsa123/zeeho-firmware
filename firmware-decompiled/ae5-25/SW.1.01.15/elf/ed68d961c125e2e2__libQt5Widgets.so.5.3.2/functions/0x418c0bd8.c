// 功能：QAbstractSlider：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x418c0bd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::keyPressEvent(QKeyEvent*) */

void QAbstractSlider::keyPressEvent(QKeyEvent *param_1)

{
  int in_r1;

  switch(*(undefined4 *)(in_r1 + 0x18)) {
  case 0x1000010:
    break;
  case 0x1000011:
    break;
  case 0x1000012:
    QWidget::layoutDirection();
    break;
  case 0x1000013:
    break;
  case 0x1000014:
    QWidget::layoutDirection();
    break;
  case 0x1000015:
    break;
  case 0x1000016:
    break;
  case 0x1000017:
    break;
  default:
    *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) & 0xfb;
    return;
  }
  triggerAction((QAbstractSlider *)param_1);
  return;
}
