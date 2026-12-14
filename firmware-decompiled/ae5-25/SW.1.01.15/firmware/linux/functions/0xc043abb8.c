// 功能：初始化 percpu rwsem：__alloc_percpu 分配每 CPU 读者计数，rcu_sync_init 初始化同步状态，__init_rwsem 初始化内部读写信号量并初始化写者等待队列。
// 名称：__percpu_init_rwsem
// 地址：0xc043abb8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __percpu_init_rwsem(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __alloc_percpu(4);
  *(int *)(param_1 + 0x20) = iVar1;
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  rcu_sync_init(param_1,1);
  __init_rwsem(param_1 + 0x24,param_2,param_3);
  __init_waitqueue_head(param_1 + 0x30,"&sem->writer",&DAT_c0839770);
  *(undefined4 *)(param_1 + 0x38) = 0;
  return 0;
}
