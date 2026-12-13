// 功能：QAbstractItemView：设置 HorizontalScrollMode。
// 名称：setHorizontalScrollMode
// 地址：0x41924158
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setHorizontalScrollMode(QAbstractItemView::ScrollMode) */

void __thiscall
QAbstractItemView::setHorizontalScrollMode(QAbstractItemView *this,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)this;
  *(undefined4 *)(*(int *)(this + 4) + 0x278) = param_2;
                    /* WARNING: Could not recover jumptable at 0x41924164. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x124))();
  return;
}
