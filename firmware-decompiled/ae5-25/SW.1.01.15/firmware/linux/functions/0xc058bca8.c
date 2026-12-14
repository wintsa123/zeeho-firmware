// 功能：释放 dmam_alloc_coherent 的内存：归还 DMA 映射并用 devres_destroy 删除对应 devres 记录。
// 名称：dmam_free_coherent
// 地址：0xc058bca8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc058bd3e) */
/* WARNING: Removing unreachable block (ram,0xc058bd2c) */

void dmam_free_coherent(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;

  if ((param_1 == 0) || (puVar2 = *(undefined4 **)(param_1 + 0xf0), puVar2 == (undefined4 *)0x0)) {
    puVar2 = &DAT_c0805024;
  }
  iStack_2c = param_2;
  iStack_28 = param_3;
  uStack_24 = param_4;
  iVar1 = dma_release_from_coherent(param_1,0x20 - LZCOUNT(param_2 - 1U >> 0xc),param_3);
  if ((iVar1 == 0) && ((code *)puVar2[1] != (code *)0x0 && param_3 != 0)) {
    (*(code *)puVar2[1])(param_1,param_2,param_3,param_4,0);
  }
  iVar1 = devres_destroy(param_1,0xc058ba81,0xc058bee9,&iStack_2c);
  if (iVar1 != 0) {
    warn_slowpath_null("drivers/base/dma-mapping.c",0x69);
  }
  return;
}
