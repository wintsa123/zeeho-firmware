// 功能：输出 blkg 的字节 IO 统计：通过 of_css 取得 blkcg，调用 blkcg_print_blkgs 使用字节统计格式化回调遍历输出。
// 名称：blkg_print_stat_bytes
// 地址：0xc0529e74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0529e9e) */

undefined4 blkg_print_stat_bytes(int param_1)

{
  undefined4 uVar1;

  uVar1 = of_css(*(undefined4 *)(param_1 + 0x48));
  blkcg_print_blkgs(param_1,uVar1,0xc0529e1d,
                    *(undefined4 *)(*(int *)(**(int **)(param_1 + 0x48) + 0x40) + 0x40),0x58,1);
  return 0;
}
