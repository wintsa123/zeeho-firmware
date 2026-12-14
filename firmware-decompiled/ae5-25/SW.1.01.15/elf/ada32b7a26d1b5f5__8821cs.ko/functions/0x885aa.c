// 功能：实现 proc_set_rx_ampdu_size_limit：检查条件或比较数据并返回判断结果；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、rtw_rx_ampdu_apply，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，根据条件分支处理，包含循环遍历。
// 名称：proc_set_rx_ampdu_size_limit
// 地址：0x885aa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_rx_ampdu_size_limit
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uchar *puVar4;
  uchar *puVar3;
  uint uVar5;
  int iVar6;
  int iVar7;
  uchar *puVar8;
  undefined1 auStackY_c8 [128];
  uchar auStack_36 [5];
  byte local_31;
  char acStack_30 [32];

  iVar6 = *(int *)(param_5 + 0x480);
  iVar7 = *(int *)(*(int *)(iVar6 + 0x14) + 0x104);
  auStack_36[1] = 0xff;
  auStack_36[2] = '\0';
  auStack_36[3] = '\0';
  auStack_36[4] = '\0';
  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x91d);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar5 = *(uint *)(((uint)(auStackY_c8 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar5) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      uVar5 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar5 == 0) {
        iVar1 = sscanf(acStack_30,"%hhu %hhu %hhu %hhu %hhu",&local_31,auStack_36 + 1,auStack_36 + 2
                       ,auStack_36 + 3,auStack_36 + 4);
        if (iVar1 < 2) {
          return param_3;
        }
        if (3 < (local_31 - 1 & 0xff)) {
          return param_3;
        }
        puVar4 = auStack_36 + 1;
        puVar8 = (uchar *)(iVar7 + (uint)local_31 * 4 + 0x2ebb);
        do {
          puVar3 = puVar4 + 1;
          *puVar8 = *puVar4;
          puVar4 = puVar3;
          puVar8 = puVar8 + 1;
        } while (puVar3 != auStack_36 + iVar1);
        rtw_rx_ampdu_apply(iVar6);
        return param_3;
      }
      pcVar2 = acStack_30 + (param_3 - uVar5);
    }
    else {
      pcVar2 = acStack_30;
      uVar5 = param_3;
    }
    __memzero(pcVar2,uVar5);
  }
  return param_3;
}
