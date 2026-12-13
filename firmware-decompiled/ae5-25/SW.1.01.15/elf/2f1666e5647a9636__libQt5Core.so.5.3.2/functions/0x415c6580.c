// 功能：QObject：查找 Children。
// 名称：findChildren<QSignalTransition*>
// 地址：0x415c6580
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QList<QSignalTransition*> QObject::findChildren<QSignalTransition*>(QString const&,
   QFlags<Qt::FindChildOption>) const */

undefined4 *
QObject::findChildren<QSignalTransition*>
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = QListData::shared_null;
  qt_qFindChildren_helper(param_2,param_3,&QSignalTransition::staticMetaObject,param_1,param_4);
  return param_1;
}
