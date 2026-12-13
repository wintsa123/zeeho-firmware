// 功能：功能未能确认；可见对 put_pid、kfree 的调用。
// 名称：fl_free_rcu
// 地址：0xc06b99b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fl_free_rcu(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  if (*(char *)(param_1 + 8) == '\x02') {
    put_pid(*(undefined4 *)(param_1 + 0xc));
  }
  kfree(*(undefined4 *)(param_1 + -8));
  kfree(param_1 + -0x24,extraout_r1,extraout_r2,param_4);
  return;
}
