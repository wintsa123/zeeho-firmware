// 功能：实现 rtnl_act_append：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff8。
// 名称：rtnl_act_append
// 地址：0x27158
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_act_append(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 == 0) {
    *param_1 = param_2;
    return 0;
  }
  iVar2 = 1;
  iVar1 = *(int *)(iVar3 + 0xd0);
  if (*(int *)(iVar3 + 0xd0) != 0) {
    do {
      iVar3 = iVar1;
      iVar2 = iVar2 + 1;
      iVar1 = *(int *)(iVar3 + 0xd0);
    } while (*(int *)(iVar3 + 0xd0) != 0);
    if (0x20 < iVar2) {
      return 0xfffffff8;
    }
  }
  *(int *)(iVar3 + 0xd0) = param_2;
  return 0;
}
