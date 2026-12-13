// 功能：功能未能确认；可见对 __alloc_percpu、rcu_sync_init 的调用。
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
