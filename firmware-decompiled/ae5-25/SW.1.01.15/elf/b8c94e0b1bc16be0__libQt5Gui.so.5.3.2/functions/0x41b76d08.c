// 功能：QPageLayout：绘制 Rect。
// 名称：paintRect
// 地址：0x41b76d08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::paintRect(QPageLayout::Unit) const */

float __thiscall QPageLayout::paintRect(QPageLayout *this,int param_2)

{
  int iVar1;
  float fVar2;
  float local_20;
  float fStack_10;

  iVar1 = isValid();
  if (iVar1 == 0) {
    local_20 = 0.0;
  }
  else {
    iVar1 = *(int *)this;
    if (*(int *)(iVar1 + 0x10) == param_2) {
      if (*(int *)(iVar1 + 0xc) == 1) {
        fStack_10 = 0.0;
      }
      else {
        fStack_10 = *(float *)(iVar1 + 0x1c) + 0.0;
      }
      return fStack_10;
    }
    if (*(int *)(iVar1 + 0xc) == 1) {
      fVar2 = (float)FUN_41b769fc(iVar1,param_2);
      return fVar2;
    }
    local_20 = (float)FUN_41b769fc(iVar1,param_2);
    fVar2 = (float)FUN_41b7681c(*(undefined4 *)this,param_2);
    local_20 = local_20 + fVar2;
  }
  return local_20;
}
