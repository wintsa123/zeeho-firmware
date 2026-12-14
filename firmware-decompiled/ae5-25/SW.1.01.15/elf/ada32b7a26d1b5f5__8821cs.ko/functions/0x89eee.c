// 功能：实现 proc_set_change_bss_chbw：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、rtw_change_bss_chbw_cmd，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，根据条件分支处理，包含循环遍历。
// 名称：proc_set_change_bss_chbw
// 地址：0x89eee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_change_bss_chbw
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStackY_d0 [128];
  byte local_3d [3];
  short local_3a;
  char acStack_38 [32];

  iVar7 = *(int *)(param_5 + 0x480);
  iVar8 = *(int *)(iVar7 + 0x14);
  local_3d[2] = -1;
  local_3d[1] = 0xff;
  local_3d[0] = 0;
  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0xa3c);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar6 = *(uint *)(((uint)(auStackY_d0 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      uVar6 = arm_copy_from_user(acStack_38,param_2,param_3);
      if (uVar6 == 0) {
        iVar2 = sscanf(acStack_38,"%hd %hhd %hhd %hhx",&local_3a,(char *)(local_3d + 2),
                       (char *)(local_3d + 1),local_3d);
        if (iVar2 < 1) {
          return param_3;
        }
        bVar1 = local_3d[2] != '\0' && iVar2 < 3;
        if (local_3d[2] != '\0' && iVar2 < 3) {
          return param_3;
        }
        if (iVar2 < 4) {
          uVar6 = 1 << *(sbyte *)(iVar7 + 0x47dc) & 0xff;
        }
        else {
          uVar6 = (1 << *(sbyte *)(iVar8 + 0x108)) - 1U & (uint)local_3d[0];
        }
        local_3d[0] = (byte)uVar6;
        if (*(byte *)(iVar8 + 0x108) != 0) {
          uVar4 = 0;
          do {
            if ((((uVar6 >> (uVar4 & 0xff) & 1) != 0) &&
                (iVar2 = *(int *)(iVar8 + 0x104 + uVar4 * 4), iVar2 != 0)) &&
               ((uVar5 = *(uint *)(iVar2 + 0x18), (uVar5 & 0x210) == 0 || ((uVar5 & 1) == 0)))) {
              uVar6 = uVar6 & ~(1 << (uVar4 & 0xff));
              bVar1 = true;
            }
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 < (int)(uint)*(byte *)(iVar8 + 0x108));
          if (bVar1) {
            local_3d[0] = (byte)uVar6;
          }
        }
        if (local_3d[0] == 0) {
          return param_3;
        }
        rtw_change_bss_chbw_cmd(iVar7,2,local_3d[0],0);
        return param_3;
      }
      pcVar3 = acStack_38 + (param_3 - uVar6);
    }
    else {
      pcVar3 = acStack_38;
      uVar6 = param_3;
    }
    __memzero(pcVar3,uVar6);
  }
  return param_3;
}
