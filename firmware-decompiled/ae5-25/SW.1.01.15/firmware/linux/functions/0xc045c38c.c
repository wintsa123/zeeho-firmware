// 功能：为当前任务选择 mems 分散节点：读取 task->memspread_node，若未初始化则置 0，并用 __next_node_in 在 mems_allowed 掩码中轮转取节点写回任务字段。
// 名称：cpuset_mem_spread_node
// 地址：0xc045c38c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpuset_mem_spread_node(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_88 [128];

  iVar3 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
  iVar1 = *(int *)(iVar3 + 0x410);
  if (iVar1 == -1) {
    *(undefined4 *)(iVar3 + 0x410) = 0;
    iVar3 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
  }
  if (iVar1 == -1) {
    iVar1 = *(int *)(iVar3 + 0x410);
  }
  uVar2 = __next_node_in(iVar1,iVar3 + 0x408);
  *(undefined4 *)(iVar3 + 0x410) = uVar2;
  return;
}
