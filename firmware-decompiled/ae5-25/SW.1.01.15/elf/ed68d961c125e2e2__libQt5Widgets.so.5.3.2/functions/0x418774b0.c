// 功能：功能未能确认；函数体调用了 FUN_418773ca。
// 名称：heightForWidth
// 地址：0x418774b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::heightForWidth(int) const */

int __thiscall QBoxLayout::heightForWidth(QBoxLayout *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar1 = (**(code **)(*(int *)this + 0x6c))();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar2 = *(int *)(iVar3 + 0xa0);
    iVar1 = *(int *)(iVar3 + 0xa8);
    if (*(int *)(iVar3 + 0x78) != param_1 - (*(int *)(iVar3 + 0x9c) + *(int *)(iVar3 + 0xa4))) {
      FUN_418773ca(*(undefined4 *)(this + 4));
    }
    iVar1 = *(int *)(iVar3 + 0x7c) + iVar2 + iVar1;
  }
  return iVar1;
}
