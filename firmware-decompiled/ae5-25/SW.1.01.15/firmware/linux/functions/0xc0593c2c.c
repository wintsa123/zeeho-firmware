// 功能：从指定 slot 还原一页数据：空页或零页填 0，整页未压缩直接拷贝，压缩页调用 zcomp_decompress 解压并记录失败。
// 名称：zram_decompress_page
// 地址：0xc0593c2c
// 组件：Linux
// 反编译器：Ghidra 12.2

int zram_decompress_page(undefined4 *param_1,void *param_2,int param_3,undefined4 param_4)

{
  void *__src;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  piVar4 = (int *)*param_1;
  iVar5 = *(int *)(*piVar4 + param_3 * 8);
  if ((iVar5 == 0) || (uVar3 = *(uint *)(*piVar4 + param_3 * 8 + 4), (uVar3 & 0x1000000) != 0)) {
    __memzero(param_2,0x1000);
    return 0;
  }
  __src = (void *)zs_map_object(piVar4[1],iVar5,1,uVar3,param_4);
  if ((uVar3 & 0xffffff) == 0x1000) {
    mmiocpy(param_2,__src,0x1000);
    zs_unmap_object(piVar4[1],iVar5);
    return 0;
  }
  uVar1 = zcomp_stream_get(param_1[1]);
  iVar2 = zcomp_decompress(uVar1,__src,uVar3 & 0xffffff,param_2);
  zcomp_stream_put(param_1[1]);
  zs_unmap_object(piVar4[1],iVar5);
  if (iVar2 == 0) {
    return 0;
  }
  printk(&DAT_c076a3fc,iVar2,param_3);
  return iVar2;
}
