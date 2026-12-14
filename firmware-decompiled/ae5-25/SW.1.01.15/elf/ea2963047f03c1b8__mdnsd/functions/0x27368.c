// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_000127a8、FUN_000174d6、FUN_000157fc、FUN_00034170，使用字符串 "mDNS_FinalExit: mDNSPlatformClose"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00027368
// 地址：0x27368
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00027368(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;

  uVar6 = *(undefined4 *)(param_1 + 0x2d4);
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"mDNS_FinalExit: mDNSPlatformClose",param_3,DAT_0007ad18,param_1,param_2);
  }
  piVar4 = (int *)(param_1 + 0x2e8);
  FUN_000127a8(param_1);
  iVar5 = 0;
  do {
    while (iVar3 = *piVar4, iVar3 != 0) {
      while (puVar2 = *(undefined4 **)(iVar3 + 8), puVar2 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar3 + 8) = *puVar2;
        if (puVar2[0x11] != 0) {
          iVar5 = iVar5 + 1;
        }
        FUN_000174d6(param_1);
      }
      *(int *)(iVar3 + 0xc) = iVar3 + 8;
      FUN_000157fc(param_1,piVar4);
    }
    piVar4 = piVar4 + 1;
  } while ((int *)(param_1 + 0xab4) != piVar4);
  if (*(int *)(param_1 + 0x2dc) != iVar5) {
    FUN_0003cd9c(0,
                 "*** ERROR *** rrcache_totalused %lu; rrcache_active %lu != m->rrcache_active %lu",
                 uVar6,iVar5,*(int *)(param_1 + 0x2dc),param_2);
  }
  for (piVar4 = *(int **)(param_1 + 0x2164); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    uVar1 = *(undefined1 *)(piVar4 + 1);
    uVar6 = FUN_00034170(piVar4 + 1,piVar4[9] + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"mDNS_FinalExit failed to send goodbye for: %p %02X %s",piVar4,uVar1,uVar6);
  }
  if (DAT_0007ad18 == 0) {
    return;
  }
  FUN_0003cd9c(3,"mDNS_FinalExit: done");
  return;
}
