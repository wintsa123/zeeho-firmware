// 功能：实现 ascent：处理相关业务逻辑；调用 QFontMetrics::ascent、QFontPrivate::engineForScript，返回处理结果。
// 名称：ascent
// 地址：0x41b124f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::ascent() const */

int __thiscall QFontMetrics::ascent(QFontMetrics *this)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  iVar2 = (**(code **)(*piVar1 + 0x78))();
  return iVar2 + 0x20 >> 6;
}
