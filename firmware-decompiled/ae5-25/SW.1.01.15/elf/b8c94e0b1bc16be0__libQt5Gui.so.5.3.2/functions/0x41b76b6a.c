// 功能：实现 pageSize：检查条件或比较数据并返回判断结果；调用 QPageLayout::pageSize、QPageSize::QPageSize，返回处理结果。
// 名称：pageSize
// 地址：0x41b76b6a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::pageSize() const */

void QPageLayout::pageSize(void)

{
  QPageSize *in_r0;
  int *in_r1;

  QPageSize::QPageSize(in_r0,(QPageSize *)(*in_r1 + 4));
  return;
}
