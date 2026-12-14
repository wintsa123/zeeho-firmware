// 功能：从 dmem 池释放条目：把节点从红黑树/哈希桶摘除（rb_erase），释放其物理页记录并 kmem_cache_free 归还条目结构
// 名称：dmem_put
// 地址：0xc048f440
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dmem_put(int *param_1,int *param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = param_2 + 6;
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar3 = *piVar5 + -1;
    bVar2 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar2);
  *piVar5 = iVar3;
  if (iVar3 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc048f4bc);
    (*pcVar1)();
  }
  if (iVar3 != 0) {
    return;
  }
  iVar3 = param_2[5];
  if ((int *)*param_2 != param_2) {
    rb_erase(param_2,param_1 + 1);
    *param_2 = (int)param_2;
  }
  piVar5 = *(int **)(iVar3 + 0x18);
  iVar4 = *(int *)(iVar3 + 0x14);
  *(int **)(iVar4 + 4) = piVar5;
  *piVar5 = iVar4;
  *(undefined4 *)(iVar3 + 0x14) = 0x100;
  *(undefined4 *)(iVar3 + 0x18) = 0x200;
  *(uint *)(iVar3 + 0x1c) = *(uint *)(iVar3 + 0x1c) & 0xfffffffe;
  iVar3 = *param_1;
  gcma_free_page(param_2[3],param_2[5]);
  kmem_cache_free(*(undefined4 *)(iVar3 + 0xc),param_2[4]);
  kmem_cache_free(_DAT_c0843398,param_2);
  return;
}
