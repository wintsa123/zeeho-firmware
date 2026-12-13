// 功能：QPageLayout：设置 模式。
// 名称：setMode
// 地址：0x41b771b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::setMode(QPageLayout::Mode) */

void __thiscall QPageLayout::setMode(QPageLayout *this,undefined4 param_2)

{
  FUN_41b77614();
  *(undefined4 *)(*(int *)this + 0xc) = param_2;
  return;
}
