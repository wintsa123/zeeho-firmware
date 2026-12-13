// 功能：功能未能确认。
// 名称：aio_ring_mmap
// 地址：0xc04bcb00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 aio_ring_mmap(undefined4 param_1,int param_2)

{
  *(undefined **)(param_2 + 0x48) = &DAT_c06d3b80;
  *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 0x40000;
  return 0;
}
