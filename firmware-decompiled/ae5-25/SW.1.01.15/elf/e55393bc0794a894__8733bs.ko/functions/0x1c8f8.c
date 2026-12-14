// 功能：实现 proc_set_ap_linking_test：检查条件或比较数据并返回判断结果；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、__memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.…"，并访问全局量 DAT_001c555a，根据条件分支处理。
// 名称：proc_set_ap_linking_test
// 地址：0x1c8f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_ap_linking_test(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 *extraout_r3;
  undefined1 *puVar4;
  undefined1 auStack_30 [4];
  ushort local_2c;
  ushort local_2a;
  char acStack_28 [32];

  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.c",0xc61);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar3 = arm_copy_from_user(acStack_28,param_2,param_3);
      if (uVar3 == 0) {
        local_2c = 0;
        local_2a = 0;
        iVar1 = sscanf(acStack_28,"%hu %hu",&local_2c,&local_2a);
        puVar4 = extraout_r3;
        if (0 < iVar1) {
          puVar4 = &_LANCHOR2;
          DAT_001c555a = local_2c;
        }
        if (1 < iVar1) {
          puVar4 = &_LANCHOR2;
        }
        if (iVar1 < 2) {
          return param_3;
        }
        *(ushort *)(puVar4 + 0x14) = local_2a;
        return param_3;
      }
      pcVar2 = acStack_28 + (param_3 - uVar3);
    }
    else {
      pcVar2 = acStack_28;
      uVar3 = param_3;
    }
    __memzero(pcVar2,uVar3);
  }
  return param_3;
}
