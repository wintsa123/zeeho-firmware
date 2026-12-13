// 功能：QBoxLayout：设置 Spacing。
// 名称：setSpacing
// 地址：0x41877096
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::setSpacing(int) */

void __thiscall QBoxLayout::setSpacing(QBoxLayout *this,int param_1)

{
  int iVar1;

  iVar1 = *(int *)this;
  *(int *)(*(int *)(this + 4) + 0xb8) = param_1;
                    /* WARNING: Could not recover jumptable at 0x418770a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x30))();
  return;
}
