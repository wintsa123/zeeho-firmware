// 功能：DashTheme01::clickModeSub：界面可见且页面状态 this+0x748 等于 10（音乐播放页）时调用 keyClickLeft 切上一曲，返回可见性结果。
// 名称：clickModeSub
// 地址：0xca380
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::clickModeSub() */

int __thiscall DashTheme01::clickModeSub(DashTheme01 *this)

{
  int iVar1;

  iVar1 = QWidget::isVisible((QWidget *)this);
  if ((iVar1 != 0) && (*(int *)(this + 0x748) == 10)) {
    keyClickLeft(this);
  }
  return iVar1;
}
