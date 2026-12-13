// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：columnsAboutToBeMoved
// 地址：0x415daa04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::columnsAboutToBeMoved(QModelIndex const&, int, int, QModelIndex const&, int,
   QAbstractItemModel::QPrivateSignal) */

void QAbstractItemModel::columnsAboutToBeMoved
               (QObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined1 param_6)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  void *local_28;
  undefined4 uStack_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 uStack_18;
  undefined1 *local_14;

  local_14 = &param_6;
  local_28 = (void *)0x0;
  local_20 = &uStack_2c;
  local_1c = &local_30;
  uStack_18 = param_5;
  local_30 = param_4;
  uStack_2c = param_3;
  uStack_24 = param_2;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0x15,&local_28);
  return;
}
