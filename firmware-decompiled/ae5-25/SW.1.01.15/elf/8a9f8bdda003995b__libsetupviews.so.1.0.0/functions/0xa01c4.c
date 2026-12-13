// 功能：OnoffBtn：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0xa01c4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* smartPhone::OnoffBtn::mouseReleaseEvent(QMouseEvent*) */

void smartPhone::OnoffBtn::mouseReleaseEvent(QMouseEvent *param_1)

{
  undefined1 uStack_11;
  void *pvStack_10;
  undefined1 *puStack_c;

  if (param_1[0x19] == (QMouseEvent)0x0) {
    param_1[0x18] = (QMouseEvent)((byte)param_1[0x18] ^ 1);
    QWidget::update();
    puStack_c = &uStack_11;
    pvStack_10 = (void *)0x0;
    QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,0,&pvStack_10);
    return;
  }
  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
