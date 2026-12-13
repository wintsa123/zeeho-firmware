// 功能：QHeaderView：设置 SectionResizeMode。
// 名称：setSectionResizeMode
// 地址：0x4192bc6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setSectionResizeMode(int, QHeaderView::ResizeMode) */

void __thiscall QHeaderView::setSectionResizeMode(QHeaderView *this,int param_1,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  uVar1 = visualIndex(this,param_1);
  iVar2 = FUN_4192ae26(iVar3,uVar1);
  FUN_4192bc52(iVar3,uVar1,param_3);
  if (param_3 == 1) {
    if (iVar2 == 1) goto LAB_4192bc9e;
    iVar2 = *(int *)(iVar3 + 0x304) + 1;
LAB_4192bc9a:
    *(int *)(iVar3 + 0x304) = iVar2;
  }
  else {
    if (param_3 == 3) {
      if (iVar2 == 3) goto LAB_4192bc9e;
      iVar2 = *(int *)(iVar3 + 0x308) + 1;
    }
    else {
      if (iVar2 == 1) {
        iVar2 = *(int *)(iVar3 + 0x304) + -1;
        goto LAB_4192bc9a;
      }
      if (iVar2 != 3) goto LAB_4192bc9e;
      iVar2 = *(int *)(iVar3 + 0x308) + -1;
    }
    *(int *)(iVar3 + 0x308) = iVar2;
  }
LAB_4192bc9e:
  iVar2 = FUN_4192ed82(iVar3);
  if ((iVar2 == 0) || (*(int *)(iVar3 + 0x29c) != 0)) {
    return;
  }
  FUN_4192edca(iVar3);
  return;
}
