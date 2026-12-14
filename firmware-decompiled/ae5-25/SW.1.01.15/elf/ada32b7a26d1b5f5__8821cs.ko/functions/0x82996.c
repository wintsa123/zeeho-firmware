// 功能：实现 rtw_sta_info_get_by_idx：查询、读取或获取所需数据；调用 rtw_end_of_queue_search，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_sta_info_get_by_idx
// 地址：0x82996
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_sta_info_get_by_idx(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar2 = *(int **)(param_1 + 0x130);
  iVar3 = 0;
  iVar4 = 0;
  while (iVar1 = rtw_end_of_queue_search(param_1 + 0x130,piVar2), iVar1 == 0) {
    if (iVar3 == param_2) {
      iVar4 = (int)(piVar2 + -0x2f9);
    }
    piVar2 = (int *)*piVar2;
    iVar3 = iVar3 + 1;
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = (char)iVar3;
  }
  return iVar4;
}
