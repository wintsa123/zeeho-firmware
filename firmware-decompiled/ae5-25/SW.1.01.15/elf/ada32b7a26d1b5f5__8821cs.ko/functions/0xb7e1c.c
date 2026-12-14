// 功能：实现 rtw_halmac_init_adapter：初始化、分配或创建对象并建立所需关联；调用 printk、dbg_rtw_zmalloc、halmac_init_adapter、rtw_halmac_set_max_dl_fw_size、_rtw_memset，使用字符串 "%s%sRTW: WARN %s: initialize already complete…"，并访问全局量 LAB_000b8010，根据条件分支处理。
// 名称：rtw_halmac_init_adapter
// 地址：0xb7e1c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_init_adapter(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined2 local_20;
  undefined1 local_1d;
  int local_18;
  int local_14;

  local_14 = *(int *)(param_1 + 0xcdc);
  if (local_14 != 0) {
    if (rtw_drv_log_level < 3) {
      return 0;
    }
    printk("%s%sRTW: WARN %s: initialize already completed!\n",&_LC1,&_LC1,"rtw_halmac_init_adapter"
          );
    return 0;
  }
  if ((*(int *)(param_1 + 0xce4) != 0) && (2 < rtw_drv_log_level)) {
    printk("%s%sRTW: WARN %s: HALMAC private data is not CLEAR!\n",&_LC1,&_LC1,"init_priv");
  }
  iVar1 = dbg_rtw_zmalloc(0x140,1,"init_priv",0x478);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *(int *)(param_1 + 0xce4) = iVar1;
  iVar1 = halmac_init_adapter(param_1,param_2,2,&local_14,&local_18);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0xcdc) = local_14;
    iVar1 = (**(code **)(local_18 + 0x1ec))();
    if (iVar1 == 0) {
      iVar1 = (**(code **)(local_18 + 0x1c8))(local_14,1);
      if (iVar1 == 0) {
        iVar1 = rtw_halmac_set_max_dl_fw_size(param_1,0x7000);
        if (iVar1 == 0) {
          iVar1 = *(int *)(param_1 + 0xcdc);
          iVar2 = *(int *)(iVar1 + 0x128);
          _rtw_memset(&local_38,0,8);
          local_38 = 0xffffffff;
          local_34 = 0x7000;
          iVar1 = (**(code **)(iVar2 + 0x22c))(iVar1,&local_38);
          if ((iVar1 != 0) && (1 < rtw_drv_log_level)) {
            printk("%s%sRTW: ERROR %s: Fail to config offload parameters!\n",&_LC1,&_LC1,
                   "init_write_rsvd_page_size");
          }
        }
        else if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s: Fail to set max download fw size!\n",&_LC1,&_LC1,
                 "init_write_rsvd_page_size");
        }
        _rtw_memset(&local_30,0);
        local_30 = rtw_is_sdio30(*(undefined4 *)(param_1 + 0x104));
        local_2c = (*(int *)(param_1 + 0xd0c) + 999999U) / 1000000;
        local_20 = (undefined2)*(uint *)(param_1 + 0xcfc);
        local_1d = *(char *)(param_1 + 0xce0) != '\x02';
        if (4 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: SDIO ver=%u clock=%uMHz blk_size=%u bytes, io_indir=%u\n",&_LC1,&_LC1
                 ,"rtw_halmac_init_adapter",local_30 + 2,local_2c,
                 *(uint *)(param_1 + 0xcfc) & 0xffff,local_1d);
        }
        iVar1 = (**(code **)(local_18 + 0x1d4))(local_14,&local_30);
        if (iVar1 == 0) {
          return 0;
        }
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s: halmac_sdio_hw_info fail!(status=%d)\n",&_LC1,&_LC1,
                 "rtw_halmac_init_adapter",iVar1);
        }
      }
      else if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s: halmac_phy_cfg fail! (platform=%d, status=%d)\n",&_LC1,&_LC1,
               "rtw_halmac_init_adapter",1,iVar1);
      }
    }
    else if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s: halmac_interface_integration_tuning fail!(status=%d)\n",&_LC1,&_LC1
             ,"rtw_halmac_init_adapter",iVar1);
    }
  }
  else {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s: halmac_init_adapter fail!(status=%d)\n",&_LC1,&_LC1,
             "rtw_halmac_init_adapter",iVar1);
    }
    if (local_14 == 0) goto LAB_000b8010;
  }
  iVar1 = halmac_deinit_adapter(local_14);
  *(undefined4 *)(param_1 + 0xcdc) = 0;
  if ((iVar1 != 0) && (1 < rtw_drv_log_level)) {
    printk("%s%sRTW: ERROR %s: halmac_deinit_adapter fail!(status=%d)\n",&_LC1,&_LC1,
           "rtw_halmac_init_adapter",iVar1);
  }
LAB_000b8010:
  FUN_000b6f04(param_1 + 0xce0);
  return 0xffffffff;
}
