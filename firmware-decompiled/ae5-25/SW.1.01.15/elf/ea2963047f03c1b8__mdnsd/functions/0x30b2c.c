// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033258、FUN_0003cd9c、FUN_00030a7c、FUN_00028b10、FUN_0003330c，使用字符串 "DNSPushNotificationGotZoneData"，并访问全局量 LAB_00030b70，根据条件分支处理。
// 名称：FUN_00030b2c
// 地址：0x30b2c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00030b2c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_3 + 0x328);
  FUN_00033258(param_1,"DNSPushNotificationGotZoneData");
  *(undefined4 *)(iVar4 + 0xf4) = 0;
  *(undefined4 *)(iVar4 + 0xf8) = 0;
  *(undefined4 *)(iVar4 + 0xfc) = 0;
  *(undefined4 *)(iVar4 + 0x100) = 0;
  *(undefined4 *)(iVar4 + 0x104) = 0;
  *(undefined2 *)(iVar4 + 0x108) = 0;
  if ((param_2 == 0) && (*(short *)(param_3 + 0x30a) != 0)) {
    if (*(int *)(param_3 + 0x30c) == 4) {
      if (*(int *)(param_3 + 0x310) == 0) goto LAB_00030b70;
    }
    else if (*(int *)(param_3 + 0x30c) == 6) {
      if (((*(int *)(param_3 + 0x310) == 0 && *(int *)(param_3 + 0x314) == 0) &&
          *(int *)(param_3 + 0x318) == 0) && *(int *)(param_3 + 0x31c) == 0) goto LAB_00030b70;
    }
    if (*(char *)(param_3 + 0x20a) != '\0') {
      *(undefined4 *)(iVar4 + 0x124) = 3;
      uVar1 = *(undefined4 *)(param_3 + 0x310);
      uVar2 = *(undefined4 *)(param_3 + 0x314);
      uVar3 = *(undefined4 *)(param_3 + 0x318);
      *(undefined4 *)(iVar4 + 0x128) = *(undefined4 *)(param_3 + 0x30c);
      *(undefined4 *)(iVar4 + 300) = uVar1;
      *(undefined4 *)(iVar4 + 0x130) = uVar2;
      *(undefined4 *)(iVar4 + 0x134) = uVar3;
      *(undefined4 *)(iVar4 + 0x138) = *(undefined4 *)(param_3 + 0x31c);
      *(undefined2 *)(iVar4 + 0x13c) = *(undefined2 *)(param_3 + 0x30a);
      *(undefined2 *)(iVar4 + 0x120) = 0;
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"DNSPushNotificationGotZoneData %#a:%d",iVar4 + 0x128,
                     CONCAT11(*(undefined1 *)(iVar4 + 0x13c),*(undefined1 *)(iVar4 + 0x13d)));
      }
      FUN_00030a7c(param_1,iVar4);
      goto LAB_00030c02;
    }
  }
LAB_00030b70:
  FUN_00028b10(param_1,iVar4);
  if (param_2 == -0x10002) {
    *(undefined4 *)(iVar4 + 0xf4) = 4;
    *(undefined4 *)(iVar4 + 0xf8) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x124) = 2;
  }
LAB_00030c02:
  FUN_0003330c(param_1,"DNSPushNotificationGotZoneData");
  return;
}
