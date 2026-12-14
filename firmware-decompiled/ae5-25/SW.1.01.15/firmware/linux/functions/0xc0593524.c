// 功能：输出 zram debug 统计：首次访问打印文档提示，随后输出版本号与 64 位 debug_stat 计数。
// 名称：debug_stat_show
// 地址：0xc0593524
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debug_stat_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1a8);
  down_read(iVar2 + 0xc);
  ExclusiveAccess((undefined4 *)(iVar2 + 0x70));
  uVar1 = scnprintf(param_3,0x1000,"version: %d\n%8llu\n",1,*(undefined4 *)(iVar2 + 0x70),
                    *(undefined4 *)(iVar2 + 0x74));
  up_read(iVar2 + 0xc);
  return uVar1;
}
