// 功能：释放 slab 占用的物理页：按页标志更新 zone 与 memcg 计数并调用 __free_pages 归还页，带内存分配器统计同步
// 名称：kmem_freepages
// 地址：0xc048a56c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kmem_freepages(int param_1,uint *param_2)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_8c [128];

  uVar7 = *(uint *)(param_1 + 0x24);
  iVar6 = 1 << (uVar7 & 0xff);
  if (*(int *)(param_1 + 0x1c) << 0xe < 0) {
    piVar3 = (int *)(&DAT_c0834178 + ((int)*param_2 >> 0x1f) * -0x2e0);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = *piVar3 + -iVar6;
    HintPreloadData(0xc0842438);
    do {
      ExclusiveAccess(0xc0842438);
      bVar2 = (bool)hasExclusiveAccess(0xc0842438);
    } while (!bVar2);
    _DAT_c0842438 = _DAT_c0842438 + -iVar6;
    iVar5 = _DAT_c084243c;
  }
  else {
    piVar3 = (int *)(&DAT_c083417c + ((int)*param_2 >> 0x1f) * -0x2e0);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = *piVar3 + -iVar6;
    HintPreloadData(0xc084243c);
    do {
      ExclusiveAccess(0xc084243c);
      bVar2 = (bool)hasExclusiveAccess(0xc084243c);
      iVar5 = _DAT_c084243c + -iVar6;
    } while (!bVar2);
  }
  _DAT_c084243c = iVar5;
  if ((int)(param_2[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_2[5] - 1);
  }
  else {
    puVar4 = param_2;
  }
  if (-1 < (int)(*puVar4 << 0x18)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc048a65a);
    (*pcVar1)();
  }
  if ((int)(param_2[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_2[5] - 1);
  }
  else {
    puVar4 = param_2;
  }
  *puVar4 = *puVar4 & 0xffffffbf;
  if ((int)(param_2[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_2[5] - 1);
  }
  else {
    puVar4 = param_2;
  }
  *puVar4 = *puVar4 & 0xffffff7f;
  iVar5 = *(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 0xc);
  param_2[3] = 0xffffffff;
  param_2[1] = 0;
  piVar3 = *(int **)(iVar5 + 0x3a0);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar6 + *piVar3;
  }
  __free_pages(param_2,uVar7);
  return;
}
