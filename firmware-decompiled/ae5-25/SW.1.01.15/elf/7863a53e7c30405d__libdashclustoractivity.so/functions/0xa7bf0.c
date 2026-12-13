// 功能：通过过程链接表转发对 QRcode_free 的调用。
// 名称：QRcode_free
// 地址：0xa7bf0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QRcode_free(void)

{
  QRcode_free();
  return;
}
