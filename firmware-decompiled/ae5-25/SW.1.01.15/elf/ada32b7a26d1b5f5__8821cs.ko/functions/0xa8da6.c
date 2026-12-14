// 功能：实现 rtw_acs_get_rsni：查询、读取或获取所需数据；调用 rtw_chset_search_ch、rtw_acs_get_nhm_noise_pwr_by_ch_idx、phydm_env_mntr_get_802_11_k_rsni、printk，使用字符串 "%s%sRTW: [ACS][RSNI]ch=%d chan_idx=%d RSNI=%u…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_acs_get_rsni
// 地址：0xa8da6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_acs_get_rsni(int param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  uVar3 = 0xff;
  if (param_3 != 0) {
    iVar5 = *(int *)(param_1 + 0x4558);
    uVar2 = rtw_chset_search_ch(*(int *)(param_1 + 0x14) + 0x68c,param_3);
    if (uVar2 == 0xffffffff) {
      uVar3 = 0xff;
    }
    else {
      cVar1 = rtw_acs_get_nhm_noise_pwr_by_ch_idx(param_1,uVar2 & 0xff);
      iVar4 = (int)cVar1;
      if (param_2 == 0 || iVar4 == 0) {
        uVar3 = 0xff;
      }
      else {
        uVar3 = phydm_env_mntr_get_802_11_k_rsni(iVar5 + 0x4178,param_2,iVar4);
      }
      if (4 < rtw_drv_log_level) {
        printk("%s%sRTW: [ACS][RSNI]ch=%d chan_idx=%d RSNI=%u RSSI=%d NHM=%d\n",&_LC2,&_LC2,param_3,
               uVar2,uVar3,param_2,iVar4);
      }
    }
  }
  return uVar3;
}
