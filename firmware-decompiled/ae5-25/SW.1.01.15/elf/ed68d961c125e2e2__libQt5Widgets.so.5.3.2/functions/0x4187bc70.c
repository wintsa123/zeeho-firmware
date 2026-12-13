// 功能：功能未能确认；可见对 horizontalSpacing、verticalSpacing 的调用。
// 名称：heightForWidth
// 地址：0x4187bc70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::heightForWidth(int) const */

void __thiscall QGridLayout::heightForWidth(QGridLayout *this,int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(this + 4);
  uVar1 = horizontalSpacing(this);
  uVar2 = verticalSpacing(this);
  FUN_4187bbbc(uVar3,param_1,uVar1,uVar2);
  return;
}
