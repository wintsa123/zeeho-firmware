// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetRRDisplayString_rdb、LogMsgWithLevel，使用字符串 "SetNextAnnounceProbeTime: ProbeCount %d Next …"，并访问全局量 LAB_001586a0，根据条件分支处理。
// 名称：FUN_0015861c
// 地址：0x15861c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0015861c(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  bVar1 = *(byte *)(param_2 + 4);
  if (bVar1 == 2) {
    iVar6 = *(int *)(param_1 + 0xdc);
    iVar5 = *(int *)(param_2 + 0xb8) + *(int *)(param_2 + 0xb4);
    if (mDNSPlatformOneSecond * 10 < iVar5 - iVar6) {
      uVar2 = *(undefined1 *)(param_2 + 0x7d);
      uVar4 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
      LogMsgWithLevel(0,"SetNextAnnounceProbeTime: ProbeCount %d Next in %d %s",uVar2,iVar5 - iVar6,
                      uVar4);
      LogMsgWithLevel(0,"SetNextAnnounceProbeTime: m->SuppressProbes %d m->timenow %d diff %d",
                      *(int *)(param_1 + 0x1fe0),*(int *)(param_1 + 0xdc),
                      *(int *)(param_1 + 0x1fe0) - *(int *)(param_1 + 0xdc));
      iVar6 = *(int *)(param_1 + 0xdc);
      iVar5 = *(int *)(param_2 + 0xb8) + *(int *)(param_2 + 0xb4);
    }
    iVar3 = *(int *)(param_1 + 0xf8);
    if (-1 < *(int *)(param_1 + 0xf8) - iVar5) {
      *(int *)(param_1 + 0xf8) = iVar5;
      iVar3 = iVar5;
    }
    if (iVar3 - iVar6 < 0) {
      *(int *)(param_1 + 0xf8) = iVar6;
    }
    return;
  }
  if (*(char *)(param_2 + 0x7e) != '\0') {
    if ((bVar1 & 0x3c) == 0) {
      if (bVar1 == 1) goto LAB_001586a0;
    }
    else if ((((*(int *)(param_2 + 0x2c) == 0) ||
              ((*(byte *)(*(int *)(param_2 + 0x2c) + 4) & 0x3c) != 0)) &&
             ((*(int *)(param_2 + 0x30) == 0 ||
              ((*(byte *)(*(int *)(param_2 + 0x30) + 4) & 0x3c) != 0)))) &&
            ((*(int *)(param_2 + 0x34) == 0 ||
             ((*(byte *)(*(int *)(param_2 + 0x34) + 4) & 0x3c) != 0)))) {
LAB_001586a0:
      iVar6 = *(int *)(param_2 + 0xb8) + *(int *)(param_2 + 0xb4);
      if (-1 < *(int *)(param_1 + 0xfc) - iVar6) {
        *(int *)(param_1 + 0xfc) = iVar6;
      }
      return;
    }
  }
  return;
}
