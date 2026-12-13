// 功能：QHeaderView：设置 SectionResizeMode。
// 名称：setSectionResizeMode
// 地址：0x4192daa0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setSectionResizeMode(QHeaderView::ResizeMode) */

void __thiscall QHeaderView::setSectionResizeMode(QHeaderView *this,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  initializeSections(this);
  if (param_2 == 1) {
    uVar1 = count(this);
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(iVar3 + 0x304) = uVar1;
  if (param_2 == 3) {
    uVar1 = count(this);
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(iVar3 + 0x308) = uVar1;
  FUN_4192b55c(iVar3,param_2);
  iVar2 = FUN_4192ed82(iVar3);
  if (iVar2 == 0) {
    return;
  }
  FUN_4192edca(iVar3);
  return;
}
