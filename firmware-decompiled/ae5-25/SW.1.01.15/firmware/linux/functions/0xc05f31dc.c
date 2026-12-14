// 功能：释放 ondemand 的 dbs 数据结构：地址过小直接返回，否则关中断后依据页与 slab 元数据取出缓存指针并调用 ___cache_free。
// 名称：od_free
// 地址：0xc05f31dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void od_free(uint param_1)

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
