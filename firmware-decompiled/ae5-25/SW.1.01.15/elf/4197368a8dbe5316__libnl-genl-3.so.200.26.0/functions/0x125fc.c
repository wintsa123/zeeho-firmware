// 功能：内部函数：作为内部辅助例程执行数据处理；调用 genl_family_add_op、genl_family_add_grp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000125fc
// 地址：0x125fc
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_000125fc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  for (piVar2 = *(int **)(param_2 + 0x48); (int *)(param_2 + 0x48) != piVar2;
      piVar2 = (int *)*piVar2) {
    iVar1 = genl_family_add_op(param_1,piVar2[-2],piVar2[-1],piVar2,param_4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  piVar2 = *(int **)(param_2 + 0x50);
  while( true ) {
    if ((int *)(param_2 + 0x50) == piVar2) {
      return 0;
    }
    iVar1 = genl_family_add_grp(param_1,piVar2[6],piVar2 + 2);
    if (iVar1 < 0) break;
    piVar2 = (int *)*piVar2;
  }
  return iVar1;
}
