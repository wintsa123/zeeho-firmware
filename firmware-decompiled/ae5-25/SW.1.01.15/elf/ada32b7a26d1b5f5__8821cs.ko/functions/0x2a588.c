// 功能：实现 rtw_issue_addbareq_cmd：处理相关业务逻辑；调用 rtw_get_stainfo、printk、state、rtw_addbareq_cmd、psta，使用字符串 "%s%sRTW: %s, psta==NUL "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_issue_addbareq_cmd
// 地址：0x2a588
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_issue_addbareq_cmd(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;

  if ((*(byte *)(param_2 + 0x5d) & 1) != 0) {
    return;
  }
  if ((*(char *)(param_1 + 0x2ebe) != '\0') ||
     (((param_3 != 1 || (*(char *)(param_1 + 0x618) != '\0')) && (99 < *(uint *)(param_1 + 0x60c))))
     ) {
    uVar2 = (uint)*(byte *)(param_2 + 0x47);
    iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_2 + 0x5d);
    if (*(int *)(param_2 + 0x7c) == iVar1) {
      if (iVar1 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s, psta==NUL\n",&_LC0,&_LC0,"rtw_issue_addbareq_cmd");
        }
      }
      else if ((*(uint *)(iVar1 + 0x200) & 1) == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s, psta->state(0x%x) != WIFI_ASOC_STATE\n",&_LC0,&_LC0,
                 "rtw_issue_addbareq_cmd",*(uint *)(iVar1 + 0x200));
        }
      }
      else if ((*(short *)(iVar1 + 0xb40) == 0x101) &&
              (((int)(uint)(*(byte *)(iVar1 + 0xb50) | *(byte *)(iVar1 + 0xb51)) >> uVar2 & 1U) == 0
              )) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: rtw_issue_addbareq_cmd, p=%d\n",&_LC0,&_LC0,uVar2);
        }
        *(byte *)(iVar1 + 0xb51) = *(byte *)(iVar1 + 0xb51) | (byte)(1 << uVar2);
        rtw_addbareq_cmd(param_1,uVar2,param_2 + 0x5d);
      }
    }
    else if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s, pattrib->psta(%p) != psta(%p)\n",&_LC0,&_LC0,"rtw_issue_addbareq_cmd",
             *(int *)(param_2 + 0x7c),iVar1);
    }
  }
  return;
}
