// 功能：实现 rtw_list_insert_tail：设置、写入或发送数据；读写参数对象字段。
// 名称：rtw_list_insert_tail
// 地址：0x68a30
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_list_insert_tail(int *param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_2 + 4);
  *(int **)(param_2 + 4) = param_1;
  *param_1 = param_2;
  param_1[1] = (int)piVar1;
  *piVar1 = (int)param_1;
  return;
}
