// 功能：发出 ComListView 的 valueChangeSig 信号。
// 名称：valueChangeSig
// 地址：0x41ead590
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::valueChangeSig(QString, int) */

void ComListView::valueChangeSig(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,3,&local_14);
  return;
}
