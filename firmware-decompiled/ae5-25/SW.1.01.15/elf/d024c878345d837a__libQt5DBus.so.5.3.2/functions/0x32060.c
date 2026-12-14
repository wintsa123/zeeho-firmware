// 功能：实现 argumentToString：处理相关业务逻辑；调用 QDBusUtil::argumentToString、FUN_000319e4，返回处理结果。
// 名称：argumentToString
// 地址：0x32060
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUtil::argumentToString(QVariant const&) */

QDBusUtil * __thiscall QDBusUtil::argumentToString(QDBusUtil *this,QVariant *param_1)

{
  *(undefined4 **)this = &QArrayData::shared_null;
  FUN_000319e4(param_1,this);
  return this;
}
