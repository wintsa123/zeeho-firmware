// 功能：读取 QFontMetricsF 的宽度。
// 名称：width
// 地址：0x41b12f3e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::width(QChar) const */

undefined4 __thiscall QFontMetricsF::width(QFontMetricsF *this,ushort param_2)

{
  int iVar1;
  int iVar2;
  QFontPrivate *this_00;
  int *piVar3;
  undefined4 uVar4;
  ushort local_34 [2];
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_14;

  local_34[0] = param_2;
  iVar1 = QChar::category((uint)param_2);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    iVar1 = QChar::script((uint)local_34[0]);
    if (((*(byte *)(*(int *)this + 0x38) & 0xe0) == 0x60) &&
       (iVar2 = FUN_41b137c0(local_34[0]), iVar2 != 0)) {
      this_00 = (QFontPrivate *)QFontPrivate::smallCapsFontPrivate();
    }
    else {
      this_00 = *(QFontPrivate **)this;
    }
    piVar3 = (int *)QFontPrivate::engineForScript(this_00,iVar1);
    QFontPrivate::alterCharForCapitalization(*(QFontPrivate **)this,(QChar *)local_34);
    local_30 = (**(code **)(*piVar3 + 0x28))(piVar3,local_34[0]);
    local_14 = 1;
    local_24 = &local_30;
    local_20 = &local_2c;
    local_2c = 0;
    (**(code **)(*piVar3 + 0x30))(piVar3,auStack_28);
    uVar4 = VectorSignedFixedToFloat(local_2c,0x20,6);
  }
  return uVar4;
}
