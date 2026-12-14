// 功能：从合并哈希表移除请求：若请求带有哈希标记则从所在桶的双向链表摘除，清除哈希标志并返回该请求指针，未哈希时原样返回。
// 名称：elv_rqhash_del.constprop.0
// 地址：0xc051932c
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_rqhash_del_constprop_0(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  uVar1 = *(uint *)(param_1 + 0x28);
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  if ((uVar1 & 0x10000000) != 0) {
    piVar3 = *(int **)(param_1 + 0x4c);
    if (piVar3 != (int *)0x0) {
      iVar2 = *(int *)(param_1 + 0x48);
      *piVar3 = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 4) = piVar3;
      }
      uVar1 = *(uint *)(param_1 + 0x28);
      uVar4 = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    *(uint *)(param_1 + 0x28) = uVar1 & 0xefffffff;
    *(undefined4 *)(param_1 + 0x2c) = uVar4;
  }
  return;
}
