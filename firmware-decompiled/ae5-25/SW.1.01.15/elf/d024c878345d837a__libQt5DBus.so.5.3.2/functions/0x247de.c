// 功能：功能未能确认；可见对 strlen、QString::fromLatin1_helper 的调用。
// 名称：errorString
// 地址：0x247de
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusError::errorString(QDBusError::ErrorType) */

QDBusError * __thiscall QDBusError::errorString(QDBusError *this,undefined4 param_2)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;

  __s = (char *)FUN_00024514(param_2);
  if (__s == (char *)0x0) {
    sVar1 = 0;
  }
  else {
    sVar1 = strlen(__s);
  }
  uVar2 = QString::fromLatin1_helper(__s,sVar1);
  *(undefined4 *)this = uVar2;
  return this;
}
