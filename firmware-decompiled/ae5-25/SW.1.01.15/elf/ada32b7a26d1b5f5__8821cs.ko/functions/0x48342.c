// 功能：实现 rtw_chset_is_dfs_chbw：检查条件或比较数据并返回判断结果；调用 rtw_chbw_to_freq_range、rtw_chset_is_dfs_range，根据条件分支处理。
// 名称：rtw_chset_is_dfs_chbw
// 地址：0x48342
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_chset_is_dfs_chbw
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  iVar1 = rtw_chbw_to_freq_range(param_2,param_3,param_4,&local_c,&local_10);
  if (iVar1 != 0) {
    rtw_chset_is_dfs_range(param_1,local_c,local_10);
  }
  return;
}
