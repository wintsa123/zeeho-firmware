// 功能：查询当前进程页表：由 mm->pgd 取一级页表项，校验页表存在与属性后取二级页表项，组合出 4KB 页物理地址并返回，失败返回 -ENOENT。
// 名称：_QueryProcessPageTable
// 地址：0xc056b220
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _QueryProcessPageTable(uint param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_8c [128];

  iVar1 = *(int *)(*(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 0xc) + 0x178);
  if (((iVar1 != 0) &&
      (uVar2 = *(uint *)(*(int *)(iVar1 + 0x24) + (param_1 >> 0x15) * 8), uVar2 != 0)) &&
     ((uVar2 & 2) == 0)) {
    uVar3 = (param_1 & 0x1fffff) >> 0xc;
    iVar1 = (uVar2 & 0xfffff000) + 0x7f000000;
    if ((iVar1 + uVar3 * 4 != 0) && (uVar2 = *(uint *)(iVar1 + uVar3 * 4), (int)(uVar2 << 0x1f) < 0)
       ) {
      *param_2 = uVar2 & 0xfffff000 | param_1 & 0xfff;
      param_2[1] = 0;
      return 0;
    }
  }
  return 0xffffffed;
}
