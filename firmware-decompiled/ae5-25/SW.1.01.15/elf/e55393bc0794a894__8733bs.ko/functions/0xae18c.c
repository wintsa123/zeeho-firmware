// 功能：实现 rtl8733b_phy_init_dm_priv：初始化、分配或创建对象并建立所需关联；调用 Init_ODM_ComInfo、odm_cmn_info_init、printk、odm_init_all_timers，使用字符串 "%s%sRTW: %s: Fv=%d Cv=%d "，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_phy_init_dm_priv
// 地址：0xae18c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_phy_init_dm_priv(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x44f0);
  iVar1 = iVar2 + 0x3e98;
  Init_ODM_ComInfo();
  odm_cmn_info_init(iVar1,0xd,*(undefined1 *)(iVar2 + 0x69),0);
  odm_cmn_info_init(iVar1,4,0x1000000,0);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: Fv=%d Cv=%d\n",&_LC1,&_LC1,"init_phydm_cominfo",
           *(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 8));
  }
  odm_cmn_info_init(iVar1,6,*(undefined4 *)(iVar2 + 0xc),0);
  odm_cmn_info_init(iVar1,5,*(undefined4 *)(iVar2 + 8),0);
  odm_cmn_info_init(iVar1,0x30,*(char *)(iVar2 + 0x38f8) == '\x01',0);
  odm_init_all_timers(iVar1);
  return;
}
