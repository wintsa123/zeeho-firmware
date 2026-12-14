// 功能：DashTheme01::clickModeAdd：界面可见且页面状态 this+0x748 等于 10 时调用 keyClickRight 切下一曲，返回可见性结果。
// 名称：clickModeAdd
// 地址：0xca4c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::clickModeAdd() */

int __thiscall DashTheme01::clickModeAdd(DashTheme01 *this)

{
  int iVar1;

  iVar1 = QWidget::isVisible((QWidget *)this);
  if ((iVar1 != 0) && (*(int *)(this + 0x748) == 10)) {
    keyClickRight(this);
  }
  return iVar1;
}
