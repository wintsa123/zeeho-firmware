// 功能：实现 ascent：处理相关业务逻辑；调用 QFontMetricsF::ascent、QFontPrivate::engineForScript、VectorSignedFixedToFloat，返回处理结果。
// 名称：ascent
// 地址：0x41b12c38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::ascent() const */

undefined4 __thiscall QFontMetricsF::ascent(QFontMetricsF *this)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  uVar2 = (**(code **)(*piVar1 + 0x78))();
  uVar2 = VectorSignedFixedToFloat(uVar2,0x20,6);
  return uVar2;
}
