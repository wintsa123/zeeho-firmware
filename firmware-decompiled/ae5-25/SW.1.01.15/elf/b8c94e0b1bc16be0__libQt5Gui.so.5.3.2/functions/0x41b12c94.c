// 功能：实现 leading：处理相关业务逻辑；调用 QFontMetricsF::leading、QFontPrivate::engineForScript、VectorSignedFixedToFloat，返回处理结果。
// 名称：leading
// 地址：0x41b12c94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::leading() const */

undefined4 __thiscall QFontMetricsF::leading(QFontMetricsF *this)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  uVar2 = (**(code **)(*piVar1 + 0x80))();
  uVar2 = VectorSignedFixedToFloat(uVar2,0x20,6);
  return uVar2;
}
