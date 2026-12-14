// 功能：统计 percpu chunk 中被占用页数：按 area 位图扫描标记页，返回占用页并区分边界。
// 名称：pcpu_count_occupied_pages
// 地址：0xc047580c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pcpu_count_occupied_pages(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  iVar6 = *(int *)(param_1 + 0x1c) + param_2 * 4;
  uVar2 = *(uint *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  uVar4 = *(uint *)(iVar6 + 4);
  uVar3 = uVar2 & 0xfffffffe;
  uVar5 = uVar4 & 0xfffffffe;
  bVar7 = (uVar2 & 0xffe) != 0;
  iVar1 = 0;
  if (bVar7) {
    iVar1 = param_2;
  }
  if ((((bVar7 && param_2 != 0) && -1 < iVar1) && ((*(uint *)(iVar6 + -4) & 1) == 0)) &&
     ((int)*(uint *)(iVar6 + -4) <= (int)(uVar2 & 0xfffff000))) {
    uVar3 = uVar2 & 0xfffff000;
  }
  if ((((uVar4 & 0xffe) != 0) && (param_2 + 1 < *(int *)(param_1 + 0x14))) &&
     ((-1 < (int)(uVar4 << 0x1f) &&
      (uVar2 = (uVar5 - 1 | 0xfff) + 1, (int)uVar2 <= (int)(*(uint *)(iVar6 + 8) & 0xfffffffe))))) {
    uVar5 = uVar2;
  }
  uVar3 = ((int)uVar5 >> 0xc) - (uVar3 + 0xfff >> 0xc);
  return uVar3 & ~((int)uVar3 >> 0x1f);
}
