// 功能：实现 proc_set_bw_ctl：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、rtw_run_in_thread_cmd，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_bw_ctl
// 地址：0x1c632
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_bw_ctl(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_38 [7];
  char local_31;
  char acStack_30 [36];

  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.c",0xbba);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar4 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      iVar5 = *(int *)(param_5 + 0x480);
      uVar4 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar4 == 0) {
        iVar2 = sscanf(acStack_30,"%hhu",&local_31);
        if (iVar2 < 1) {
          return param_3;
        }
        cVar1 = *(char *)(iVar5 + 0x4864);
        *(char *)(iVar5 + 0x4864) = local_31;
        if (*(char *)(iVar5 + 0x4863) == -1 || local_31 == cVar1) {
          return param_3;
        }
        rtw_run_in_thread_cmd(iVar5,rtw_update_tx_rate_bmp,*(undefined4 *)(iVar5 + 0x14));
        return param_3;
      }
      pcVar3 = acStack_30 + (param_3 - uVar4);
    }
    else {
      pcVar3 = acStack_30;
      uVar4 = param_3;
    }
    __memzero(pcVar3,uVar4);
  }
  return param_3;
}
