// 功能：QGraphicsGridLayout：设置 RowStretchFactor。
// 名称：setRowStretchFactor
// 地址：0x419537ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::setRowStretchFactor(int, int) */

void __thiscall
QGraphicsGridLayout::setRowStretchFactor(QGraphicsGridLayout *this,int param_1,int param_2)

{
  QGridLayoutEngine::setRowStretchFactor(*(int *)(this + 4) + 0x8c,param_1,param_2,2);
                    /* WARNING: Could not recover jumptable at 0x419537d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x18))(this);
  return;
}
