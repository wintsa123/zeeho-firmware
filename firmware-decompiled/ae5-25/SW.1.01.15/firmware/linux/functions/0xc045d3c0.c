// 功能：判断节点是否允许当前任务分配：结合 cpuset 节点掩码、当前 mems_allowed 与分配上下文/GFP 标志做检查并返回是否允许及当前节点。
// 名称：__cpuset_node_allowed
// 地址：0xc045d3c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045d430) */
/* WARNING: Removing unreachable block (ram,0xc045d3ec) */
/* WARNING: Removing unreachable block (ram,0xc045d440) */

ulonglong __cpuset_node_allowed(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  byte in_Q;
  undefined1 auStack_8c [128];

  puVar4 = (uint *)((uint)(auStack_8c + 0x80) & 0xffffe000);
  if ((puVar4[1] & 0x1fff00) == 0) {
    iVar3 = (int)(param_1 + 0x1f & (int)param_1 >> 0x20) >> 5;
    if ((-1 < (int)((*(uint *)(puVar4[3] + 0x408 + iVar3 * 4) >> (param_1 & 0x1f)) << 0x1f)) &&
       (uVar2 = (*puVar4 & 0x7ffff) >> 0x12, -1 < (int)(*puVar4 << 0xd))) {
      param_2 = param_2 << 0xe;
      if (param_2 < 0) goto LAB_c045d464;
      uVar2 = *(uint *)(puVar4[3] + 0xc);
      iVar5 = uVar2 << 0x1d;
      if (-1 < iVar5) {
        disableIRQinterrupts();
        iVar1 = *(int *)(*(int *)(*(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 0xc) + 0x418)
                        + 0x28);
        while (((-1 < *(int *)(iVar1 + 0x68) << 0x1d && (-1 < *(int *)(iVar1 + 0x68) << 0x1c)) &&
               (*(int *)(iVar1 + 0x24) != 0))) {
          iVar1 = *(int *)(iVar1 + 0x24);
        }
        return CONCAT44((uint)(byte)((iVar5 == 0) << 3 | ((uVar2 & 8) != 0) << 2 | in_Q) << 0x1b,
                        *(uint *)(iVar1 + 0x70 + iVar3 * 4) >> (param_1 & 0x1f)) &
               0xffffffff00000001;
      }
    }
  }
  uVar2 = 1;
LAB_c045d464:
  return CONCAT44(param_2,uVar2);
}
