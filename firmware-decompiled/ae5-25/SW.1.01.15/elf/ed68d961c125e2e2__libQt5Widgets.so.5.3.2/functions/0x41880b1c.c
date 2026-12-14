// 功能：实现 window：处理相关业务逻辑；调用 QWidget::window，包含循环遍历，返回处理结果。
// 名称：window
// 地址：0x41880b1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::window() const */

void __thiscall QWidget::window(QWidget *this)

{
  QWidget *pQVar1;

  for (pQVar1 = *(QWidget **)(*(int *)(this + 4) + 8);
      (-1 < *(int *)(*(int *)(this + 0x14) + 8) << 0x1f && (pQVar1 != (QWidget *)0x0));
      pQVar1 = *(QWidget **)(*(int *)(pQVar1 + 4) + 8)) {
    this = pQVar1;
  }
  return;
}
