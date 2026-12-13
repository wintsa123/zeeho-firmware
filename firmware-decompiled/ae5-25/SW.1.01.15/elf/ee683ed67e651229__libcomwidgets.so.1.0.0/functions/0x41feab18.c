// 功能：SpSetupSlider：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41feab18
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::mouseReleaseEvent(QMouseEvent*) */

void SpSetupSlider::mouseReleaseEvent(QMouseEvent *param_1)

{
  undefined4 uStack_20;
  QMouseEvent aQStack_19 [5];
  void *pvStack_14;
  QMouseEvent *pQStack_10;
  undefined4 *puStack_c;

  param_1[0x48] = (QMouseEvent)0x0;
  QLabel::setPixmap(*(QPixmap **)(param_1 + 0x30));
  QWidget::update();
  saveDataSig((SpSetupSlider *)param_1);
  uStack_20 = *(undefined4 *)(param_1 + 0x3c);
  aQStack_19[0] = param_1[0x48];
  pvStack_14 = (void *)0x0;
  pQStack_10 = aQStack_19;
  puStack_c = &uStack_20;
  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,2,&pvStack_14);
  return;
}
