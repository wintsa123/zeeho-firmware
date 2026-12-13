// 功能：功能未能确认；可见对 dma_cache_maint_page、disableIRQinterrupts 的调用。
// 名称：__dma_page_dev_to_cpu
// 地址：0xc0412438
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __dma_page_dev_to_cpu(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_4 == 1) {
    return;
  }
  dma_cache_maint_page();
  if (0xfff < param_3) {
    iVar4 = param_1 - _DAT_c08424f8 >> 5;
    if (param_2 != 0) {
      iVar4 = iVar4 + 1;
      param_3 = (param_3 - 0x1000) + param_2;
      if (param_3 < 0x1000) {
        return;
      }
    }
    iVar1 = iVar4 + 1;
    iVar3 = iVar4;
    do {
      iVar2 = iVar1;
      disableIRQinterrupts();
      *(uint *)(_DAT_c08424f8 + iVar3 * 0x20) = *(uint *)(_DAT_c08424f8 + iVar3 * 0x20) | 0x200;
      iVar1 = iVar2 + 1;
      iVar3 = iVar2;
    } while (iVar2 != iVar4 + 1 + (param_3 - 0x1000 >> 0xc));
  }
  return;
}
