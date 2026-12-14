// 功能：释放默认分配器中的一块内存：地址不小于 0x11 时关闭中断、按页描述符修正引用计数并回收底层缓存。
// 名称：_DefaultAllocatorDestructor
// 地址：0xc056f7a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _DefaultAllocatorDestructor(uint param_1)

{
  int iVar1;

  if (param_1 < 0x11) {
    return;
  }
  disableIRQinterrupts();
  iVar1 = _DAT_c08424f8 + (param_1 + 0x40000000 >> 0xc) * 0x20;
  if ((*(uint *)(iVar1 + 0x14) & 1) != 0) {
    iVar1 = *(uint *)(iVar1 + 0x14) - 1;
  }
  ___cache_free(*(undefined4 *)(iVar1 + 0x1c));
  return;
}
