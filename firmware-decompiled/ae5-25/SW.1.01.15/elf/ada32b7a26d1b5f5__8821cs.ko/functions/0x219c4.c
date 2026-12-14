// 功能：实现 proc_set_ack_timeout：执行同步、等待或加解锁操作；调用 CARRY4、arm_copy_from_user、sscanf、printk、s，使用字符串 "%u %u"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_ack_timeout
// 地址：0x219c4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_ack_timeout
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_40 [2];
  uint local_38;
  uint local_34;
  char acStack_30 [36];

  if (param_3 < 0x21) {
    if (param_2 != 0) {
      iVar3 = *(int *)(param_5 + 0x480);
      uVar2 = *(uint *)(((uint)local_40 & 0xffffe000) + 8);
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        uVar2 = arm_copy_from_user(acStack_30,param_2,param_3);
      }
      else {
        uVar2 = param_3;
      }
      if (uVar2 == 0) {
        iVar1 = sscanf(acStack_30,"%u %u",&local_34,&local_38);
        if (iVar1 < 2) {
          if (rtw_drv_log_level < 4) {
            return 0xffffffea;
          }
          local_40[0] = *(undefined4 *)(iVar3 + 0x46a4);
          printk("%s%sRTW: %s(%s): input parameters < 2\n",&_LC1,&_LC1,"proc_set_ack_timeout");
          return 0xffffffea;
        }
        _rtw_write8(iVar3,0x640,local_34 & 0xff);
        _rtw_write8(iVar3,0x639,local_38 & 0xff);
        if ((3 < rtw_drv_log_level) &&
           (printk("%s%sRTW: Set CCK packet ACK Timeout to %d us.\n",&_LC1,&_LC1,local_38),
           3 < rtw_drv_log_level)) {
          printk("%s%sRTW: Set non-CCK packet ACK Timeout to %d us.\n",&_LC1,&_LC1,local_34);
        }
      }
      else {
        __memzero(acStack_30 + (param_3 - uVar2),uVar2);
      }
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.c",0x1ea7);
    param_3 = 0xfffffff2;
  }
  return param_3;
}
