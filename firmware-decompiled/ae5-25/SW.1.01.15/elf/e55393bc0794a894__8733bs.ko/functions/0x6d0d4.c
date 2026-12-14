// 功能：实现 rtw_pm_set：设置、写入或发送数据；调用 printk、_rtw_memcmp、sscanf、rtw_pm_set_lps_level、rtw_pm_set_ips，使用字符串 "%s%sRTW: [%s] extra = %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_pm_set
// 地址：0x6d0d4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_pm_set(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_14;

  local_14 = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [%s] extra = %s\n",&_LC2,&_LC2,"rtw_pm_set",param_4);
  }
  iVar1 = _rtw_memcmp(param_4,&_LC22,4);
  if (iVar1 == 0) {
    iVar1 = _rtw_memcmp(param_4,&_LC24,4);
    if (iVar1 == 0) {
      iVar1 = _rtw_memcmp(param_4,"lps_level=",10);
      if (iVar1 == 0) {
        uVar2 = 0xffffffea;
      }
      else {
        iVar1 = sscanf((char *)(param_4 + 10),"%u",&local_14);
        uVar2 = 0;
        if (0 < iVar1) {
          uVar2 = rtw_pm_set_lps_level(uVar3,local_14 & 0xff);
        }
      }
    }
    else {
      sscanf((char *)(param_4 + 4),"%u",&local_14);
      uVar2 = rtw_pm_set_ips(uVar3,local_14 & 0xff);
    }
  }
  else {
    sscanf((char *)(param_4 + 4),"%u",&local_14);
    uVar2 = rtw_pm_set_lps(uVar3,local_14 & 0xff);
  }
  return uVar2;
}
