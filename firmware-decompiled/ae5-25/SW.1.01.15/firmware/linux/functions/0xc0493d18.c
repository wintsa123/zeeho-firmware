// 功能：销毁 super_work。
// 名称：destroy_super_work
// 地址：0xc0493d18
// 组件：Linux
// 反编译器：Ghidra 12.2

void destroy_super_work(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  percpu_free_rwsem(param_1 + -0x154);
  percpu_free_rwsem(param_1 + -0x118);
  percpu_free_rwsem(param_1 + -0xdc);
  kfree(param_1 + -0x2c8,extraout_r1,extraout_r2,param_4);
  return;
}
