// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 4 处的操作。
// 名称：rtw_hlist_add_head_rcu
// 地址：0x675b2
// 组件：8733bs.ko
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
