// 功能：实现 rtw_init_pwrctrl_priv：初始化、分配或创建对象并建立所需关联；调用 _rtw_init_sema、_rtw_get_current_time、printk、rtw_init_timer，使用字符串 "%s%sRTW: %s: IPS_mode=%d, LPS_mode=%d, LPS_le…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_init_pwrctrl_priv
// 地址：0x443b4
// 组件：8821cs.ko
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
  *(undefined4 *)(iVar4 + 0xc30) = 0;
  *(undefined4 *)(iVar4 + 0xbc4) = 0;
  *(undefined4 *)(iVar4 + 0xbc8) = 0;
  *(undefined4 *)(iVar4 + 0xbcc) = 0;
  *(undefined4 *)(iVar4 + 0xbd0) = 0;
  *(undefined4 *)(iVar4 + 0xbd8) = 0;
  uVar1 = *(undefined1 *)(param_1 + 0x2ae7);
  *(undefined1 *)(iVar4 + 0xbd4) = uVar1;
  *(undefined1 *)(iVar4 + 0xbd6) = uVar1;
  uVar2 = _rtw_get_current_time();
  *(undefined4 *)(iVar4 + 0xbdc) = uVar2;
  *(undefined1 *)(iVar4 + 0xc4d) = *(undefined1 *)(param_1 + 0x2ae8);
  *(undefined4 *)(iVar4 + 0xc28) = 2000;
  *(undefined1 *)(iVar4 + 0xc2c) = 0;
  *(undefined1 *)(iVar4 + 0xbf9) = 0;
  *(undefined1 *)(iVar4 + 0xc3a) = 0;
  *(undefined1 *)(iVar4 + 0xbeb) = 0;
  if (*(char *)(param_1 + 0x2af5) == '\x01') {
    cVar3 = '\0';
  }
  else {
    cVar3 = *(char *)(param_1 + 0x2ae6);
  }
  *(char *)(iVar4 + 0xbec) = cVar3;
  *(bool *)(iVar4 + 0xbea) = cVar3 != '\0';
  *(undefined1 *)(iVar4 + 0xbee) = 0;
  uVar2 = _rtw_get_current_time();
  *(undefined4 *)(iVar4 + 0xbf0) = uVar2;
  *(undefined1 *)(iVar4 + 0xb8c) = 0;
  *(undefined1 *)(iVar4 + 0xb8d) = 0xc;
  *(undefined1 *)(iVar4 + 0xb91) = 0;
  *(undefined1 *)(iVar4 + 0xb92) = *(undefined1 *)(param_1 + 0x2aea);
  *(undefined1 *)(iVar4 + 0xb93) = 0;
  *(undefined1 *)(iVar4 + 0xb94) = 0;
  *(undefined1 *)(iVar4 + 0xb8e) = 0x80;
  *(undefined1 *)(iVar4 + 0xb90) = 0;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: IPS_mode=%d, LPS_mode=%d, LPS_level=%d\n",&_LC0,&_LC0,
           "rtw_init_pwrctrl_priv",*(undefined1 *)(iVar4 + 0xbd4),*(undefined1 *)(iVar4 + 0xbec),
           *(undefined1 *)(iVar4 + 0xc4d));
  }
  rtw_init_timer(iVar4 + 0xc08,param_1,pwr_state_check_handler,param_1);
  *(undefined1 *)(iVar4 + 0xc00) = 0;
  *(undefined1 *)(iVar4 + 0xbff) = 0;
  *(undefined1 *)(iVar4 + 0xc01) = 0;
  *(undefined1 *)(iVar4 + 0xc03) = 0;
  *(undefined1 *)(iVar4 + 0xbfe) = 0;
  return;
}
