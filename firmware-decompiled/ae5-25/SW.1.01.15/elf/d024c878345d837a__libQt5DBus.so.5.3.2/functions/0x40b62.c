// 功能：功能未能确认。
// 名称：fileDescriptor
// 地址：0x40b62
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUnixFileDescriptor::fileDescriptor() const */

undefined4 __thiscall QDBusUnixFileDescriptor::fileDescriptor(QDBusUnixFileDescriptor *this)

{
  if (*(int *)this == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)this + 4);
}
