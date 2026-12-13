// 功能：QDBusError：判断是否为 Valid。
// 名称：isValid
// 地址：0x247d4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusError::isValid() const */

bool __thiscall QDBusError::isValid(QDBusError *this)

{
  return *(int *)this != 0;
}
