// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：itemClicked
// 地址：0xa7540
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::itemClicked(QModelIndex, QVariant) */

void SmartPhoneListView::itemClicked
               (QObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  void *local_24;
  undefined4 *puStack_20;
  undefined4 local_1c;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  puStack_20 = &local_c;
  local_24 = (void *)0x0;
  local_1c = param_6;
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0,&local_24);
  return;
}
