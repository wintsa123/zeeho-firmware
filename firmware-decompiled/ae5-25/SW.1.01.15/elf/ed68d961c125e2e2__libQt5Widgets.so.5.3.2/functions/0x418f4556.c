// 功能：将调用转交给 QSplitter::opaqueResize，不传入参数。
// 名称：opaqueResize
// 地址：0x418f4556
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::opaqueResize() const */

void QSplitterHandle::opaqueResize(void)

{
  QSplitter::opaqueResize();
  return;
}
