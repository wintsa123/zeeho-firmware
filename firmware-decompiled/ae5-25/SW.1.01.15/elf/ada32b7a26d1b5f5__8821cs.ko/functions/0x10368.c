// 功能：功能未能确认；可见对 rtw_cmd_filter、_rtw_enqueue_cmd 的调用。
// 名称：rtw_enqueue_cmd
// 地址：0x10368
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_enqueue_cmd(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x44);
  iVar1 = rtw_cmd_filter();
  if (iVar1 == 0) {
    uVar4 = param_2[3];
    if (uVar4 < 0x601) goto LAB_000103b0;
  }
  else {
    uVar4 = param_2[3];
    if (uVar4 < 0x601) {
      iVar1 = _rtw_enqueue_cmd(param_1 + 0x18,param_2,0);
      if (iVar1 == 1) {
        _rtw_up_sema(param_1);
        return 1;
      }
      return iVar1;
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s failed due to obj->cmdsz(%d) > MAX_CMDSZ(%d)\n",&_LC0,&_LC0,
           "rtw_enqueue_cmd",uVar4,0x600);
  }
  warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_cmd.c",0x1ca);
LAB_000103b0:
  if (*(short *)(param_2 + 1) == 0xc) {
    iVar2 = *(int *)(param_2[2] + 0xc);
    if ((iVar2 != 0) && (iVar3 = *(int *)(param_2[2] + 8), 0 < iVar3)) {
      dbg_rtw_mfree(iVar2,iVar3,1,"rtw_enqueue_cmd",0x1d1);
    }
  }
  rtw_free_cmd_obj(param_2);
  return iVar1;
}
