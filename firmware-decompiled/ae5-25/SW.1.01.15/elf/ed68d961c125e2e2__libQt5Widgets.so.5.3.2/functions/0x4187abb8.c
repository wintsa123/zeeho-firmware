// 功能：QGridLayout：设置 VerticalSpacing。
// 名称：setVerticalSpacing
// 地址：0x4187abb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::setVerticalSpacing(int) */

void __thiscall QGridLayout::setVerticalSpacing(QGridLayout *this,int param_1)

{
  int iVar1;

  iVar1 = *(int *)this;
  *(int *)(*(int *)(this + 4) + 0xb0) = param_1;
                    /* WARNING: Could not recover jumptable at 0x4187abc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x30))();
  return;
}
