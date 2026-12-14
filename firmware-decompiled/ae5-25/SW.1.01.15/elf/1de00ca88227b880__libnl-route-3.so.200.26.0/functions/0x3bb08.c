// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_link_has_vf_list、rtnl_link_vf_put，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003bb08
// 地址：0x3bb08
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0003bb08(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;

  iVar1 = rtnl_link_has_vf_list();
  if (iVar1 == 0) {
    return;
  }
  piVar5 = *(int **)(param_1 + 0x3c8);
  piVar2 = (int *)*piVar5;
  piVar4 = (int *)*piVar2;
  if (piVar5 != piVar2) {
    do {
      puVar3 = (undefined4 *)piVar2[1];
      piVar4[1] = (int)puVar3;
      *puVar3 = piVar4;
      rtnl_link_vf_put();
      bVar6 = piVar5 != piVar4;
      piVar2 = piVar4;
      piVar4 = (int *)*piVar4;
    } while (bVar6);
    piVar2 = *(int **)(param_1 + 0x3c8);
  }
  rtnl_link_vf_put(piVar2);
  return;
}
