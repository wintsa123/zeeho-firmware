// 功能：释放 devpts 超级块：取出 devpts_sb_info，销毁索引 ida、释放选项字符串和私有数据，再调用 kill_litter_super。
// 名称：devpts_kill_sb
// 地址：0xc04d1a04
// 组件：Linux
// 反编译器：Ghidra 12.2

void devpts_kill_sb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(param_1 + 600);
  if (iVar1 != 0) {
    ida_destroy(iVar1);
  }
  kfree(iVar1);
  kill_litter_super(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
