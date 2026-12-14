// 功能：为物理连续页面创建 vmalloc 映射：构造 page 指针数组后调用 dma_common_pages_remap。
// 名称：dma_common_contiguous_remap
// 地址：0xc058bfcc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
dma_common_contiguous_remap
          (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar4;
  int *piVar3;

  piVar1 = (int *)__kmalloc(4 << (0x20U - LZCOUNT(param_2 - 1 >> 0xc) & 0xff),0x24000c0);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_2 >> 0xc != 0) {
      piVar3 = piVar1;
      do {
        piVar4 = piVar3 + 1;
        *piVar3 = param_1;
        param_1 = param_1 + 0x20;
        piVar3 = piVar4;
      } while (piVar4 != piVar1 + (param_2 >> 0xc));
    }
    uVar2 = dma_common_pages_remap(piVar1,param_2,param_3,param_4,param_5);
    kfree(piVar1);
  }
  return uVar2;
}
