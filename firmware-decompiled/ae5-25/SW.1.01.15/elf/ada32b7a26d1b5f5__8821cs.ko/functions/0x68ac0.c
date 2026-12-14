// 功能：实现 rtw_hlist_add_head_rcu：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：rtw_hlist_add_head_rcu
// 地址：0x68ac0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hlist_add_head_rcu(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  param_1[1] = (int)param_2;
  *param_2 = (int)param_1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 4) = param_1;
  }
  return;
}
