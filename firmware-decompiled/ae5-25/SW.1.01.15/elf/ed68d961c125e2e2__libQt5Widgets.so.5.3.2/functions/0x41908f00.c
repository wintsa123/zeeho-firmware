// 功能：调用 QMetaObject::activate 触发 Qt 信号分发。
// 名称：FUN_41908f00
// 地址：0x41908f00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41908f00(void)

{
  int unaff_r6;
  int unaff_r7;
  undefined1 uStack_25;
  void *pvStack_24;
  undefined1 *puStack_20;

  pvStack_24 = (void *)0x0;
  puStack_20 = &uStack_25;
  QMetaObject::activate
            ((QObject *)(int)*(short *)(unaff_r6 + unaff_r7),
             (QMetaObject *)&QWidgetTextControl::staticMetaObject,1,&pvStack_24);
  return;
}
