// 功能：构造 QPageLayout 对象。
// 名称：QPageLayout
// 地址：0x41b76e70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::QPageLayout(QPageLayout const&) */

QPageLayout * __thiscall QPageLayout::QPageLayout(QPageLayout *this,QPageLayout *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_41ade9bc();
  }
  return this;
}
