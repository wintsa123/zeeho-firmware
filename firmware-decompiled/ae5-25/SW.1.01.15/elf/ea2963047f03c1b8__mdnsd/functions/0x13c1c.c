// 功能：功能未能确认；检查 bVar1 与掩码 0x3c 按位与的结果是否为零。
// 名称：FUN_00013c1c
// 地址：0x13c1c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00013c1c(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;

  bVar1 = *(byte *)(param_2 + 4);
  if (bVar1 == 2) {
    iVar4 = (*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xbc)) - *(int *)(param_1 + 0x234);
    if (DAT_0006414c * 10 < iVar4) {
      uVar2 = *(undefined1 *)(param_2 + 0x86);
      uVar3 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f,DAT_0006414c * 10
                           ,param_1,param_2,param_3);
      FUN_0003cd9c(0,"SetNextAnnounceProbeTime: ProbeCount %d Next in %d %s",uVar2,iVar4,uVar3);
      FUN_0003cd9c(0,"SetNextAnnounceProbeTime: m->SuppressProbes %d m->timenow %d diff %d",
                   *(int *)(param_1 + 0x2184),*(int *)(param_1 + 0x234),
                   *(int *)(param_1 + 0x2184) - *(int *)(param_1 + 0x234));
    }
    iVar4 = *(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xbc);
    if (-1 < *(int *)(param_1 + 0x250) - iVar4) {
      *(int *)(param_1 + 0x250) = iVar4;
    }
    if (*(int *)(param_1 + 0x250) - *(int *)(param_1 + 0x234) < 0) {
      *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x234);
    }
  }
  else if (*(char *)(param_2 + 0x87) != '\0') {
    if ((bVar1 & 0x3c) == 0) {
      if (bVar1 != 1) {
        return;
      }
    }
    else {
      if ((*(int *)(param_2 + 0x30) != 0) && ((*(byte *)(*(int *)(param_2 + 0x30) + 4) & 0x3c) == 0)
         ) {
        return;
      }
      if ((*(int *)(param_2 + 0x34) != 0) && ((*(byte *)(*(int *)(param_2 + 0x34) + 4) & 0x3c) == 0)
         ) {
        return;
      }
      if ((*(int *)(param_2 + 0x38) != 0) && ((*(byte *)(*(int *)(param_2 + 0x38) + 4) & 0x3c) == 0)
         ) {
        return;
      }
    }
    iVar4 = *(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xbc);
    if (-1 < *(int *)(param_1 + 0x254) - iVar4) {
      *(int *)(param_1 + 0x254) = iVar4;
    }
  }
  return;
}
