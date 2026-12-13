// 功能：功能未能确认；可见对 LZCOUNT、warn_slowpath_null 的调用。
// 名称：kmalloc_slab
// 地址：0xc0476d64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kmalloc_slab(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (0xc0 < param_1) {
    if (param_1 < 0x400001) {
      return *(undefined4 *)((0x20 - LZCOUNT(param_1 - 1)) * 4 + -0x3f7bdb6c);
    }
    warn_slowpath_null("mm/slab_common.c",0x37d,param_3,param_4,param_4);
    return 0;
  }
  if (param_1 == 0) {
    return 0x10;
  }
  return *(undefined4 *)(*(char *)((int)&DAT_c0818bc8 + (param_1 - 1 >> 3)) * 4 + -0x3f7bdb6c);
}
