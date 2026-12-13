// 功能：功能未能确认；可见对 of_css、blkcg_print_blkgs 的调用。
// 名称：blkg_print_stat_bytes_recursive
// 地址：0xc0529eec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0529f16) */

undefined4 blkg_print_stat_bytes_recursive(int param_1)

{
  undefined4 uVar1;

  uVar1 = of_css(*(undefined4 *)(param_1 + 0x48));
  blkcg_print_blkgs(param_1,uVar1,0xc052a14d,
                    *(undefined4 *)(*(int *)(**(int **)(param_1 + 0x48) + 0x40) + 0x40),0x58,1);
  return 0;
}
