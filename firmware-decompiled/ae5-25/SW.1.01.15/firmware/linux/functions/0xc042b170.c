// 功能：功能未能确认；可见对 kfree、free_percpu 的调用。
// 名称：rcu_free_wq
// 地址：0xc042b170
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_free_wq(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  if (*(int *)(param_1 + 0xc) << 0x1e < 0) {
    if (*(int *)(param_1 + -0x24) != 0) {
      kfree();
    }
  }
  else {
    free_percpu(*(undefined4 *)(param_1 + 0x10));
  }
  kfree(*(undefined4 *)(param_1 + -0x30));
  kfree(param_1 + -0x74,extraout_r1,extraout_r2,param_4);
  return;
}
