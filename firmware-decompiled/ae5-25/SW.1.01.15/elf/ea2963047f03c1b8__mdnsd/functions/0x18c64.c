// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034170、FUN_00033476、FUN_0003cd9c、s、FUN_0002a944，使用字符串 "ActivateUnicastRegistration: Found Service Re…"，并访问全局量 LAB_00018c9c，根据条件分支处理。
// 名称：FUN_00018c64
// 地址：0x18c64
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00018c64(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  sVar1 = *(short *)(param_2 + 6);
  iVar4 = param_1;
  iVar3 = param_2;
  if (sVar1 != 0x21) {
    if (sVar1 == 0xc) {
      iVar5 = *(int *)(param_2 + 0x30);
    }
    else {
      if (sVar1 != 0x10) goto LAB_00018c9c;
      iVar5 = *(int *)(param_2 + 0x38);
    }
    if (iVar5 != 0) {
      if (*(short *)(iVar5 + 6) == 0x21) {
        if (DAT_0007ad18 != 0) {
          uVar2 = FUN_00034170(iVar5 + 4,*(int *)(iVar5 + 0x24) + 4,param_1 + 0x2f,DAT_0007ad18,
                               param_1,param_2);
          uVar6 = *(undefined4 *)(iVar5 + 0xe4);
          iVar4 = *(int *)(param_2 + 0x20);
          iVar3 = FUN_00033476(*(undefined2 *)(param_2 + 6));
          FUN_0003cd9c(3,
                       "ActivateUnicastRegistration: Found Service Record %s in state %d for %##s (%s)"
                       ,uVar2,uVar6,iVar4,iVar3);
        }
        *(undefined4 *)(param_2 + 0xe4) = *(undefined4 *)(iVar5 + 0xe4);
      }
      else {
        uVar2 = FUN_00034170(iVar5 + 4,*(int *)(iVar5 + 0x24) + 4,param_1 + 0x2f,
                             *(short *)(iVar5 + 6),param_1,param_2);
        FUN_0003cd9c(0,
                     "ActivateUnicastRegistration: ERROR!! Resource record %s wrong, expecting SRV type"
                     ,uVar2);
      }
    }
  }
LAB_00018c9c:
  if (*(int *)(param_2 + 0xe4) == 8) {
    if (DAT_0007ad18 != 0) {
      uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f,DAT_0007ad18,
                           iVar4,iVar3);
      FUN_0003cd9c(3,"ActivateUnicastRegistration record %s in regState_NoTarget, not activating",
                   uVar2);
      return;
    }
  }
  else {
    if (*(char *)(param_2 + 4) == '\x01') {
      if (DAT_0007ad18 != 0) {
        uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f,DAT_0007ad18,
                             iVar4,iVar3);
        FUN_0003cd9c(3,
                     "ActivateUnicastRegistration: Resource record %s, current state %d, moving to DeregPending"
                     ,uVar2,*(undefined4 *)(param_2 + 0xe4));
      }
      uVar2 = 3;
    }
    else {
      if (DAT_0007ad18 != 0) {
        uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f,DAT_0007ad18,
                             iVar4,iVar3);
        FUN_0003cd9c(3,
                     "ActivateUnicastRegistration: Resource record %s, current state %d, moving to Pending"
                     ,uVar2,*(undefined4 *)(param_2 + 0xe4));
      }
      uVar2 = 1;
    }
    *(undefined4 *)(param_2 + 0xe4) = uVar2;
    *(undefined1 *)(param_2 + 0x85) = 0;
    *(undefined2 *)(param_2 + 0x86) = 0;
    iVar4 = DAT_0006414c;
    *(int *)(param_2 + 0xbc) = DAT_0006414c;
    iVar3 = *(int *)(param_1 + 0x234);
    *(undefined4 *)(param_2 + 0xec) = 0;
    *(int *)(param_2 + 0xc0) = iVar3 - iVar4;
    *(undefined1 *)(param_2 + 0xe8) = 1;
    *(undefined1 *)(param_2 + 0x150) = 0;
    *(undefined4 *)(param_2 + 0x15c) = 0;
    *(undefined2 *)(param_2 + 0xf2) = 0;
    if (*(int *)(param_2 + 0x14c) != 0) {
      FUN_0002a944(param_1,param_2 + 0x108);
      *(undefined4 *)(param_2 + 0x14c) = 0;
    }
    if (*(int *)(param_2 + 0x100) != 0) {
      FUN_00018c1c(param_1);
      *(undefined4 *)(param_2 + 0x100) = 0;
    }
    if (*(int *)(param_2 + 0x104) != 0) {
      FUN_0002b1f4();
      *(undefined4 *)(param_2 + 0x104) = 0;
    }
    iVar4 = *(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xbc);
    if (-1 < *(int *)(param_1 + 0x218c) - iVar4) {
      *(int *)(param_1 + 0x218c) = iVar4;
    }
  }
  return;
}
