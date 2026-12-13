// 功能：ComListViewItem：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41ead75c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewItem::qt_metacast(char const*) */

ComListViewItem * __thiscall ComListViewItem::qt_metacast(ComListViewItem *this,char *param_1)

{
  ComListViewItem *pCVar1;
  int iVar2;

  pCVar1 = (ComListViewItem *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ComListViewItem");
    if (iVar2 != 0) {
      pCVar1 = (ComListViewItem *)QWidget::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
