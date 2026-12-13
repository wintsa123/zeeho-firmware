// 功能：功能未能确认；可见对 QAbstractConcatenable::appendLatin1To 的调用。
// 名称：FUN_0002d30e
// 地址：0x2d30e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002d30e(int param_1,char *param_2,int *param_3)

{
  QAbstractConcatenable::appendLatin1To(param_2,param_1,(QChar *)*param_3);
  *param_3 = *param_3 + param_1 * 2;
  return;
}
