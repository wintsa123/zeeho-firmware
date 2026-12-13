// 功能：QPageLayout：设置 RightMargin。
// 名称：setRightMargin
// 地址：0x41b773f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::setRightMargin(float) */

undefined4 __thiscall QPageLayout::setRightMargin(QPageLayout *this,float param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if ((*(int *)(iVar2 + 0xc) == 1) ||
     ((*(float *)(iVar2 + 0x34) <= param_1 && (param_1 <= *(float *)(iVar2 + 0x44))))) {
    FUN_41b77614(this);
    uVar1 = 1;
    *(float *)(*(int *)this + 0x24) = param_1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
