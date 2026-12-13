// 功能：QAbstractSlider：设置 值。
// 名称：setValue
// 地址：0x418c080c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::setValue(int) */

void QAbstractSlider::setValue(int param_1)

{
  int iVar1;
  int *piVar2;
  QVariant aQStack_48 [16];
  undefined **local_38;
  undefined4 local_34;
  int iStack_30;
  undefined4 local_2c;
  QVariant aQStack_28 [20];

  piVar2 = *(int **)(param_1 + 4);
  iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2);
  if ((piVar2[0x43] != iVar1) || (piVar2[0x44] != iVar1)) {
    piVar2[0x43] = iVar1;
    if ((piVar2[0x44] != iVar1) &&
       (piVar2[0x44] = iVar1, (int)((uint)*(byte *)(piVar2 + 0x48) << 0x1d) < 0)) {
      sliderMoved((QAbstractSlider *)param_1,iVar1);
    }
    ::QVariant::QVariant(aQStack_48,piVar2[0x43]);
    local_34 = 0x80c1;
    local_2c = 0xffffffff;
    local_38 = &PTR_FUN_418c0cc0_1_41a28f78;
    iStack_30 = param_1;
    ::QVariant::QVariant(aQStack_28,aQStack_48);
    local_34 = 0x800e;
    ::QVariant::~QVariant(aQStack_48);
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_38);
    (**(code **)(*(int *)param_1 + 200))(param_1,3);
    valueChanged((QAbstractSlider *)param_1,iVar1);
    FUN_418c0cc0((QAccessibleEvent *)&local_38);
  }
  return;
}
