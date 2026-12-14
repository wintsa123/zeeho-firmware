// 功能：实现 rsvd_page_cache_update_all：设置、写入或发送数据；调用 __aeabi_uidiv、printk、change、rsvd_page_cache_free_data、dbg_rtw_malloc，使用字符串 "%s%sRTW: %s %s loc change (%u -> %u) "，并访问全局量 LAB_000949fc，根据条件分支处理。
// 名称：rsvd_page_cache_update_all
// 地址：0x947f0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte rsvd_page_cache_update_all
               (undefined4 *param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;

  if (param_6 == 0) {
    cVar1 = '\0';
    param_2 = 0;
  }
  else {
    cVar1 = __aeabi_uidiv(param_3 + param_6,param_4);
    cVar1 = ((param_4 - 1U & param_3 + param_6) != 0) + cVar1;
  }
  if (*(byte *)(param_1 + 1) == param_2) {
    bVar7 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    bVar7 = 1;
  }
  else {
    printk("%s%sRTW: %s %s loc change (%u -> %u)\n",&_LC2,&_LC2,"rsvd_page_cache_update_all",
           *param_1,(uint)*(byte *)(param_1 + 1),param_2);
    bVar7 = 1;
  }
  if (param_1[3] == param_6) {
    bVar5 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    bVar5 = 1;
  }
  else {
    printk("%s%sRTW: %s %s size change (%u -> %u)\n",&_LC2,&_LC2,"rsvd_page_cache_update_all",
           *param_1,param_1[3],param_6);
    bVar5 = 1;
  }
  if (*(char *)((int)param_1 + 5) == cVar1) {
    bVar8 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    bVar8 = 1;
  }
  else {
    printk("%s%sRTW: %s %s page_num change (%u -> %u)\n",&_LC2,&_LC2,"rsvd_page_cache_update_all",
           *param_1,*(char *)((int)param_1 + 5),cVar1);
    bVar8 = 1;
  }
  bVar6 = param_5 != 0 && param_6 != 0;
  bVar3 = bVar6;
  if (param_5 == 0 || param_6 == 0) {
    bVar2 = bVar5;
    if (param_1[2] == 0) {
      bVar2 = 0;
    }
    bVar3 = false;
    if (bVar2 != 0) {
      rsvd_page_cache_free_data(param_1);
      bVar3 = bVar6;
    }
    goto LAB_000949fc;
  }
  if (param_1[2] == 0) {
LAB_00094960:
    iVar4 = dbg_rtw_malloc(param_6,1,"rsvd_page_cache_update_all",0x4f);
    param_1[2] = iVar4;
    if (iVar4 == 0) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s %s alloc data with size(%u) fail\n",&_LC2,&_LC2,
               "rsvd_page_cache_update_all",*param_1,param_6);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c",0x53);
    }
    else {
      if (rtw_drv_log_level < 4) goto LAB_0009497e;
      printk("%s%sRTW: %s %s alloc data with size(%u)\n",&_LC2,&_LC2,"rsvd_page_cache_update_all",
             *param_1,param_6);
    }
    iVar4 = param_1[2];
    if (iVar4 == 0) goto LAB_000949fc;
  }
  else {
    if (param_1[3] != param_6) {
      rsvd_page_cache_free_data(param_1);
LAB_000948a4:
      if (param_1[2] != 0) {
        bVar3 = false;
        goto LAB_000949fc;
      }
      goto LAB_00094960;
    }
    iVar4 = _rtw_memcmp(param_1[2],param_5,param_6);
    if (iVar4 == 1) goto LAB_000948a4;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s %s data change\n",&_LC2,&_LC2,"rsvd_page_cache_update_all",*param_1);
    }
    if (param_1[2] == 0) goto LAB_00094960;
    iVar4 = param_1[2];
  }
LAB_0009497e:
  _rtw_memcpy(iVar4,param_5,param_6);
LAB_000949fc:
  *(char *)(param_1 + 1) = (char)param_2;
  *(char *)((int)param_1 + 5) = cVar1;
  param_1[3] = param_6;
  return bVar3 | bVar8 | bVar7 | bVar5;
}
