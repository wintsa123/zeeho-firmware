// 功能：实现 rtw_init_pwrctrl_priv：初始化、分配或创建对象并建立所需关联；调用 _rtw_init_sema、_rtw_get_current_time、printk、rtw_hal_set_hwreg、rtw_init_timer，使用字符串 "%s%sRTW: %s: IPS_mode=%d, LPS_mode=%d, LPS_le…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_init_pwrctrl_priv
// 地址：0x44470
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_init_pwrctrl_priv(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x14);
  _rtw_init_sema(iVar4 + 0xb74,1);
  _rtw_init_sema(iVar4 + 0xb80,1);
  *(undefined4 *)(iVar4 + 0xc64) = 0;
  *(undefined4 *)(iVar4 + 0xbf8) = 0;
  *(undefined4 *)(iVar4 + 0xbfc) = 0;
  *(undefined4 *)(iVar4 + 0xc00) = 0;
  *(undefined4 *)(iVar4 + 0xc04) = 0;
  *(undefined4 *)(iVar4 + 0xc0c) = 0;
  uVar1 = *(undefined1 *)(param_1 + 0x2a8f);
  *(undefined1 *)(iVar4 + 0xc08) = uVar1;
  *(undefined1 *)(iVar4 + 0xc0a) = uVar1;
  uVar2 = _rtw_get_current_time();
  *(undefined4 *)(iVar4 + 0xc10) = uVar2;
  *(undefined1 *)(iVar4 + 0xc81) = *(undefined1 *)(param_1 + 0x2a90);
  *(undefined4 *)(iVar4 + 0xc5c) = 2000;
  *(undefined1 *)(iVar4 + 0xc60) = 0;
  *(undefined1 *)(iVar4 + 0xc2d) = 0;
  *(undefined1 *)(iVar4 + 0xc6e) = 0;
  *(undefined1 *)(iVar4 + 0xc1f) = 0;
  if (*(char *)(param_1 + 0x2a9d) == '\x01') {
    cVar3 = '\0';
  }
  else {
    cVar3 = *(char *)(param_1 + 0x2a8e);
  }
  *(char *)(iVar4 + 0xc20) = cVar3;
  *(bool *)(iVar4 + 0xc1e) = cVar3 != '\0';
  *(undefined1 *)(iVar4 + 0xc22) = 0;
  uVar2 = _rtw_get_current_time();
  *(undefined4 *)(iVar4 + 0xc24) = uVar2;
  *(undefined1 *)(iVar4 + 0xb8c) = 0;
  *(undefined1 *)(iVar4 + 0xb8d) = 0xc;
  *(undefined1 *)(iVar4 + 0xb91) = 0;
  *(undefined1 *)(iVar4 + 0xb92) = *(undefined1 *)(param_1 + 0x2a92);
  *(undefined1 *)(iVar4 + 0xb93) = 0;
  *(undefined1 *)(iVar4 + 0xb94) = 0;
  *(undefined1 *)(iVar4 + 0xb8e) = 0x80;
  *(undefined1 *)(iVar4 + 0xb90) = 0;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: IPS_mode=%d, LPS_mode=%d, LPS_level=%d\n",&_LC0,&_LC0,
           "rtw_init_pwrctrl_priv",*(undefined1 *)(iVar4 + 0xc08),*(undefined1 *)(iVar4 + 0xc20),
           *(undefined1 *)(iVar4 + 0xc81));
  }
  rtw_hal_set_hwreg(param_1,0x23,iVar4 + 0xb8c);
  *(undefined4 *)(iVar4 + 0xb9c) = 0xffffffe0;
  *(int *)(iVar4 + 0xba0) = iVar4 + 0xba0;
  *(int *)(iVar4 + 0xba4) = iVar4 + 0xba0;
  *(code **)(iVar4 + 0xba8) = cpwm_event_callback;
  *(undefined4 *)(iVar4 + 0xbac) = 0xffffffe0;
  *(int *)(iVar4 + 0xbb0) = iVar4 + 0xbb0;
  *(int *)(iVar4 + 0xbb4) = iVar4 + 0xbb0;
  *(code **)(iVar4 + 3000) = dma_event_callback;
  *(undefined1 *)(iVar4 + 0xbbc) = 0;
  *(undefined4 *)(iVar4 + 0xbc0) = 0xffffffe0;
  *(int *)(iVar4 + 0xbc4) = iVar4 + 0xbc4;
  *(int *)(iVar4 + 0xbc8) = iVar4 + 0xbc4;
  *(code **)(iVar4 + 0xbcc) = rpwmtimeout_workitem_callback;
  rtw_init_timer(iVar4 + 0xbd0,param_1,pwr_rpwm_timeout_handler,param_1);
  rtw_init_timer(iVar4 + 0xc3c,param_1,pwr_state_check_handler,param_1);
  *(undefined1 *)(iVar4 + 0xc34) = 0;
  *(undefined1 *)(iVar4 + 0xc33) = 0;
  *(undefined1 *)(iVar4 + 0xc35) = 0;
  *(undefined1 *)(iVar4 + 0xc37) = 0;
  *(undefined1 *)(iVar4 + 0xc32) = 0;
  _rtw_mutex_init(iVar4 + 0xca0);
  *(undefined1 *)(iVar4 + 0xc9c) = 0xff;
  return;
}
