// 功能：功能未能确认；可见调用方 QDBusConnectionInterface::connectNotify。
// 名称：FUN_0002424c
// 地址：0x2424c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_0002424c(int *param_1,int *param_2)

{
  if (*param_1 == *param_2) {
    return param_1[1] == param_2[1];
  }
  return false;
}
