// 功能：QGradient：设置 Stops。
// 名称：setStops
// 地址：0x41b5ecc4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGradient::setStops(QVector<QPair<float, QColor> > const&) */

void QGradient::setStops(QVector *param_1)

{
  int *in_r1;
  int iVar1;
  float *pfVar2;
  int iVar3;
  undefined4 local_20;
  undefined1 auStack_1c [8];

  local_20 = *(undefined4 *)(param_1 + 8);
  *(undefined4 **)(param_1 + 8) = &QArrayData::shared_null;
  FUN_41b5fb14(auStack_1c,param_1 + 8);
  FUN_41b4ce1a(auStack_1c);
  FUN_41b4ce1a(&local_20);
  for (iVar3 = 0; iVar1 = *in_r1, iVar3 < *(int *)(iVar1 + 4); iVar3 = iVar3 + 1) {
    pfVar2 = (float *)(iVar1 + iVar3 * 0x14 + *(int *)(iVar1 + 0xc));
    setColorAt((QGradient *)param_1,*pfVar2,(QColor *)(pfVar2 + 1));
  }
  return;
}
