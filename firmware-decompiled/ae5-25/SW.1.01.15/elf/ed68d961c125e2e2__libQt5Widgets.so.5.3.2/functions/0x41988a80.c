// 功能：QGraphicsAnchorLayout：设置 VerticalSpacing。
// 名称：setVerticalSpacing
// 地址：0x41988a80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::setVerticalSpacing(float) */

void __thiscall QGraphicsAnchorLayout::setVerticalSpacing(QGraphicsAnchorLayout *this,float param_1)

{
  int iVar1;

  iVar1 = *(int *)this;
  *(float *)(*(int *)(this + 4) + 0x8c) = param_1;
                    /* WARNING: Could not recover jumptable at 0x41988a8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x18))();
  return;
}
