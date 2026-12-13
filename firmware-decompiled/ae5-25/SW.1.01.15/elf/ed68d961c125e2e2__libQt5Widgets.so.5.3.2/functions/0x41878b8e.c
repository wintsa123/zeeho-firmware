// 功能：QFormLayout：设置 HorizontalSpacing。
// 名称：setHorizontalSpacing
// 地址：0x41878b8e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::setHorizontalSpacing(int) */

void __thiscall QFormLayout::setHorizontalSpacing(QFormLayout *this,int param_1)

{
  int iVar1;

  if (*(int *)(*(int *)(this + 4) + 0xcc) == param_1) {
    return;
  }
  iVar1 = *(int *)this;
  *(int *)(*(int *)(this + 4) + 0xcc) = param_1;
                    /* WARNING: Could not recover jumptable at 0x41878ba6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x30))();
  return;
}
