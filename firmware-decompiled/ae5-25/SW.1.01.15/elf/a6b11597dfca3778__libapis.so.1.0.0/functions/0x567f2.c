// 功能：功能未能确认；可见对 QList 的调用。
// 名称：Destruct
// 地址：0x567f2
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>,
   true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>,true>::Destruct
               (void *param_1)

{
  QList<WifiControl::WifiStaInfo>::~QList(param_1);
  return;
}
