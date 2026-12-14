// 功能：使用指定物理起始地址和槽数延迟初始化 SWIOTLB：对齐地址、用 __get_free_pages 申请并清零占用位图，设置全局参数后调用 swiotlb_print_info，失败时释放页返回 -ENOMEM。
// 名称：swiotlb_late_init_with_tbl
// 地址：0xc0543bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
swiotlb_late_init_with_tbl(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint extraout_r2;
  int iVar6;
  uint uVar7;
  int extraout_r3;

  _DAT_c0848100 = param_1 + -0x7f000000;
  iVar6 = _DAT_c0848100 + param_2 * 0x800;
  _DAT_c08480e4 = param_2;
  _DAT_c08480ec = iVar6;
  if (param_2 * 0x800 != 0) {
    __memzero();
    param_2 = extraout_r2;
    iVar6 = extraout_r3;
  }
  iVar6 = __get_free_pages(1,3,param_2,iVar6,param_4);
  if (iVar6 != 0) {
    _DAT_c08480e8 = iVar6 + -0x7f000000;
    _DAT_c08480fc =
         __get_free_pages(0x24000c0,0x20 - LZCOUNT(_DAT_c08480e4 * 4 - 1 >> 0xc),_DAT_c08480e8,
                          _DAT_c08480e4,param_4);
    if (_DAT_c08480fc != 0) {
      iVar3 = __get_free_pages(0x24000c0,0x20 - LZCOUNT(_DAT_c08480e4 * 4 - 1 >> 0xc));
      iVar2 = _DAT_c08480fc;
      uVar1 = _DAT_c08480e4;
      _DAT_c0848104 = iVar3;
      if (iVar3 != 0) {
        if (_DAT_c08480e4 != 0) {
          uVar7 = 0;
          piVar4 = (int *)(_DAT_c08480fc + -4);
          do {
            uVar5 = uVar7 & 0x7f;
            uVar7 = uVar7 + 1;
            piVar4 = piVar4 + 1;
            *piVar4 = 0x80 - uVar5;
            *(undefined4 *)((int)piVar4 + (iVar3 - iVar2)) = 0xffffffff;
          } while (uVar7 != uVar1);
        }
        _DAT_c08480f8 = 0;
        swiotlb_print_info();
        _DAT_c0848108 = 1;
        return 0;
      }
      free_pages(_DAT_c08480fc,0x20 - LZCOUNT(_DAT_c08480e4 * 4 - 1 >> 0xc));
      _DAT_c08480fc = 0;
    }
    free_pages(iVar6,3);
    _DAT_c08480e8 = 0;
  }
  _DAT_c08480ec = 0;
  _DAT_c0848100 = 0;
  _DAT_c08480e4 = 0;
  return 0xfffffff4;
}
