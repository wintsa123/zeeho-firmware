// 功能：实现 reset：清理、释放相关资源或注销对象；调用 QHeaderView::reset、QAbstractItemView::reset、initializeSections，返回处理结果。
// 名称：reset
// 地址：0x4192e1d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::reset() */

void __thiscall QHeaderView::reset(QHeaderView *this)

{
  QAbstractItemView::reset((QAbstractItemView *)this);
  initializeSections(this);
  return;
}
