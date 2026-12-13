// 功能：功能未能确认；可见对 __get_free_pages、__kmalloc 的调用。
// 名称：sg_kmalloc
// 地址：0xc0537ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_kmalloc(int param_1,undefined4 param_2)

{
  if (param_1 == 0x100) {
    __get_free_pages(param_2,0);
    return;
  }
  __kmalloc(param_1 << 4);
  return;
}
