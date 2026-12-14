// 功能：启动 YAFFS 后台回收线程：若未运行则置 gc 标志，用 kthread_create_on_node 创建 "yaffs-bg-%d" 线程并 wake_up_process，保存 task 指针；已运行返回 -1。
// 名称：yaffs_bg_start
// 地址：0xc04ee49c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint yaffs_bg_start(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xac);
  if (*(int *)(param_1 + 0xe8) == 0) {
    *(undefined4 *)(iVar2 + 0x14) = 1;
    uVar1 = kthread_create_on_node
                      (0xc04ef9d9,param_1,0xffffffff,"yaffs-bg-%d",*(undefined4 *)(iVar2 + 0x34));
    if (uVar1 < 0xfffff001) {
      wake_up_process();
      *(uint *)(iVar2 + 0x10) = uVar1;
      uVar1 = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
