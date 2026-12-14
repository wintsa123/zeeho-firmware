// 功能：实现 reset：清理、释放相关资源或注销对象；调用 QProgressBar::reset、QWidget::repaint，根据条件分支处理，返回处理结果。
// 名称：reset
// 地址：0x418efe22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::reset() */

void __thiscall QProgressBar::reset(QProgressBar *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(this + 4) + 0x100);
  if (iVar1 != -0x80000000) {
    iVar1 = iVar1 + -1;
  }
  *(int *)(*(int *)(this + 4) + 0x108) = iVar1;
  QWidget::repaint((QWidget *)this);
  return;
}
