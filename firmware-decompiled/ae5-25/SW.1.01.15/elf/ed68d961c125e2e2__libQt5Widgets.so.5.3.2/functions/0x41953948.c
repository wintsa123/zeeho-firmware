// 功能：QGraphicsGridLayout：设置 ColumnFixedWidth。
// 名称：setColumnFixedWidth
// 地址：0x41953948
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::setColumnFixedWidth(int, float) */

void __thiscall
QGraphicsGridLayout::setColumnFixedWidth(QGraphicsGridLayout *this,int param_1,float param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QGridLayoutEngine::setRowSizeHint(iVar1 + 0x8c,0,param_1,1);
  QGridLayoutEngine::setRowSizeHint(param_2,iVar1 + 0x8c,2,param_1,1);
                    /* WARNING: Could not recover jumptable at 0x41953984. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x18))(this);
  return;
}
