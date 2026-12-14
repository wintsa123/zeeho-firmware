// 功能：实现 maxWidth：处理相关业务逻辑；调用 QFontMetrics::maxWidth、QFontPrivate::engineForScript、FUN_41ad8038，返回处理结果。
// 名称：maxWidth
// 地址：0x41b125c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::maxWidth() const */

void __thiscall QFontMetrics::maxWidth(QFontMetrics *this)

{
  int *piVar1;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  (**(code **)(*piVar1 + 0x94))();
  FUN_41ad8038();
  return;
}
