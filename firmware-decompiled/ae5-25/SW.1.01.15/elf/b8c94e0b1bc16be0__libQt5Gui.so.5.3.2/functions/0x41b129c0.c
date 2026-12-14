// 功能：实现 boundingRect：处理相关业务逻辑；调用 QFontMetrics::boundingRect、QChar::script、FUN_41b137c0、QFontPrivate::smallCapsFontPrivate、QFontPrivate::engineForScript，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：boundingRect
// 地址：0x41b129c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::boundingRect(QChar) const */

int * QFontMetrics::boundingRect(int *param_1,int *param_2,ushort param_3)

{
  int iVar1;
  int iVar2;
  QFontPrivate *this;
  int *piVar3;
  undefined4 uVar4;
  ushort local_2c [2];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  local_2c[0] = param_3;
  iVar1 = QChar::script((uint)param_3);
  if (((*(byte *)(*param_2 + 0x38) & 0xe0) == 0x60) &&
     (iVar2 = FUN_41b137c0(local_2c[0]), iVar2 != 0)) {
    this = (QFontPrivate *)QFontPrivate::smallCapsFontPrivate();
  }
  else {
    this = (QFontPrivate *)*param_2;
  }
  piVar3 = (int *)QFontPrivate::engineForScript(this,iVar1);
  QFontPrivate::alterCharForCapitalization((QFontPrivate *)*param_2,(QChar *)local_2c);
  uVar4 = (**(code **)(*piVar3 + 0x28))(piVar3,local_2c[0]);
  (**(code **)(*piVar3 + 0x70))(&local_28,piVar3,uVar4);
  iVar1 = local_28 + 0x20 >> 6;
  iVar2 = local_24 + 0x20 >> 6;
  *param_1 = iVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar1 + (local_20 + 0x20 >> 6) + -1;
  param_1[3] = iVar2 + (local_1c + 0x20 >> 6) + -1;
  return param_1;
}
