// 功能：发出 QAbstractItemModel 的 headerDataChanged 信号。
// 名称：headerDataChanged
// 地址：0x415da6e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::headerDataChanged(Qt::Orientation, int, int) */

void __thiscall
QAbstractItemModel::headerDataChanged
          (QAbstractItemModel *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  void *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;

  local_18 = (void *)0x0;
  local_14 = &uStack_1c;
  local_10 = &local_20;
  local_c = &local_24;
  local_24 = param_4;
  local_20 = param_3;
  uStack_1c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_18);
  return;
}
