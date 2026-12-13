// 功能：功能未能确认；可见对 QList 的调用。
// 名称：Create
// 地址：0x5eb80
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>, true>::Create(void
   const*) */

QList<WifiControl::WifiStaInfo> *
QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>,true>::Create
          (void *param_1)

{
  QList<WifiControl::WifiStaInfo> *this;

  if (param_1 == (void *)0x0) {
    this = operator_new(4);
    *(undefined4 **)this = &QListData::shared_null;
  }
  else {
    this = operator_new(4);
    QList<WifiControl::WifiStaInfo>::QList(this,param_1);
  }
  return this;
}
