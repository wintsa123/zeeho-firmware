// 功能：QFormLayout：设置 Spacing。
// 名称：setSpacing
// 地址：0x41878bf6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::setSpacing(int) */

void __thiscall QFormLayout::setSpacing(QFormLayout *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(this + 4);
  iVar2 = *(int *)this;
  *(int *)(iVar1 + 0xcc) = param_1;
  *(int *)(iVar1 + 0xd0) = param_1;
                    /* WARNING: Could not recover jumptable at 0x41878c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x30))();
  return;
}
