// 功能：实现 rtw_odm_update_dfs_region：设置、写入或发送数据；调用 rtw_rfctl_get_dfs_domain、odm_cmn_info_init，根据条件分支处理，读写参数对象字段。
// 名称：rtw_odm_update_dfs_region
// 地址：0x6154a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_update_dfs_region(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(param_1 + 0x104) + 0x4558);
  uVar1 = rtw_rfctl_get_dfs_domain(param_1 + 0x670);
  if (uVar1 < 4) {
    iVar2 = rtw_rfctl_get_dfs_domain(param_1 + 0x670);
    uVar3 = *(undefined4 *)(&_LANCHOR0 + iVar2 * 4);
  }
  else {
    uVar3 = 0;
  }
  odm_cmn_info_init(iVar4 + 0x4178,0x6f,uVar3,0,param_4);
  return;
}
