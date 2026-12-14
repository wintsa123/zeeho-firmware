// 功能：移除缓冲头的关联缓冲队列节点：把 buffer_head 的 b_assoc_buffers(pin[0xb]/[0xc]) 从 inode 的 assoc 链表摘除并恢复为自环；若 b_assoc_map(pin[0xd]) 为空则 warn_slowpath_null("fs/buffer.c",0x1e3)；若缓冲脏(BH_Dirty 位)则置 assoc_map 对应 inode 的 I_DIRTY 位；最后清除 b_assoc_map。
// 名称：__remove_assoc_queue
// 地址：0xc04af374
// 组件：Linux
// 反编译器：Ghidra 12.2

void __remove_assoc_queue(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = param_1[0xb];
  piVar2 = (int *)param_1[0xc];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  param_1[0xb] = (int)(param_1 + 0xb);
  param_1[0xc] = (int)(param_1 + 0xb);
  if (param_1[0xd] == 0) {
    warn_slowpath_null("fs/buffer.c",0x1e3);
  }
  if (*param_1 << 0x14 < 0) {
    disableIRQinterrupts();
    *(uint *)(param_1[0xd] + 0x30) = *(uint *)(param_1[0xd] + 0x30) | 1;
  }
  param_1[0xd] = 0;
  return;
}
