// 功能：内部函数：作为内部辅助例程执行数据处理；调用 genl_ctrl_search_by_name、genl_family_get_id、genl_family_put，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00012938
// 地址：0x12938
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00012938(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = genl_ctrl_search_by_name(param_1,*(undefined4 *)(param_2 + 8),param_3,param_4,param_4);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  uVar2 = genl_family_get_id();
  *(undefined4 *)(param_2 + 4) = uVar2;
  if (*(int *)(param_2 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x5c) = uVar2;
  }
  genl_family_put(iVar1);
  return 0;
}
