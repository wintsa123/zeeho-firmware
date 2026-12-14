// 功能：删除 radix 树节点子树并释放空节点，使用 RCU 延迟回收
// 名称：__radix_tree_delete_node
// 地址：0xc0531dec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __radix_tree_delete_node(uint *param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;

  if (*(int *)(param_2 + 4) == 0) {
    do {
      pcVar4 = *(char **)(param_2 + 8);
      if (pcVar4 == (char *)0x0) {
        param_1[1] = 0;
        *param_1 = *param_1 & 0x3ffffff;
        call_rcu_sched(param_2 + 8,0xc0531329);
        return 1;
      }
      pcVar1 = pcVar4 + ((byte)param_2[1] + 6) * 4;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      *(int *)(pcVar4 + 4) = *(int *)(pcVar4 + 4) + -1;
      call_rcu_sched(param_2 + 8,0xc0531329);
      param_2 = pcVar4;
    } while (*(int *)(pcVar4 + 4) == 0);
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  pcVar4 = (char *)(param_1[1] & 0xfffffffe);
  if ((param_2 == pcVar4) && ((param_1[1] & 3) == 1)) {
    uVar2 = 0;
    do {
      if (*(int *)(pcVar4 + 4) != 1) {
LAB_c0531ea8:
        return uVar5 | uVar2;
      }
      uVar3 = *(uint *)(pcVar4 + 0x18);
      if (uVar3 == 0) goto LAB_c0531ea8;
      if ((uVar3 & 3) == 1) {
        *(undefined4 *)((uVar3 & 0xfffffffe) + 8) = 0;
        param_1[1] = uVar3;
      }
      else {
        if (*pcVar4 != '\0') goto LAB_c0531ea8;
        param_1[1] = uVar3;
        pcVar4[0x18] = '\x01';
        pcVar4[0x19] = '\0';
        pcVar4[0x1a] = '\0';
        pcVar4[0x1b] = '\0';
      }
      call_rcu_sched(pcVar4 + 8,0xc0531329);
      uVar2 = 1;
      pcVar4 = (char *)(param_1[1] & 0xfffffffe);
    } while ((param_1[1] & 3) == 1);
    uVar5 = 1;
  }
  return uVar5;
}
