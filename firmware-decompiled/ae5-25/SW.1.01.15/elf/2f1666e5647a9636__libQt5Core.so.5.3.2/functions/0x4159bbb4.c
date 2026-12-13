// 功能：功能未能确认；可见调用方 QCoreApplication::applicationFilePath。
// 名称：FUN_4159bbb4
// 地址：0x4159bbb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159bbb4(void)

{
  void *pvVar1;

  pvVar1 = QCoreApplicationPrivate::cachedApplicationFilePath;
  if (QCoreApplicationPrivate::cachedApplicationFilePath != (void *)0x0) {
    FUN_414d7bdc(QCoreApplicationPrivate::cachedApplicationFilePath);
    operator_delete(pvVar1);
  }
  QCoreApplicationPrivate::cachedApplicationFilePath = (void *)0x0;
  return;
}
