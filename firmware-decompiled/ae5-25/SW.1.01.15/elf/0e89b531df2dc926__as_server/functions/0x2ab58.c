// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_0002ab6a、LAB_0002aba2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ab58
// 地址：0x2ab58
// 组件：as_server
// 反编译器：Ghidra 12.2

_Rb_tree_node_base *
FUN_0002ab58(int param_1,int param_2,_Rb_tree_node_base *param_3,_Rb_tree_node_base *param_4)

{
  bool bVar1;
  int iVar2;
  uint __n;
  uint uVar3;
  uint uVar4;

  if ((param_2 != 0) || (param_3 == (_Rb_tree_node_base *)(param_1 + 4))) {
    bVar1 = true;
    goto LAB_0002ab6a;
  }
  uVar3 = *(uint *)(param_3 + 0x14);
  uVar4 = *(uint *)(param_4 + 0x14);
  __n = uVar4;
  if (uVar3 <= uVar4) {
    __n = uVar3;
  }
  if (__n == 0) {
LAB_0002aba2:
    iVar2 = uVar4 - uVar3;
  }
  else {
    iVar2 = memcmp(*(void **)(param_4 + 0x10),*(void **)(param_3 + 0x10),__n);
    if (iVar2 == 0) goto LAB_0002aba2;
  }
  bVar1 = SUB41((uint)iVar2 >> 0x1f,0);
LAB_0002ab6a:
  std::_Rb_tree_insert_and_rebalance(bVar1,param_4,param_3,(_Rb_tree_node_base *)(param_1 + 4));
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return param_4;
}
