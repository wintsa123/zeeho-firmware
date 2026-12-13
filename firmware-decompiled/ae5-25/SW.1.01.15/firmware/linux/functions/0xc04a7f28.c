// 功能：功能未能确认；可见对 __kmalloc、vmalloc 的调用。
// 名称：seq_buf_alloc
// 地址：0xc04a7f28
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_buf_alloc(uint param_1)

{
  int iVar1;

  if (param_1 < 0x1001) {
    __kmalloc(param_1,0x24000c0);
    return;
  }
  iVar1 = __kmalloc(param_1,0x24012c0);
  if (iVar1 == 0) {
    vmalloc(param_1);
    return;
  }
  return;
}
