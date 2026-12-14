// 功能：释放 blkg 的核心逻辑：释放其请求列表 blk_exit_rl，清理各 policy pd 后 kfree 整个 blkg。
// 名称：blkg_free.part.0
// 地址：0xc052a9f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void blkg_free_part_0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;

  if (*(int *)(param_1 + 0xd8) != 0) {
    (**(code **)(_DAT_c08480a0 + 0x2c))();
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    (**(code **)(_DAT_c08480a4 + 0x2c))();
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
  }
  if (*(int *)(param_1 + 0x14) != -0x3f7b7fe8) {
    blk_exit_rl(param_1 + 0x20);
    param_2 = extraout_r1_01;
    param_3 = extraout_r2_01;
  }
  kfree(param_1,param_2,param_3,param_4);
  return;
}
