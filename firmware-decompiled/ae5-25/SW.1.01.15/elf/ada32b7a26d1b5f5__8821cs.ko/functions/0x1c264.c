// 功能：实现 proc_set_rate_ctl：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、hw_rate_to_m_rate，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_rate_ctl
// 地址：0x1c264
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_rate_ctl(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_40 [6];
  uchar local_3a;
  byte local_39;
  char acStack_38 [32];

  iVar6 = *(int *)(param_5 + 0x480);
  iVar7 = *(int *)(iVar6 + 0x4558);
  local_39 = 0xff;
  local_3a = '\0';
  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.c",0xb00);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar5 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar5) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      uVar5 = arm_copy_from_user(acStack_38,param_2,param_3);
      if (uVar5 == 0) {
        iVar3 = sscanf(acStack_38,"%hhx %hhu",&local_39,&local_3a);
        if (0 < iVar3) {
          bVar1 = *(byte *)(iVar6 + 0x4863);
          *(byte *)(iVar6 + 0x4863) = local_39;
          if (local_39 == 0xff) {
            *(undefined2 *)(iVar7 + 0x364) = 0;
          }
          else {
            uVar2 = hw_rate_to_m_rate(local_39 & 0x7f);
            *(undefined2 *)(iVar7 + 0x364) = uVar2;
          }
          if ((*(char *)(iVar6 + 0x4864) != -1) && (local_39 != bVar1)) {
            rtw_run_in_thread_cmd(iVar6,rtw_update_tx_rate_bmp,*(undefined4 *)(iVar6 + 0x14));
          }
        }
        if (iVar3 < 2) {
          return param_3;
        }
        *(bool *)(iVar6 + 0x4865) = local_3a != '\0';
        return param_3;
      }
      pcVar4 = acStack_38 + (param_3 - uVar5);
    }
    else {
      pcVar4 = acStack_38;
      uVar5 = param_3;
    }
    __memzero(pcVar4,uVar5);
  }
  return param_3;
}
