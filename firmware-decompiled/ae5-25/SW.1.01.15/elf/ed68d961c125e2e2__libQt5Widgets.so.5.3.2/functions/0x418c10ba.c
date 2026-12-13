// 功能：QAbstractSpinBox：设置 Frame。
// 名称：setFrame
// 地址：0x418c10ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::setFrame(bool) */

void __thiscall QAbstractSpinBox::setFrame(QAbstractSpinBox *this,bool param_1)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  *(byte *)(piVar1 + 0x65) = *(byte *)(piVar1 + 0x65) & 0xef | param_1 << 4;
  QWidget::update((QWidget *)this);
                    /* WARNING: Could not recover jumptable at 0x418c10d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x3c))(piVar1);
  return;
}
