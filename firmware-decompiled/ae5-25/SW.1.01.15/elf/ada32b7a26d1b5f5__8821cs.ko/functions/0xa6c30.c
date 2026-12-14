// 功能：实现 rtw_phydm_is_iqk_in_progress：检查条件或比较数据并返回判断结果；调用 odm_acquire_spin_lock、printk、odm_release_spin_lock，使用字符串 "%s%sRTW: ERROR IQK InProgress "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_phydm_is_iqk_in_progress
// 地址：0xa6c30
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1
rtw_phydm_is_iqk_in_progress(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;

  iVar1 = *(int *)(param_1 + 0x4558);
  iVar2 = iVar1 + 0x4178;
  odm_acquire_spin_lock(iVar2,0x26,param_3,0x4558,param_4);
  uVar3 = 0;
  if (*(char *)(iVar1 + 0x7874) != '\0') {
    if (rtw_drv_log_level < 2) {
      uVar3 = 1;
    }
    else {
      printk("%s%sRTW: ERROR IQK InProgress\n",&_LC2,&_LC2);
      uVar3 = 1;
    }
  }
  odm_release_spin_lock(iVar2,0x26);
  return uVar3;
}
