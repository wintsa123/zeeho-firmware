// 功能：在不触发缺页的前提下取 VMA 内某地址的 PFN：遍历页表确认 PTE 有效且非换页/特殊，输出 pfn 与可选 pte 指针，失败返回 -EFAULT/-EINVAL。
// 名称：follow_pfn
// 地址：0xc0479bd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 follow_pfn(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if ((((*(uint *)(param_1 + 0x28) & 0x4400) == 0) ||
      (uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x20) + 0x24) + (param_2 >> 0x15) * 8),
      uVar2 == 0)) || ((uVar2 & 2) != 0)) {
    return 0xffffffea;
  }
  uVar1 = (param_2 & 0x1fffff) >> 0xc;
  iVar3 = (uVar2 & 0xfffff000) + 0x7f000000;
  if ((iVar3 + uVar1 * 4 == 0) || (uVar2 = *(uint *)(iVar3 + uVar1 * 4), -1 < (int)(uVar2 << 0x1f)))
  {
    return 0xffffffea;
  }
  *param_3 = uVar2 >> 0xc;
  return 0;
}
