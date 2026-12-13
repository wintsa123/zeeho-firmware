// 功能：QPageLayout：设置 TopMargin。
// 名称：setTopMargin
// 地址：0x41b77438
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::setTopMargin(float) */

undefined4 __thiscall QPageLayout::setTopMargin(QPageLayout *this,float param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if ((*(int *)(iVar2 + 0xc) == 1) ||
     ((*(float *)(iVar2 + 0x30) <= param_1 && (param_1 <= *(float *)(iVar2 + 0x40))))) {
    FUN_41b77614(this);
    uVar1 = 1;
    *(float *)(*(int *)this + 0x20) = param_1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
