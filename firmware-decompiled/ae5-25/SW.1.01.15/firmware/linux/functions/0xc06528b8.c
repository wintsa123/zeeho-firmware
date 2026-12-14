// 功能：使整个 inet_peer AVL 树失效：原子替换根指针并挂起 RCU 回收旧树，等待宽限期后释放所有 peer。
// 名称：inetpeer_invalidate_tree
// 地址：0xc06528b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void inetpeer_invalidate_tree(undefined4 *param_1)

{
  undefined *puVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  param_1[1] = param_1[1] + 1;
  puVar1 = (undefined *)*param_1;
  if (puVar1 != &DAT_c06f97f4) {
    *param_1 = &DAT_c06f97f4;
    param_1[2] = 0;
    call_rcu_sched(puVar1 + 0x6c,0xc06526f5);
  }
  param_1[1] = param_1[1] + 1;
  __local_bh_enable_ip(0xc06528f6,0x200);
  return;
}
