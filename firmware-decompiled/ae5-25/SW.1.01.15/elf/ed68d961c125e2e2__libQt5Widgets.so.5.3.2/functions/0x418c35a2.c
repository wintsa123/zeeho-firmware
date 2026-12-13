// 功能：QAbstractSpinBox：关闭 Event。
// 名称：closeEvent
// 地址：0x418c35a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::closeEvent(QCloseEvent*) */

QAbstractSpinBox * __thiscall
QAbstractSpinBox::closeEvent(QAbstractSpinBox *this,QCloseEvent *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  FUN_418c17a2(piVar1);
  if ((int)((uint)*(byte *)(piVar1 + 0x65) << 0x1f) < 0) {
    (**(code **)(*piVar1 + 0x24))(piVar1,0);
  }
  param_1[10] = (QCloseEvent)((byte)param_1[10] | 4);
  return this;
}
