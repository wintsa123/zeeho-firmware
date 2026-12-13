// 功能：QGraphicsGridLayout：设置 ColumnStretchFactor。
// 名称：setColumnStretchFactor
// 地址：0x419537de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::setColumnStretchFactor(int, int) */

void __thiscall
QGraphicsGridLayout::setColumnStretchFactor(QGraphicsGridLayout *this,int param_1,int param_2)

{
  QGridLayoutEngine::setRowStretchFactor(*(int *)(this + 4) + 0x8c,param_1,param_2,1);
                    /* WARNING: Could not recover jumptable at 0x419537f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x18))(this);
  return;
}
