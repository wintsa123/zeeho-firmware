// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：fullRect
// 地址：0x41b76c50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::fullRect(QPageLayout::Unit) const */

void __thiscall QPageLayout::fullRect(QPageLayout *this,undefined4 param_2)

{
  int iVar1;

  iVar1 = isValid();
  if (iVar1 == 0) {
    return;
  }
  FUN_41b769fc(*(undefined4 *)this,param_2);
  return;
}
