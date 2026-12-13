// 功能：功能未能确认；可见对 QTextCodec::codecForLocale、toLatin1 的调用。
// 名称：toLocal8Bit
// 地址：0x41511420
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::toLocal8Bit() const */

void QStringRef::toLocal8Bit(void)

{
  int *piVar1;

  piVar1 = (int *)QTextCodec::codecForLocale();
  if (piVar1 == (int *)0x0) {
    toLatin1();
  }
  else {
    FUN_414fc2bc();
    (**(code **)(*piVar1 + 0x10))();
  }
  return;
}
