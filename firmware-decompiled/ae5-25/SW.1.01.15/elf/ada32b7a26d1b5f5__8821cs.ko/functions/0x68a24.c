// 功能：实现 rtw_list_insert_head：设置、写入或发送数据；读写参数对象字段。
// 名称：rtw_list_insert_head
// 地址：0x68a24
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_list_insert_head(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *(int **)(iVar1 + 4) = param_1;
  *param_1 = iVar1;
  param_1[1] = (int)param_2;
  *param_2 = (int)param_1;
  return;
}
