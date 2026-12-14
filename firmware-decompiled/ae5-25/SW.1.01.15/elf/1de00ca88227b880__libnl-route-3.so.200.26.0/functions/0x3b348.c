// 功能：实现 rtnl_link_vf_add：设置、写入或发送数据；调用 rtnl_link_vf_alloc、rtnl_link_set_vf_list，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_link_vf_add
// 地址：0x3b348
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vf_add(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  if (param_2 == (int *)0x0 || param_1 == 0) {
    return 0xfffffff4;
  }
  piVar2 = *(int **)(param_1 + 0x3c8);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)rtnl_link_vf_alloc();
    *(int **)(param_1 + 0x3c8) = piVar2;
    if (piVar2 == (int *)0x0) {
      return 0xfffffffb;
    }
  }
  iVar1 = *piVar2;
  param_2[2] = param_2[2] + 1;
  *piVar2 = (int)param_2;
  param_2[1] = (int)piVar2;
  *(int **)(iVar1 + 4) = param_2;
  *param_2 = iVar1;
  *(int **)(param_1 + 0x3c8) = piVar2;
  rtnl_link_set_vf_list(param_1);
  return 0;
}
