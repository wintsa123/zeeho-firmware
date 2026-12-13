// 功能：QGuiApplicationPrivate：创建 EventDispatcher。
// 名称：createEventDispatcher
// 地址：0x41ae08b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::createEventDispatcher() */

void __thiscall QGuiApplicationPrivate::createEventDispatcher(QGuiApplicationPrivate *this)

{
  if (platform_integration == (int *)0x0) {
    createPlatformIntegration(this);
  }
  QCoreApplicationPrivate::eventDispatcher = (**(code **)(*platform_integration + 0x20))();
  return;
}
