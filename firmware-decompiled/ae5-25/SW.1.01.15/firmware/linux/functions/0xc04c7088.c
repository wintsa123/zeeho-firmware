// 功能：功能未能确认；可见对 pde_subdir_find、HintPreloadData 的调用。
// 名称：proc_lookup_de
// 地址：0xc04c7088
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_lookup_de(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = pde_subdir_find(param_1,*(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x1c),
                          param_4,param_4);
  if (iVar2 == 0) {
    return 0xfffffffe;
  }
  piVar3 = (int *)(iVar2 + 0x40);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  iVar2 = proc_get_inode(*(undefined4 *)(param_2 + 0x1c),iVar2);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  d_set_d_op(param_3,&DAT_c06d31c0);
  d_add(param_3,iVar2);
  return 0;
}
