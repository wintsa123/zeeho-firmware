// 功能：功能未能确认；可见对 kfree、free_pages 的调用。
// 名称：qdisc_class_hash_free
// 地址：0xc063e984
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_class_hash_free(undefined4 param_1,int param_2)

{
  if ((uint)(param_2 * 4) < 0x1001) {
    kfree();
    return;
  }
  free_pages(param_1,0x20 - LZCOUNT(param_2 * 4 - 1U >> 0xc));
  return;
}
