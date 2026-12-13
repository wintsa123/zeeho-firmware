// 功能：发出 QWidgetTextControl 的 modificationChanged 信号。
// 名称：modificationChanged
// 地址：0x4190913c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::modificationChanged(bool) */

void QWidgetTextControl::modificationChanged(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0xf,&local_10);
  return;
}
