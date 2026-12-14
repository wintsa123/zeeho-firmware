// 功能：实现 rtw_acs_select_best_chan：查询、读取或获取所需数据；调用 printk、_rtw_memset、rtw_end_of_queue_search、rtw_chset_search_ch、chan_idx，使用字符串 "%s%sRTW: ERROR %s pbss_nums is null pointer "，根据条件分支处理，包含循环遍历。
// 名称：rtw_acs_select_best_chan
// 地址：0xa8786
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_acs_select_best_chan(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_28 [3];

  iVar2 = *(int *)(param_1 + 0x4558) + 0x2dc;
  if (iVar2 == 0) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s pbss_nums is null pointer\n",&_LC2,&_LC2,"_rtw_bss_nums_count");
    }
  }
  else {
    _rtw_memset(iVar2,0,0x2a);
    *(int *)(((uint)local_28 & 0xffffe000) + 4) =
         *(int *)(((uint)local_28 & 0xffffe000) + 4) + 0x200;
    for (puVar3 = *(undefined4 **)(param_1 + 0x60);
        iVar1 = rtw_end_of_queue_search(param_1 + 0x60,puVar3),
        puVar3 != (undefined4 *)0x0 && iVar1 != 1; puVar3 = (undefined4 *)*puVar3) {
      iVar1 = rtw_chset_search_ch(*(int *)(param_1 + 0x14) + 0x68c,
                                  *(undefined4 *)((int)puVar3 + 0xd1));
      if (iVar1 == -1 || 0x29 < iVar1) {
        if (rtw_drv_log_level < 2) {
          iVar1 = 0;
        }
        else {
          local_28[0] = *(undefined4 *)((int)puVar3 + 0xd1);
          printk("%s%sRTW: ERROR %s can\'t get chan_idx(CH:%d)\n",&_LC2,&_LC2,"_rtw_bss_nums_count")
          ;
          iVar1 = 0;
        }
      }
      *(char *)(iVar2 + iVar1) = *(char *)(iVar2 + iVar1) + '\x01';
    }
    __local_bh_enable_ip(0xa885a,0x200);
  }
  _rtw_phydm_acs_select_best_chan(param_1);
  rtw_acs_info_dump(0,param_1);
  return;
}
