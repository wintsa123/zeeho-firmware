// 功能：实现 dump_drv_cfg：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: Kernel Version: %s "，根据条件分支处理。
// 名称：dump_drv_cfg
// 地址：0x16978
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_drv_cfg(int param_1)

{
  undefined4 local_10 [2];

  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \nKernel Version: %s\n",&_LC1,&_LC1,
             *(int *)(*(int *)(*(int *)(((uint)local_10 & 0xffffe000) + 0xc) + 0x334) + 4) + 0x86);
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: Linux Driver: \n",&_LC1,&_LC1), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: Driver Version: %s\n",&_LC1,&_LC1,
               "v5.14.2.1-48-g54206815b.20221004_COEX20210319-5555");
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: ------------------------------------------------\n",&_LC1,&_LC1);
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: CFG80211\n",&_LC1,&_LC1);
            if ((rtw_drv_log_level != 0) &&
               (printk("%s%sRTW: RTW_USE_CFG80211_STA_EVENT\n",&_LC1,&_LC1), rtw_drv_log_level != 0)
               ) {
              printk("%s%sRTW: DBG:%d\n",&_LC1,&_LC1,1);
              if ((((rtw_drv_log_level != 0) &&
                   (((printk("%s%sRTW: CONFIG_RTW_DEBUG\n",&_LC1,&_LC1), rtw_drv_log_level != 0 &&
                     (printk("%s%sRTW: LOAD_PHY_PARA_FROM_FILE - REALTEK_CONFIG_PATH=%s\n",&_LC1,
                             &_LC1,"/lib/firmware/"), rtw_drv_log_level != 0)) &&
                    (printk("%s%sRTW: RTW_DEF_MODULE_REGULATORY_CERT=0x%02x\n",&_LC1,&_LC1,0),
                    rtw_drv_log_level != 0)))) &&
                  (((printk("%s%sRTW: CONFIG_TXPWR_BY_RATE=%d\n",&_LC1,&_LC1,1),
                    rtw_drv_log_level != 0 &&
                    (printk("%s%sRTW: CONFIG_TXPWR_BY_RATE_EN=%d\n",&_LC1,&_LC1,1),
                    rtw_drv_log_level != 0)) &&
                   (printk("%s%sRTW: CONFIG_TXPWR_LIMIT=%d\n",&_LC1,&_LC1,1), rtw_drv_log_level != 0
                   )))) && ((printk("%s%sRTW: CONFIG_TXPWR_LIMIT_EN=%d\n",&_LC1,&_LC1,0),
                            rtw_drv_log_level != 0 &&
                            (printk("%s%sRTW: CONFIG_RTW_ADAPTIVITY_EN = %d\n",&_LC1,&_LC1,0),
                            rtw_drv_log_level != 0)))) {
                printk("%s%sRTW: CONFIG_RTW_ADAPTIVITY_MODE = %d\n",&_LC1,&_LC1,0);
                if (rtw_drv_log_level != 0) {
                  printk("%s%sRTW: CONFIG_RTW_NETIF_SG\n",&_LC1,&_LC1);
                  if ((rtw_drv_log_level != 0) &&
                     (printk("%s%sRTW: RTW_BUSY_DENY_SCAN\n",&_LC1,&_LC1), rtw_drv_log_level != 0))
                  {
                    printk("%s%sRTW: BUSY_TRAFFIC_SCAN_DENY_PERIOD = %u ms\n",&_LC1,&_LC1,16000);
                    if (rtw_drv_log_level != 0) {
                      printk("%s%sRTW: CONFIG_RTW_TPT_MODE\n",&_LC1,&_LC1);
                      if (((rtw_drv_log_level != 0) &&
                          (printk("%s%sRTW: CONFIG_TX_AGGREGATION\n",&_LC1,&_LC1),
                          rtw_drv_log_level != 0)) &&
                         (printk("%s%sRTW: CONFIG_IFACE_NUMBER = %d\n",&_LC1,&_LC1,1),
                         rtw_drv_log_level != 0)) {
                        printk("%s%sRTW: CONFIG_RTW_UP_MAPPING_RULE = %s\n",&_LC1,&_LC1,&_LC33);
                        if ((((rtw_drv_log_level != 0) &&
                             (printk("%s%sRTW: \n=== XMIT-INFO ===\n",&_LC1,&_LC1),
                             rtw_drv_log_level != 0)) &&
                            ((printk("%s%sRTW: NR_XMITFRAME = %d\n",&_LC1,&_LC1,0x100),
                             rtw_drv_log_level != 0 &&
                             ((printk("%s%sRTW: NR_XMITBUFF = %d\n",&_LC1,&_LC1,0x10),
                              rtw_drv_log_level != 0 &&
                              (printk("%s%sRTW: MAX_XMITBUF_SZ = %d\n",&_LC1,&_LC1,0x5000),
                              rtw_drv_log_level != 0)))))) &&
                           ((printk("%s%sRTW: NR_XMIT_EXTBUFF = %d\n",&_LC1,&_LC1,0x40),
                            rtw_drv_log_level != 0 &&
                            (printk("%s%sRTW: MAX_XMIT_EXTBUF_SZ = %d\n",&_LC1,&_LC1,0x600),
                            rtw_drv_log_level != 0)))) {
                          printk("%s%sRTW: MAX_CMDBUF_SZ = %d\n",&_LC1,&_LC1,0x1400);
                          if (((rtw_drv_log_level != 0) &&
                              (printk("%s%sRTW: \n=== RECV-INFO ===\n",&_LC1,&_LC1),
                              rtw_drv_log_level != 0)) &&
                             (printk("%s%sRTW: NR_RECVFRAME = %d\n",&_LC1,&_LC1,0x100),
                             rtw_drv_log_level != 0)) {
                            local_10[0] = rtw_recvbuf_nr;
                            printk("%s%sRTW: NR_RECVBUFF = %d, rtw_recvbuf_nr = %d\n",&_LC1,&_LC1,
                                   0x20);
                            if (rtw_drv_log_level != 0) {
                              printk("%s%sRTW: MAX_RECVBUF_SZ = %d\n",&_LC1,&_LC1,0x4000);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    seq_printf(param_1,"\nKernel Version: %s\n");
    seq_printf(param_1,"Linux Driver: \n");
    seq_printf(param_1,"Driver Version: %s\n","v5.14.2.1-48-g54206815b.20221004_COEX20210319-5555");
    seq_printf(param_1,"------------------------------------------------\n");
    seq_printf(param_1,"CFG80211\n");
    seq_printf(param_1,"RTW_USE_CFG80211_STA_EVENT\n");
    seq_printf(param_1,"DBG:%d\n",1);
    seq_printf(param_1,"CONFIG_RTW_DEBUG\n");
    seq_printf(param_1,"LOAD_PHY_PARA_FROM_FILE - REALTEK_CONFIG_PATH=%s\n","/lib/firmware/");
    seq_printf(param_1,"RTW_DEF_MODULE_REGULATORY_CERT=0x%02x\n",0);
    seq_printf(param_1,"CONFIG_TXPWR_BY_RATE=%d\n",1);
    seq_printf(param_1,"CONFIG_TXPWR_BY_RATE_EN=%d\n",1);
    seq_printf(param_1,"CONFIG_TXPWR_LIMIT=%d\n",1);
    seq_printf(param_1,"CONFIG_TXPWR_LIMIT_EN=%d\n",0);
    seq_printf(param_1,"CONFIG_RTW_ADAPTIVITY_EN = %d\n",0);
    seq_printf(param_1,"CONFIG_RTW_ADAPTIVITY_MODE = %d\n",0);
    seq_printf(param_1,"CONFIG_RTW_NETIF_SG\n");
    seq_printf(param_1,"RTW_BUSY_DENY_SCAN\n");
    seq_printf(param_1,"BUSY_TRAFFIC_SCAN_DENY_PERIOD = %u ms\n",16000);
    seq_printf(param_1,"CONFIG_RTW_TPT_MODE\n");
    seq_printf(param_1,"CONFIG_TX_AGGREGATION\n");
    seq_printf(param_1,"CONFIG_IFACE_NUMBER = %d\n",1);
    seq_printf(param_1,"CONFIG_RTW_UP_MAPPING_RULE = %s\n",&_LC33);
    seq_printf(param_1,"\n=== XMIT-INFO ===\n");
    seq_printf(param_1,"NR_XMITFRAME = %d\n",0x100);
    seq_printf(param_1,"NR_XMITBUFF = %d\n",0x10);
    seq_printf(param_1,"MAX_XMITBUF_SZ = %d\n",0x5000);
    seq_printf(param_1,"NR_XMIT_EXTBUFF = %d\n",0x40);
    seq_printf(param_1,"MAX_XMIT_EXTBUF_SZ = %d\n",0x600);
    seq_printf(param_1,"MAX_CMDBUF_SZ = %d\n",0x1400);
    seq_printf(param_1,"\n=== RECV-INFO ===\n");
    seq_printf(param_1,"NR_RECVFRAME = %d\n",0x100);
    seq_printf(param_1,"NR_RECVBUFF = %d, rtw_recvbuf_nr = %d\n",0x20,rtw_recvbuf_nr);
    seq_printf(param_1,"MAX_RECVBUF_SZ = %d\n",0x4000);
  }
  return;
}
