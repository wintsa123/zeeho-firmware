// 功能：实现 rtw_ps_deny_cancel：处理相关业务逻辑；调用 _rtw_down_sema、printk、s、_rtw_up_sema，使用字符串 "%s%sRTW: %s(%s): [ERROR] Reason %d had been c…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ps_deny_cancel
// 地址：0x44c00
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ps_deny_cancel(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  _rtw_down_sema(iVar1 + 0xb74);
  if (((*(uint *)(iVar1 + 0xc18) >> (param_2 & 0xff) & 1) == 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s(%s): [ERROR] Reason %d had been canceled before!!\n",&_LC0,&_LC0,
           "rtw_ps_deny_cancel",*(undefined4 *)(param_1 + 0x463c),param_2);
  }
  *(uint *)(iVar1 + 0xc18) = *(uint *)(iVar1 + 0xc18) & ~(1 << (param_2 & 0xff));
  _rtw_up_sema(iVar1 + 0xb74);
  return;
}
