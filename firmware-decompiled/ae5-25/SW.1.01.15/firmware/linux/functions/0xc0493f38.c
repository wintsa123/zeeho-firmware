// 功能：销毁 litter 超级块：若超级块活跃则 d_genocide 清除全部 dentry，再通用卸载并释放匿名设备号
// 名称：kill_litter_super
// 地址：0xc0493f38
// 组件：Linux
// 反编译器：Ghidra 12.2

void kill_litter_super(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x40) != 0) {
    d_genocide();
  }
  uVar1 = *(undefined4 *)(param_1 + 8);
  generic_shutdown_super(param_1);
  free_anon_bdev(uVar1,extraout_r1,extraout_r2,param_4);
  return;
}
