// 功能：功能未能确认；可见对 free_percpu、free_pages 的调用。
// 名称：percpu_ida_destroy
// 地址：0xc053c708
// 组件：Linux
// 反编译器：Ghidra 12.2

void percpu_ida_destroy(int *param_1)

{
  free_percpu(param_1[3]);
  free_pages(param_1[9],0x20 - LZCOUNT(*param_1 * 4 - 1U >> 0xc));
  return;
}
