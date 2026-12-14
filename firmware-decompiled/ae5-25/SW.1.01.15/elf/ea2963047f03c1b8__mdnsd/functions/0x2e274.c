// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00034170、FUN_0003cd9c、FUN_00031012、FUN_0002b1f4、FUN_0002a204，使用字符串 "uDNS_DeregisterRecord: Resource Record %s, st…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002e274
// 地址：0x2e274
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e274(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;

  iVar3 = param_1;
  iVar4 = param_2;
  if (DAT_0007ad18 != 0) {
    uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f,DAT_0007ad18,
                         param_1,param_2,param_3);
    FUN_0003cd9c(3,"uDNS_DeregisterRecord: Resource Record %s, state %d",uVar2,
                 *(undefined4 *)(param_2 + 0xe4));
  }
  uVar6 = *(uint *)(param_2 + 0xe4);
  if ((uVar6 < 8) && ((1 << (uVar6 & 0xff) & 0xaeU) != 0)) {
    iVar5 = *(int *)(param_2 + 0x170);
    if ((iVar5 != 0) && (*(int *)(param_2 + 0xd4) != 0)) {
      if (iVar5 == *(int *)(param_2 + 0x24)) {
        if (DAT_0007ad18 != 0) {
          uVar2 = FUN_00034170(param_2 + 4,iVar5 + 4,param_1 + 0x2f,iVar5,iVar3,iVar4,param_3);
          FUN_0003cd9c(3,"uDNS_DeregisterRecord: InFlightRData same as rdata for %s",uVar2);
        }
      }
      else {
        if (DAT_0007ad18 != 0) {
          uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f,iVar5,iVar3,
                               iVar4,param_3);
          FUN_0003cd9c(3,"uDNS_DeregisterRecord: Freeing InFlightRData for %s",uVar2);
        }
        (**(code **)(param_2 + 0xd4))
                  (param_1,param_2,*(undefined4 *)(param_2 + 0x170),*(undefined2 *)(param_2 + 0x166)
                  );
        *(undefined4 *)(param_2 + 0x170) = 0;
      }
    }
    iVar5 = *(int *)(param_2 + 0x174);
    if ((iVar5 != 0) && (*(int *)(param_2 + 0xd4) != 0)) {
      if (iVar5 == *(int *)(param_2 + 0x24)) {
        uVar2 = FUN_00034170(param_2 + 4,iVar5 + 4,param_1 + 0x2f,iVar5,iVar3,iVar4,param_3);
        FUN_0003cd9c(0,"uDNS_DeregisterRecord: ERROR!! QueuedRData same as rdata for %s",uVar2);
      }
      else {
        if (DAT_0007ad18 != 0) {
          uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f,DAT_0007ad18,
                               iVar3,iVar4,param_3);
          FUN_0003cd9c(3,"uDNS_DeregisterRecord: Freeing QueuedRData for %s",uVar2);
        }
        (**(code **)(param_2 + 0xd4))
                  (param_1,param_2,*(undefined4 *)(param_2 + 0x174),*(undefined2 *)(param_2 + 0x168)
                  );
        *(undefined4 *)(param_2 + 0x174) = 0;
      }
    }
    if (*(short *)(param_2 + 0xf2) != 0) {
      bVar1 = false;
      for (piVar7 = *(int **)(param_1 + 0x2164); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        if ((((*(int *)(param_2 + 0x1c) == 0) && (*(char *)(param_2 + 0x4a) == '\0')) &&
            (iVar5 = FUN_00031012(*(undefined4 *)(param_2 + 0x20)), iVar5 == 0)) &&
           ((*(short *)((int)piVar7 + 0xf2) == *(short *)(param_2 + 0xf2) && (piVar7[0x41] != 0))))
        {
          if (DAT_0007ad18 != 0) {
            uVar2 = FUN_00034170(piVar7 + 1,piVar7[9] + 4,param_1 + 0x2f);
            FUN_0003cd9c(3,"uDNS_DeregisterRecord: Found Anchor RR %s terminated",uVar2);
          }
          if (bVar1) {
            uVar2 = FUN_00034170(piVar7 + 1,piVar7[9] + 4,param_1 + 0x2f);
            FUN_0003cd9c(0,"uDNS_DeregisterRecord: ERROR: Another anchorRR %s found",uVar2);
          }
          bVar1 = true;
          FUN_0002b1f4(piVar7[0x41]);
          piVar7[0x41] = 0;
        }
      }
      if ((!bVar1) && (DAT_0007ad18 != 0)) {
        uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f,DAT_0007ad18,
                             iVar3,iVar4,param_3);
        FUN_0003cd9c(3,
                     "uDNSDeregisterRecord: Cannot find the anchor Resource Record for %s, not an error"
                     ,uVar2);
      }
    }
    *(undefined4 *)(param_2 + 0xe4) = 3;
    iVar3 = DAT_0006414c;
    *(int *)(param_2 + 0xbc) = DAT_0006414c;
    *(int *)(param_2 + 0xc0) = *(int *)(param_1 + 0x234) - iVar3;
    iVar3 = FUN_0002a204(param_1,*(undefined4 *)(param_2 + 0x20));
    iVar4 = FUN_0002a2d4(param_1,param_2,*(int *)(param_1 + 0x234) + DAT_0006414c);
    if (iVar4 != 0) {
      iVar4 = DAT_0006414c;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
        iVar4 = DAT_0006414c << 1;
      }
      *(int *)(param_2 + 0xc0) = *(int *)(param_2 + 0xc0) + iVar4;
    }
    iVar3 = *(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xbc);
    if (-1 < *(int *)(param_1 + 0x218c) - iVar3) {
      *(int *)(param_1 + 0x218c) = iVar3;
    }
  }
  else {
    if (DAT_0007ad18 != 0) {
      uVar8 = *(undefined4 *)(param_2 + 0x20);
      uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 6));
      FUN_0003cd9c(3,"uDNS_DeregisterRecord: State %d for %##s type %s",uVar6,uVar8,uVar2);
    }
    if (*(char *)(param_2 + 4) == '\x01') {
      FUN_0001d584(param_1,param_2);
    }
  }
  return 0;
}
