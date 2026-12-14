// 功能：实现 sta2ap_data_frame：处理相关业务逻辑；调用 _rtw_memcpy、rtw_get_stainfo、_rtw_memcmp、printk、reason，使用字符串 "%s%sRTW: issue_deauth to sta=%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。
// 名称：sta2ap_data_frame
// 地址：0x4ad4e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 sta2ap_data_frame(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined1 uVar2;

  if ((*(uint *)(param_1 + 0x18) & 0x10001) == 0x10001) {
    iVar1 = *(int *)(param_2 + 0xac);
    _rtw_memcpy(param_2 + 0x34,iVar1 + 4,6);
    _rtw_memcpy(param_2 + 0x3a,iVar1 + 10,6);
    _rtw_memcpy(param_2 + 0x4c,iVar1 + 0x10,6);
    _rtw_memcpy(param_2 + 0x46,param_2 + 0x34,6);
    _rtw_memcpy(param_2 + 0x40,param_2 + 0x3a,6);
    iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_2 + 0x4c);
    *param_3 = iVar1;
    uVar2 = iVar1 != 0;
  }
  else {
    iVar1 = _rtw_memcmp(param_2 + 0x46,param_1 + 0x47c8,6);
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: issue_deauth to sta=%02x:%02x:%02x:%02x:%02x:%02x for the reason(7)\n",
               &_LC0,&_LC0,*(undefined1 *)(param_2 + 0x3a),*(undefined1 *)(param_2 + 0x3b),
               *(undefined1 *)(param_2 + 0x3c),*(undefined1 *)(param_2 + 0x3d),
               *(undefined1 *)(param_2 + 0x3e),*(undefined1 *)(param_2 + 0x3f));
      }
      issue_deauth(param_1,param_2 + 0x3a,7);
      uVar2 = 2;
    }
  }
  return uVar2;
}
