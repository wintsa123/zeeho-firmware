// 功能：释放 CMA 连续内存块：检查页号属于该区域，free_contig_range/gcma_free_contig 归还页，cma_clear_bitmap 清位图，非法范围打印提示
// 名称：cma_release
// 地址：0xc048f30c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool cma_release(uint *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  bVar3 = param_1 == (uint *)0x0 || param_2 == 0;
  if (param_1 == (uint *)0x0 || param_2 == 0) {
    return false;
  }
  uVar2 = *param_1;
  uVar1 = param_2 - _DAT_c08424f8 >> 5;
  if ((uVar1 < uVar2) || (uVar2 + param_1[1] <= uVar1)) {
    printk(&DAT_c07552ec,"cma_release",uVar1,uVar2,param_1[1] + uVar2);
  }
  else {
    if (param_1[7] == 0) {
      free_contig_range(uVar1,param_3);
    }
    else {
      gcma_free_contig(param_1[7],uVar1);
    }
    bVar3 = true;
    cma_clear_bitmap(param_1,uVar1,param_3);
  }
  return bVar3;
}
