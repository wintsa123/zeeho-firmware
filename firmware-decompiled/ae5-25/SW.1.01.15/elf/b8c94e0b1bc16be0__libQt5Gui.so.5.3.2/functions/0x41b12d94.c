// 功能：功能未能确认；可见对 QChar::script、QFontPrivate::engineForScript 的调用。
// 名称：inFontUcs4
// 地址：0x41b12d94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::inFontUcs4(unsigned int) const */

undefined4 QFontMetricsF::inFontUcs4(uint param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint in_r1;

  iVar1 = QChar::script(in_r1);
  piVar2 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)param_1,iVar1);
  if (piVar2[1] == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = (**(code **)(*piVar2 + 0x28))();
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}
