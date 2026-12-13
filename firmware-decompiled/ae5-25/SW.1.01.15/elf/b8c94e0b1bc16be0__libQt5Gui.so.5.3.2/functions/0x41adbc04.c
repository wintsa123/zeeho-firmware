// 功能：QPlatformTheme：创建 IconEngine。
// 名称：createIconEngine
// 地址：0x41adbc04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformTheme::createIconEngine(QString const&) const */

void * __thiscall QPlatformTheme::createIconEngine(QPlatformTheme *this,QString *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0x10);
  FUN_41b02a16(pvVar1,param_1);
  return pvVar1;
}
