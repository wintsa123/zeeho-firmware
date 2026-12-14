// 功能：binder_node 引用归零后的销毁路径：把节点从 proc 的 nodes 红黑树和引用链表移除，必要时清理死亡/待处理引用并释放 node。
// 名称：binder_dec_node.part.0
// 地址：0xc060fdc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc060fe8a) */
/* WARNING: Removing unreachable block (ram,0xc060fe7a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void binder_dec_node_part_0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(param_1 + 0x1c);
  if ((iVar2 == 0) || ((*(byte *)(param_1 + 0x38) & 5) == 0)) {
    if ((*(int *)(param_1 + 0x20) == 0) &&
       ((*(int *)(param_1 + 0x2c) == 0 && (*(int *)(param_1 + 0x28) == 0)))) {
      iVar2 = *(int *)(param_1 + 4);
      piVar3 = *(int **)(param_1 + 8);
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *(int *)(param_1 + 4) = param_1 + 4;
      *(int *)(param_1 + 8) = param_1 + 4;
      if (*(int *)(param_1 + 0x1c) == 0) {
        iVar2 = *(int *)(param_1 + 0x10);
        piVar3 = *(int **)(param_1 + 0x14);
        *piVar3 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 4) = piVar3;
        }
        *(undefined4 *)(param_1 + 0x10) = 0x100;
        *(undefined4 *)(param_1 + 0x14) = 0x200;
      }
      else {
        rb_erase(param_1 + 0x10,*(int *)(param_1 + 0x1c) + 0xc);
      }
      kfree(param_1);
      _DAT_c084bd44 = _DAT_c084bd44 + 1;
      return;
    }
  }
  else {
    iVar1 = param_1 + 4;
    if (iVar1 == *(int *)(param_1 + 4)) {
      piVar3 = *(int **)(iVar2 + 0x70);
      *(int *)(iVar2 + 0x70) = iVar1;
      *(int *)(param_1 + 4) = iVar2 + 0x6c;
      *(int **)(param_1 + 8) = piVar3;
      *piVar3 = iVar1;
      __wake_up(*(int *)(param_1 + 0x1c) + 0x74,1,1,0);
      return;
    }
  }
  return;
}
