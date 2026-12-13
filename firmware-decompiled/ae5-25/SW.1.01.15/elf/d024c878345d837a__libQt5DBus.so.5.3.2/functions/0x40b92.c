// 功能：功能未能确认；可见调用方 QDBusUnixFileDescriptor::~QDBusUnixFileDescriptor。
// 名称：FUN_00040b92
// 地址：0x40b92
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00040b92(int param_1)

{
  if (*(int *)(param_1 + 4) != -1) {
    FUN_00040b30();
  }
  return param_1;
}
