// 功能：QHeaderView：设置 MaximumSectionSize。
// 名称：setMaximumSectionSize
// 地址：0x4192abd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setMaximumSectionSize(int) */

void __thiscall QHeaderView::setMaximumSectionSize(QHeaderView *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (param_1 == -1) {
    *(undefined4 *)(iVar2 + 0x314) = 0xfffff;
  }
  else if ((uint)param_1 < 0x100000) {
    iVar1 = minimumSectionSize();
    *(int *)(iVar2 + 0x314) = param_1;
    if (param_1 < iVar1) {
      *(int *)(iVar2 + 0x310) = param_1;
    }
  }
  return;
}
