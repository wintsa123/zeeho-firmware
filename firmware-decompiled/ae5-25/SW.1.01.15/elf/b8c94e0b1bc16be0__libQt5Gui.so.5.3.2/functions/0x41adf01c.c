// 功能：功能未能确认；可见对 QCoreApplication::testAttribute、QVariant::toBool 的调用。
// 名称：synthesizeMouseFromTouchEventsEnabled
// 地址：0x41adf01c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::synthesizeMouseFromTouchEventsEnabled() */

undefined4 QGuiApplicationPrivate::synthesizeMouseFromTouchEventsEnabled(void)

{
  int iVar1;
  undefined4 uVar2;
  QVariant aQStack_20 [20];

  iVar1 = QCoreApplication::testAttribute(0xc);
  uVar2 = 0;
  if (iVar1 != 0) {
    (**(code **)(*platform_integration + 0x40))(aQStack_20,platform_integration,0xb);
    uVar2 = ::QVariant::toBool();
    ::QVariant::~QVariant(aQStack_20);
  }
  return uVar2;
}
