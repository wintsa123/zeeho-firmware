// 功能：实现 rtw_hlist_add_head：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：rtw_hlist_add_head
// 地址：0x6758c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hlist_add_head(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 4) = param_1;
  }
  *param_2 = (int)param_1;
  param_1[1] = (int)param_2;
  return;
}
