// 功能：实现 rtw_acs_get_rst：查询、读取或获取所需数据；调用 rtw_chset_search_ch、printk、chan_idx、phydm_env_mntr_result、_rtw_memcpy，使用字符串 "%s%sRTW: ERROR [ACS] %s can\'t get chan_idx(C…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_acs_get_rst
// 地址：0xa84a2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_acs_get_rst(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_25;
  undefined4 local_21;
  undefined4 local_1d;
  undefined4 local_19;
  undefined4 local_15;
  undefined1 local_11;

  iVar4 = *(int *)(param_1 + 0x4558);
  cVar1 = *(char *)(iVar4 + 100);
  if ((cVar1 != '\0') && (*(char *)(iVar4 + 0x65) != '\0')) {
    iVar2 = rtw_chset_search_ch(*(int *)(param_1 + 0x14) + 0x68c,cVar1);
    if (iVar2 == -1 || 0x29 < iVar2) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR [ACS] %s can\'t get chan_idx(CH:%d)\n",&_LC2,&_LC2,"rtw_acs_get_rst",
               cVar1);
      }
    }
    else if (*(char *)(iVar4 + 0x334) == '\x03') {
      local_25 = 0;
      local_21 = 0;
      local_1d = 0;
      local_19 = 0;
      local_15 = 0;
      local_11 = 0;
      iVar3 = phydm_env_mntr_result(iVar4 + 0x4178,&local_25);
      if (((iVar3 == 3) && (local_15._2_1_ == *(char *)(iVar4 + 0x336))) &&
         (local_15._1_1_ == *(char *)(iVar4 + 0x335))) {
        iVar3 = iVar4 + iVar2;
        *(undefined1 *)(iVar3 + 0x66) = (undefined1)local_15;
        *(undefined1 *)(iVar3 + 0x90) = local_25._1_1_;
        *(char *)(iVar3 + 0xba) = local_15._3_1_ + -100;
        _rtw_memcpy(iVar2 * 0xc + iVar4 + 0xe4,&local_21);
      }
      else if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR [ACS] get_rst failed (rst = 0x%02x, clm_stamp:%d:%d, nhm_stamp:%d:%d)\n"
               ,&_LC2,&_LC2,iVar3,*(undefined1 *)(iVar4 + 0x336),local_15._2_1_,
               *(undefined1 *)(iVar4 + 0x335),local_15._1_1_);
      }
      *(undefined1 *)(iVar4 + 0x65) = 0;
    }
    else if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR [ACS] get_rst return, due to acs trigger failed\n",&_LC2,&_LC2);
    }
  }
  return;
}
