// 功能：实现 rightBearing：处理相关业务逻辑；调用 QFontMetricsF::rightBearing、QChar::script、FUN_41b137c0、QFontPrivate::smallCapsFontPrivate、QFontPrivate::engineForScript，根据条件分支处理，返回处理结果。
// 名称：rightBearing
// 地址：0x41b12e40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::rightBearing(QChar) const */

undefined4 __thiscall QFontMetricsF::rightBearing(QFontMetricsF *this,ushort param_2)

{
  int iVar1;
  int iVar2;
  QFontPrivate *this_00;
  int *piVar3;
  undefined4 uVar4;
  ushort local_1c [4];
  undefined4 local_14 [2];

  local_1c[0] = param_2;
  iVar1 = QChar::script((uint)param_2);
  if (((*(byte *)(*(int *)this + 0x38) & 0xe0) == 0x60) &&
     (iVar2 = FUN_41b137c0(local_1c[0]), iVar2 != 0)) {
    this_00 = (QFontPrivate *)QFontPrivate::smallCapsFontPrivate();
  }
  else {
    this_00 = *(QFontPrivate **)this;
  }
  piVar3 = (int *)QFontPrivate::engineForScript(this_00,iVar1);
  if (piVar3[1] == 0) {
    local_14[0] = 0;
  }
  else {
    QFontPrivate::alterCharForCapitalization(*(QFontPrivate **)this,(QChar *)local_1c);
    uVar4 = (**(code **)(*piVar3 + 0x28))(piVar3,local_1c[0]);
    (**(code **)(*piVar3 + 0xa0))(piVar3,uVar4,0,local_14);
  }
  return local_14[0];
}
