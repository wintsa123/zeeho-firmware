// 功能：向 inode 添加 fsnotify mark：标记 mark 为 inode mark（标志位 1），记录目标 inode 并调用 fsnotify_add_mark_list 挂入 inode 的 mark 链表，随后重算 inode 事件掩码并写回
// 名称：fsnotify_add_inode_mark
// 地址：0xc04b8f14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fsnotify_add_inode_mark(int param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 1;
  if (*(int *)(param_2 + 0x28) == 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04b8f46);
    (*pcVar1)();
  }
  *(int *)(param_1 + 0x1c) = param_3;
  uVar2 = fsnotify_add_mark_list(param_3 + 0x11c,param_1,param_4);
  uVar3 = fsnotify_recalc_mask(param_3 + 0x11c);
  *(undefined4 *)(param_3 + 0x118) = uVar3;
  return uVar2;
}
