// 功能：实现 proc_set_skip_band：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、RTW_SET_SCAN_BAND_SKIP，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_skip_band
// 地址：0x89568
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_skip_band(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 uStack_18;
  char local_17;
  char acStack_16 [10];

  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (6 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0xed2);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar4 = *(undefined4 *)(param_5 + 0x480);
      uVar3 = arm_copy_from_user(acStack_16,param_2,param_3);
      if (uVar3 == 0) {
        iVar1 = sscanf(acStack_16,"%hhu",&local_17);
        if (iVar1 < 1) {
          return 0xffffffea;
        }
        if (local_17 == '\x01') {
          RTW_SET_SCAN_BAND_SKIP(uVar4,1);
          return param_3;
        }
        if (local_17 == '\x02') {
          RTW_SET_SCAN_BAND_SKIP(uVar4,2);
          return param_3;
        }
        if (local_17 == '\x03') {
          RTW_CLR_SCAN_BAND_SKIP(uVar4,1);
          return param_3;
        }
        if (local_17 == '\x04') {
          RTW_CLR_SCAN_BAND_SKIP(uVar4,2);
          return param_3;
        }
        return param_3;
      }
      pcVar2 = acStack_16 + (param_3 - uVar3);
    }
    else {
      pcVar2 = acStack_16;
      uVar3 = param_3;
    }
    __memzero(pcVar2,uVar3);
  }
  return param_3;
}
