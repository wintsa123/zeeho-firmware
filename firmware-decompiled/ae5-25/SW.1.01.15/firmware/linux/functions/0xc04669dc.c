// 功能：功能未能确认；可见对 free_pages_part_0 的调用。
// 名称：free_pages
// 地址：0xc04669dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_pages(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  free_pages_part_0();
  return;
}
