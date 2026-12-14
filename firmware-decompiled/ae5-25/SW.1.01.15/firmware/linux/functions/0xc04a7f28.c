// 功能：为 seq_file 分配输出缓冲区：请求 4KB 以内用 __kmalloc 常规分配，更大时先尝试带域标志的 kmalloc，失败再退回 vmalloc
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
