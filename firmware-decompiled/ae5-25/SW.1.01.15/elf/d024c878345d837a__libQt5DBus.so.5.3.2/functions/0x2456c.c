// 功能：构造 QDBusError 对象。
// 名称：QDBusError
// 地址：0x2456c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusError::QDBusError() */

void __thiscall QDBusError::QDBusError(QDBusError *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  return;
}
