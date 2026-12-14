// 功能：内核态卸载挂载：参数为空或为错误指针直接返回；清零挂载标志，synchronize_sched 等待 RCU 读者，清空 mnt_ns 后调用 mntput_no_expire 释放引用
// 名称：kern_unmount
// 地址：0xc04a5f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kern_unmount(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  if (param_1 == 0) {
    return;
  }
  if (0xfffff000 < param_1) {
    return;
  }
  *(undefined4 *)(param_1 + 100) = 0;
  synchronize_sched();
  if (*(int *)(param_1 + 0x8c) != 0) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  mntput_no_expire(param_1 - 0x10,extraout_r1,extraout_r2,param_4);
  return;
}
