// 功能：实现 phydm_edcca_clm_mntr_set：设置、写入或发送数据；调用 phydm_edcca_clm_racing_ctrl、printk，使用字符串 "%s%sRTW: [PHYDM] [WARNING] Wrong LV=%d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_edcca_clm_mntr_set
// 地址：0xe807a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
phydm_edcca_clm_mntr_set(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((uint)param_2[1] < 5) {
    iVar2 = phydm_edcca_clm_racing_ctrl();
    uVar1 = 0;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x6214) = *param_2;
      uVar1 = 1;
    }
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
    uVar1 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    uVar1 = 0;
  }
  else {
    printk("%s%sRTW: [PHYDM] [WARNING] Wrong LV=%d\n",&_LC3,&_LC3,param_2[1],param_4);
    uVar1 = 0;
  }
  return uVar1;
}
