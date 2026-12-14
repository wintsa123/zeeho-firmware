// 功能：实现 _rtw_free_network_nolock：清理、释放相关资源或注销对象；调用 rtw_list_insert_tail，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_free_network_nolock
// 地址：0x26e90
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_free_network_nolock(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  if (param_2 == (int *)0x0) {
    return;
  }
  if (param_2[3] != 1) {
    piVar2 = (int *)param_2[1];
    iVar1 = *param_2;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *param_2 = (int)param_2;
    param_2[1] = (int)param_2;
    rtw_list_insert_tail(param_2,param_1 + 0x40);
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  }
  return;
}
