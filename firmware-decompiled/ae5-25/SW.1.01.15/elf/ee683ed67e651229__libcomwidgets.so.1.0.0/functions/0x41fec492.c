// 功能：SpRollingText：更新 索引。
// 名称：updateIndex
// 地址：0x41fec492
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpRollingText::updateIndex() */

void __thiscall SpRollingText::updateIndex(SpRollingText *this)

{
  if (*(int *)(this + 0x40) == *(int *)(this + 0x44)) {
    QWidget::scroll((int)this,-1);
    return;
  }
  *(int *)(this + 0x44) = *(int *)(this + 0x44) + 1;
  return;
}
