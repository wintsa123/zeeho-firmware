// 功能：QDBusUnixFileDescriptor：设置 FileDescriptor。
// 名称：setFileDescriptor
// 地址：0x40ca0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUnixFileDescriptor::setFileDescriptor(int) */

void __thiscall
QDBusUnixFileDescriptor::setFileDescriptor(QDBusUnixFileDescriptor *this,int param_1)

{
  int __fd;
  int *piVar1;

  if (param_1 == -1) {
    return;
  }
  __fd = fcntl(param_1,0x406,0);
  if (((__fd == -1) && (piVar1 = __errno_location(), *piVar1 == 0x16)) &&
     (__fd = fcntl(param_1,0), __fd != -1)) {
    fcntl(__fd,2,1);
  }
  giveFileDescriptor(this,__fd);
  return;
}
