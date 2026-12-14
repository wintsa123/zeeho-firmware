// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、FUN_00059fdc、snprintf、FUN_0007494c、FUN_0005a218，使用字符串 "p2p_dev_capab=0x%x p2p_group_capab=0x%x "，并访问全局量 LAB_0005a506，根据条件分支处理。
// 名称：FUN_0005a2dc
// 地址：0x5a2dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0005a2dc(undefined4 param_1,char *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  size_t __n;
  char cVar11;
  char *pcVar12;
  uint *puVar13;
  byte bVar14;
  undefined1 auStack_824 [23];
  char acStack_80d [37];
  undefined1 auStack_7e8 [16];
  byte *local_7d8;
  undefined4 local_7ac;
  undefined4 uStack_7a8;
  byte *local_778;
  int local_774;
  char acStack_76f [33];
  ushort local_74e;
  uint local_66c;
  uint local_668 [2];
  undefined1 local_660 [2];
  ushort local_65e;
  uint local_65c;
  undefined1 local_658 [4];
  uint local_654 [2];
  size_t local_64c [394];

  memset(auStack_7e8,0,0x17c);
  iVar2 = FUN_00059fdc(param_1,auStack_7e8);
  if (iVar2 != 0) {
    return (char *)0xffffffff;
  }
  if (local_7d8 == (byte *)0x0) {
    pcVar12 = param_2;
  }
  else {
    uVar3 = snprintf(param_2,param_3 - (int)param_2,"p2p_dev_capab=0x%x\np2p_group_capab=0x%x\n",
                     (uint)*local_7d8,(uint)local_7d8[1]);
    if ((int)uVar3 < 0) {
      return (char *)0x0;
    }
    if ((uint)(param_3 - (int)param_2) <= uVar3) {
      return (char *)0x0;
    }
    pcVar12 = param_2 + uVar3;
  }
  if (local_774 != 0) {
    pcVar4 = (char *)FUN_0007494c(local_774,&local_66c,0x15);
    uVar3 = snprintf(pcVar12,param_3 - (int)pcVar12,"p2p_primary_device_type=%s\n",pcVar4);
    if (((int)uVar3 < 0) || ((uint)(param_3 - (int)pcVar12) <= uVar3)) goto LAB_0005a506;
    pcVar12 = pcVar12 + uVar3;
  }
  uVar3 = snprintf(pcVar12,param_3 - (int)pcVar12,"p2p_device_name=%s\n",acStack_76f);
  if ((-1 < (int)uVar3) && (uVar3 < (uint)(param_3 - (int)pcVar12))) {
    pcVar12 = pcVar12 + uVar3;
    if (local_778 != (byte *)0x0) {
      uVar3 = snprintf(pcVar12,param_3 - (int)pcVar12,
                       "p2p_device_addr=%02x:%02x:%02x:%02x:%02x:%02x\n",(uint)*local_778,
                       (uint)local_778[1],(uint)local_778[2],(uint)local_778[3],(uint)local_778[4],
                       (uint)local_778[5]);
      if (((int)uVar3 < 0) || ((uint)(param_3 - (int)pcVar12) <= uVar3)) goto LAB_0005a506;
      pcVar12 = pcVar12 + uVar3;
    }
    uVar3 = snprintf(pcVar12,param_3 - (int)pcVar12,"p2p_config_methods=0x%x\n",(uint)local_74e);
    if ((-1 < (int)uVar3) && (uVar3 < (uint)(param_3 - (int)pcVar12))) {
      iVar5 = FUN_0005a218(local_7ac,uStack_7a8,&local_66c);
      pcVar12 = pcVar12 + uVar3;
      iVar2 = 0;
      if (-1 < iVar5) {
        puVar13 = &local_66c;
        uVar3 = 0;
        pcVar4 = pcVar12;
LAB_0005a3b8:
        if (uVar3 < local_66c) {
          pbVar10 = (byte *)puVar13[1];
          pbVar9 = (byte *)puVar13[2];
          uVar6 = snprintf(pcVar4,param_3 - (int)pcVar4,
                           "p2p_group_client: dev=%02x:%02x:%02x:%02x:%02x:%02x iface=%02x:%02x:%02x:%02x:%02x:%02x"
                           ,(uint)*pbVar10,(uint)pbVar10[1],(uint)pbVar10[2],(uint)pbVar10[3],
                           (uint)pbVar10[4],(uint)pbVar10[5],(uint)*pbVar9,(uint)pbVar9[1],
                           (uint)pbVar9[2],(uint)pbVar9[3],(uint)pbVar9[4],(uint)pbVar9[5]);
          if ((-1 < (int)uVar6) && (uVar6 < (uint)(param_3 - (int)pcVar4))) {
            uVar1 = *(ushort *)((int)puVar13 + 0xe);
            pcVar4 = pcVar4 + uVar6;
            uVar6 = puVar13[3];
            pcVar7 = (char *)FUN_0007494c(puVar13[4],auStack_824,0x15);
            uVar6 = snprintf(pcVar4,param_3 - (int)pcVar4,
                             " dev_capab=0x%x config_methods=0x%x dev_type=%s",(uint)(byte)uVar6,
                             (uint)uVar1,pcVar7);
            if ((-1 < (int)uVar6) && (uVar6 < (uint)(param_3 - (int)pcVar4))) {
              pcVar4 = pcVar4 + uVar6;
              bVar14 = 0;
              while( true ) {
                uVar6 = param_3 - (int)pcVar4;
                if ((uint)(byte)puVar13[5] <= (uint)bVar14) {
                  __n = puVar13[8];
                  pcVar7 = acStack_80d + 1;
                  memcpy(pcVar7,(void *)puVar13[7],__n);
                  cVar11 = '\0';
                  do {
                    pcVar7[__n] = cVar11;
                    do {
                      __n = __n - 1;
                      if ((int)__n < 0) {
                        uVar8 = snprintf(pcVar4,uVar6," dev_name=\'%s\'\n",pcVar7);
                        if (((int)uVar8 < 0) || (puVar13 = puVar13 + 8, uVar6 <= uVar8))
                        goto LAB_0005a434;
                        pcVar4 = pcVar4 + uVar8;
                        uVar3 = uVar3 + 1;
                        goto LAB_0005a3b8;
                      }
                      iVar2 = FUN_000201d2(pcVar7[__n]);
                      cVar11 = '_';
                    } while (iVar2 == 0);
                  } while( true );
                }
                pcVar7 = (char *)FUN_0007494c(puVar13[6] + (uint)bVar14 * 8,auStack_824,0x15);
                uVar8 = snprintf(pcVar4,uVar6," dev_type=%s",pcVar7);
                if (((int)uVar8 < 0) || (bVar14 = bVar14 + 1, uVar6 <= uVar8)) break;
                pcVar4 = pcVar4 + uVar8;
              }
            }
          }
        }
LAB_0005a434:
        iVar2 = (int)pcVar4 - (int)pcVar12;
        if (iVar2 < 0) {
          return pcVar12 + -(int)param_2;
        }
      }
      return pcVar12 + (iVar2 - (int)param_2);
    }
  }
LAB_0005a506:
  return pcVar12 + -(int)param_2;
}
