// 功能：实现 rtw_hal_ops_check：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: ### %s - Error : Please hook hal_fun…"，并访问全局量 DAT_000045ac，根据条件分支处理。
// 名称：rtw_hal_ops_check
// 地址：0x937b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_hal_ops_check(int param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if ((*(int *)(param_1 + 0x4560) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"read_chip_version");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4564) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"init_default_value");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4568) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"intf_chip_configure");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x456c) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"read_adapter_info");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4570) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"hal_power_on");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4574) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"hal_power_off");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4578) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"hal_init");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x457c) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"hal_deinit");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4588) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"init_xmit_priv");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x458c) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"free_xmit_priv");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4590) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"hal_xmit");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4594) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"mgnt_xmit");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45a0) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"xmit_thread_handler");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x459c) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"hal_xmitframe_enqueue");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45a4) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"run_thread");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45a8) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"cancel_thread");
    uVar1 = 0;
  }
  if ((*(int *)(&DAT_000045ac + param_1) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"init_recv_priv");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45b0) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"free_recv_priv");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45b4) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"recv_hdl");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45b8) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"enable_interrupt");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45bc) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"disable_interrupt");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4580) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"dm_init");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4584) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"dm_deinit");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45dc) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"hal_dm_watchdog");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45c4) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"set_chnl_bw_handler");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45e0) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"set_hw_reg_handler");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45e4) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"GetHwRegHandler");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45e8) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"get_hal_def_var_handler");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45ec) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"SetHalDefVarHandler");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45f0) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"GetHalODMVarHandler");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45f4) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"SetHalODMVarHandler");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45f8) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"SetBeaconRelatedRegistersHandler");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4660) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"fill_h2c_cmd");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4658) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"hal_mac_c2h_handler");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4664) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"fill_fake_txdesc");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4668) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"fw_dl");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45c8) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"set_tx_power_level_handler");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45d0) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"set_tx_power_index_handler");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x45d4) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"get_tx_power_index_handler");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4638) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"sreset_init_value");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x463c) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"sreset_reset_value");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4640) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"silentreset");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4644) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"sreset_xmit_status_check");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4648) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"sreset_linked_status_check");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x464c) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"sreset_get_wifi_status");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 18000) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"sreset_inprogress");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4674) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"init_mac_register");
    uVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x4678) == 0) && (uVar1 = 0, rtw_drv_log_level != 0)) {
    printk("%s%sRTW: ### %s - Error : Please hook hal_func.%s ###\n",&_LC2,&_LC2,"rtw_hal_ops_check"
           ,"init_phy");
    uVar1 = 0;
  }
  return uVar1;
}
