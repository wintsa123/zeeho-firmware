// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00033476、FUN_0003cd9c、s、FUN_00030ea2、FUN_0001584c，使用字符串 "startLLQHandshake: waiting for NAT status for…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002f7d0
// 地址：0x2f7d0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002f7d0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;

  if (*(int *)(param_1 + 0x29e8) != 0) {
    iVar2 = param_2;
    if (DAT_0007ad18 != 0) {
      uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      FUN_0003cd9c(3,"startLLQHandshake: waiting for NAT status for %##s (%s)",param_2 + 0x170,uVar1
                  );
      iVar2 = extraout_r1;
    }
    iVar7 = DAT_0006414c * 900;
    iVar2 = FUN_00030ea2(iVar7 / 10,iVar2,DAT_0006414c * 0x21c);
    *(int *)(param_2 + 0x10) = iVar7 + iVar2;
LAB_0002f81c:
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x234);
    FUN_0001584c(param_1,param_2);
    return;
  }
  if ((*(short *)(param_1 + 0x29cc) == 0) || (*(int *)(param_1 + 0x29d4) != 0)) {
    if (DAT_0007ad18 != 0) {
      uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      FUN_0003cd9c(3,
                   "startLLQHandshake: Cannot receive inbound packets; will poll for %##s (%s) External Port %d, NAT Result %d"
                   ,param_2 + 0x170,uVar1,
                   CONCAT11(*(undefined1 *)(param_1 + 0x29cc),*(undefined1 *)(param_1 + 0x29cd)),
                   *(undefined4 *)(param_1 + 0x29d4));
    }
    FUN_00028b10(param_1,param_2);
    return;
  }
  if ((*(short *)(param_2 + 0x13c) == 0) && (*(int *)(param_2 + 0x124) == 1)) {
    iVar2 = param_2;
    if (DAT_0007ad18 != 0) {
      uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      FUN_0003cd9c(3,"SubscribeToDNSPushNotificationServer: StartGetZoneData for %##s (%s)",
                   param_2 + 0x170,uVar1);
      iVar2 = extraout_r1_00;
    }
    iVar7 = DAT_0006414c * 900;
    iVar2 = FUN_00030ea2(iVar7 / 10,iVar2,DAT_0006414c * 0x21c);
    *(int *)(param_2 + 0x10) = iVar7 + iVar2;
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x234);
    FUN_0001584c(param_1,param_2);
    *(undefined4 *)(param_2 + 0x128) = 0;
    *(undefined4 *)(param_2 + 300) = 0;
    *(undefined4 *)(param_2 + 0x130) = 0;
    *(undefined4 *)(param_2 + 0x134) = 0;
    *(undefined4 *)(param_2 + 0x138) = 0;
    if (*(int *)(param_2 + 0xf0) != 0) {
      FUN_00018c1c(param_1);
    }
  }
  else {
    if (*(int *)(param_2 + 0x10c) != 0) {
      if (DAT_0007ad18 != 0) {
        uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
        FUN_0003cd9c(3,
                     "SubscribeToDNSPushNotificationServer: Disposing existing TCP connection for %##s (%s)"
                     ,param_2 + 0x170,uVar1);
      }
      FUN_0002b1f4(*(undefined4 *)(param_2 + 0x10c));
      *(undefined4 *)(param_2 + 0x10c) = 0;
    }
    if (*(int *)(param_2 + 0xf0) != 0) {
      if (*(char *)(*(int *)(param_2 + 0xf0) + 0x20a) == '\0') {
        uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
        FUN_0003cd9c(0,
                     "SubscribeToDNSPushNotificationServer: ERROR!!: nta non NULL for %##s (%s) but HostName %d NULL, LongLived %d"
                     ,param_2 + 0x170,uVar1,*(undefined1 *)(*(int *)(param_2 + 0xf0) + 0x20a),
                     *(undefined1 *)(param_2 + 0x274));
      }
      for (iVar2 = *(int *)(param_1 + 0x2ad0); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x108)) {
        iVar7 = FUN_00030fde(*(undefined4 *)(param_2 + 0xf0),iVar2);
        if (iVar7 != 0) {
          for (puVar3 = *(undefined4 **)(iVar2 + 0x100); puVar3 != (undefined4 *)0x0;
              puVar3 = (undefined4 *)puVar3[7]) {
            iVar7 = FUN_00030ef8(param_2 + 0x128,puVar3);
            if (iVar7 != 0) {
              *(int *)(iVar2 + 0x104) = *(int *)(iVar2 + 0x104) + 1;
              puVar3[6] = puVar3[6] + 1;
              goto LAB_0002fa76;
            }
          }
        }
      }
      puVar8 = (undefined4 *)(param_2 + 0x128);
      for (iVar2 = *(int *)(param_1 + 0x2acc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
        iVar7 = FUN_00030ef8(puVar8,iVar2);
        if (iVar7 != 0) {
          pvVar4 = malloc(0x10c);
          *(undefined4 *)((int)pvVar4 + 0x104) = 1;
          memcpy(pvVar4,*(void **)(param_2 + 0xf0),0x100);
          *(int *)((int)pvVar4 + 0x100) = iVar2;
          *(undefined4 *)((int)pvVar4 + 0x108) = *(undefined4 *)(param_1 + 0x2ad0);
          *(void **)(param_1 + 0x2ad0) = pvVar4;
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
          iVar2 = *(int *)(iVar2 + 0x14);
          goto LAB_0002fabc;
        }
      }
      puVar3 = malloc(0x20);
      pvVar4 = malloc(0x10c);
      puVar3[6] = 1;
      uVar1 = *(undefined4 *)(param_2 + 300);
      uVar5 = *(undefined4 *)(param_2 + 0x130);
      uVar6 = *(undefined4 *)(param_2 + 0x134);
      *puVar3 = *puVar8;
      puVar3[1] = uVar1;
      puVar3[2] = uVar5;
      puVar3[3] = uVar6;
      puVar3[4] = *(undefined4 *)(param_2 + 0x138);
      uVar1 = FUN_0002b7ec(param_1,0,0,1,puVar8,*(undefined2 *)(param_2 + 0x13c),
                           *(int *)(param_2 + 0xf0) + 0x20a,param_2,0);
      puVar3[5] = uVar1;
      *(undefined4 *)((int)pvVar4 + 0x104) = 1;
      memcpy(pvVar4,*(void **)(param_2 + 0xf0),0x100);
      *(undefined4 **)((int)pvVar4 + 0x100) = puVar3;
      *(undefined4 *)((int)pvVar4 + 0x108) = *(undefined4 *)(param_1 + 0x2ad0);
      *(void **)(param_1 + 0x2ad0) = pvVar4;
      puVar3[7] = *(undefined4 *)(param_1 + 0x2acc);
      *(undefined4 **)(param_1 + 0x2acc) = puVar3;
LAB_0002fa76:
      iVar2 = puVar3[5];
LAB_0002fabc:
      *(int *)(param_2 + 0x10c) = iVar2;
      iVar7 = 0;
      if (iVar2 == 0) {
        iVar7 = DAT_0006414c * 5;
      }
      *(int *)(param_2 + 0x10) = iVar7;
      goto LAB_0002f81c;
    }
    if (DAT_0007ad18 != 0) {
      uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      FUN_0003cd9c(3,"SubscribeToDNSPushNotificationServer: nta is NULL for %##s (%s)",
                   param_2 + 0x170,uVar1);
    }
  }
  uVar1 = FUN_0002c65c(param_1,param_2 + 0x170,3,0x30b2d,param_2);
  *(undefined4 *)(param_2 + 0xf0) = uVar1;
  return;
}
