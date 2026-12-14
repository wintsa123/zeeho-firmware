// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、FUN_00027804、FUN_00033fae、memcmp、FUN_00027500，使用字符串 "malloc for query data failed"，并访问全局量 LAB_0002795a，根据条件分支处理。
// 名称：FUN_00027848
// 地址：0x27848
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00027848(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4,void *param_5,
                int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  char acStack_a8 [132];

  memset(param_5,0,0x9c);
  iVar1 = FUN_00027804(param_1,param_2,(void *)((int)param_5 + 8));
  if (iVar1 != 2) {
    return iVar1;
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x154) != 2) {
    return 0;
  }
  if (param_6 != 0) {
    return 1;
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x130) == 0) {
    memset((void *)((int)param_5 + 8),0,0x88);
  }
  FUN_00033fae(acStack_a8);
  for (iVar1 = *(int *)(param_1 + 0x544); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    iVar3 = memcmp((void *)(iVar1 + 8),param_2,6);
    if (iVar3 == 0) {
      iVar3 = FUN_00027500(acStack_a8,iVar1);
      if (iVar3 == 0) {
        memcpy(param_5,(void *)(iVar1 + 0x18),0x9c);
        iVar1 = *(int *)(iVar1 + 0x10);
        if (iVar1 == 1) {
          return 1;
        }
        if (iVar1 == 3) {
          return 3;
        }
        if (iVar1 == 0) {
          return 0;
        }
      }
      break;
    }
  }
  for (iVar1 = *(int *)(param_1 + 0x548); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
    iVar3 = memcmp((void *)(iVar1 + 9),param_2,6);
    if (iVar3 == 0) {
      return 2;
    }
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x9c) + 8) == 0) {
    return 0;
  }
  iVar1 = FUN_000342d6(0x1c);
  if (iVar1 == 0) {
    FUN_000337a0(5,"malloc for query data failed");
    return 0;
  }
  FUN_00033fae();
  *(undefined4 *)(iVar1 + 9) = *(undefined4 *)param_2;
  *(undefined2 *)(iVar1 + 0xd) = *(undefined2 *)(param_2 + 4);
  uVar2 = FUN_0003beb4(*(undefined4 *)(param_1 + 0x530));
  *(char *)(iVar1 + 8) = (char)uVar2;
  iVar3 = FUN_0003aa0e(1,uVar2);
  if (iVar3 != 0) {
    iVar4 = FUN_0003b340();
    if (iVar4 < 0) {
      pcVar6 = "Could not make Request Authenticator";
      uVar2 = 3;
LAB_0002795a:
      FUN_000337a0(uVar2,pcVar6);
    }
    else {
      snprintf(acStack_a8,0x80,"%02x%02x%02x%02x%02x%02x",(uint)*param_2,(uint)param_2[1],
               (uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5]);
      sVar5 = strlen(acStack_a8);
      iVar4 = FUN_0003add0(iVar3,1,acStack_a8,sVar5);
      if (iVar4 == 0) {
        pcVar6 = "Could not add User-Name";
LAB_000279aa:
        uVar2 = 2;
        goto LAB_0002795a;
      }
      sVar5 = strlen(acStack_a8);
      iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x9c) + 8);
      iVar4 = FUN_0003b676(iVar3,acStack_a8,sVar5,*(undefined4 *)(iVar4 + 0x18),
                           *(undefined4 *)(iVar4 + 0x1c));
      if (iVar4 == 0) {
        pcVar6 = "Could not add User-Password";
        goto LAB_000279aa;
      }
      iVar4 = FUN_00024fb0(param_1,*(undefined4 *)(*(int *)(param_1 + 8) + 0xa8),0,iVar3);
      if (-1 < iVar4) {
        snprintf(acStack_a8,0x80,"%02X-%02X-%02X-%02X-%02X-%02X",(uint)*param_2,(uint)param_2[1],
                 (uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5]);
        sVar5 = strlen(acStack_a8);
        iVar4 = FUN_0003add0(iVar3,0x1f,acStack_a8,sVar5);
        if (iVar4 == 0) {
          pcVar6 = "Could not add Calling-Station-Id";
        }
        else {
          strcpy(acStack_a8,"CONNECT 11Mbps 802.11b");
          sVar5 = strlen(acStack_a8);
          iVar4 = FUN_0003add0(iVar3,0x4d,acStack_a8,sVar5);
          if (iVar4 != 0) {
            iVar4 = FUN_0003c574(*(undefined4 *)(param_1 + 0x530),iVar3,0,param_2);
            if (-1 < iVar4) {
              iVar3 = FUN_00034330(param_3,param_4);
              *(int *)(iVar1 + 0x10) = iVar3;
              if (iVar3 != 0) {
                uVar2 = *(undefined4 *)(param_1 + 0x548);
                *(undefined4 *)(iVar1 + 0x14) = param_4;
                *(undefined4 *)(iVar1 + 0x18) = uVar2;
                *(int *)(param_1 + 0x548) = iVar1;
                return 2;
              }
              pcVar6 = "Failed to allocate memory for auth frame.";
              uVar2 = 5;
              goto LAB_00027968;
            }
            goto LAB_0002795e;
          }
          pcVar6 = "Could not add Connect-Info";
        }
        goto LAB_000279aa;
      }
    }
LAB_0002795e:
    FUN_0003a9f0(iVar3);
  }
  pcVar6 = "Failed to send Access-Request for ACL query.";
  uVar2 = 2;
LAB_00027968:
  FUN_000337a0(uVar2,pcVar6);
  FUN_000274e8(iVar1);
  return 0;
}
