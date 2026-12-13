// 功能：QAbstractItemDelegate：关闭 Editor。
// 名称：closeEditor
// 地址：0x419966cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemDelegate::closeEditor(QWidget*, QAbstractItemDelegate::EndEditHint) */

void __thiscall
QAbstractItemDelegate::closeEditor
          (QAbstractItemDelegate *this,undefined4 param_1,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 auStack_1c [2];
  void *local_14;
  undefined4 *local_10;
  undefined4 *local_c;

  local_14 = (void *)0x0;
  local_10 = auStack_1c;
  local_c = &local_20;
  local_20 = param_3;
  auStack_1c[0] = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_14);
  return;
}
