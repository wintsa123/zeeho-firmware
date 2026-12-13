// 功能：构造 QDBusError 对象。
// 名称：QDBusError
// 地址：0x2467c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusError::QDBusError(QDBusError::ErrorType, QString const&) */

QDBusError * __thiscall QDBusError::QDBusError(QDBusError *this,undefined4 param_2,QString *param_3)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  QString *pQStack_18;

  *(undefined4 *)this = param_2;
  *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  local_1c = param_2;
  pQStack_18 = param_3;
  __s = (char *)FUN_00024514(param_2);
  if (__s == (char *)0x0) {
    sVar1 = 0;
  }
  else {
    sVar1 = strlen(__s);
  }
  uVar2 = QString::fromLatin1_helper(__s,sVar1);
  local_1c = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = uVar2;
  FUN_00022f08(&local_1c);
  QString::operator=((QString *)(this + 4),param_3);
  return this;
}
