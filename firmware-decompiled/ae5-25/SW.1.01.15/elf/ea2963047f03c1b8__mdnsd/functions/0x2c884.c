// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033476、FUN_0003cd9c、s、FUN_00030ea2、FUN_00028b10，使用字符串 "startLLQHandshake: waiting for NAT status for…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002c884
// 地址：0x2c884
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002c884(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  undefined4 in_stack_ffffffc0;
  undefined2 uVar5;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  uVar5 = (undefined2)((uint)in_stack_ffffffc0 >> 0x10);
  if (*(int *)(param_1 + 0x29e8) != 0) {
    iVar3 = param_2;
    if (DAT_0007ad18 != 0) {
      uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      FUN_0003cd9c(3,"startLLQHandshake: waiting for NAT status for %##s (%s)",param_2 + 0x170,uVar2
                  );
      iVar3 = extraout_r1;
    }
    iVar4 = DAT_0006414c * 900;
    iVar3 = FUN_00030ea2(iVar4 / 10,iVar3,DAT_0006414c * 0x21c);
    iVar4 = iVar4 + iVar3;
LAB_0002c8ce:
    *(int *)(param_2 + 0x10) = iVar4;
    goto LAB_0002c8d0;
  }
  if ((*(short *)(param_1 + 0x29cc) == 0) || (*(int *)(param_1 + 0x29d4) != 0)) {
    if (DAT_0007ad18 != 0) {
      uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      FUN_0003cd9c(3,
                   "startLLQHandshake: Cannot receive inbound packets; will poll for %##s (%s) External Port %d, NAT Result %d"
                   ,param_2 + 0x170,uVar2,
                   CONCAT11(*(undefined1 *)(param_1 + 0x29cc),*(undefined1 *)(param_1 + 0x29cd)),
                   *(undefined4 *)(param_1 + 0x29d4));
    }
LAB_0002c926:
    FUN_00028b10(param_1,param_2);
  }
  else {
    if (*(short *)(param_2 + 0x108) == 0) {
      iVar4 = DAT_0006414c * 900;
      iVar3 = FUN_00030ea2(iVar4 / 10,param_2,DAT_0006414c * 0x21c);
      *(int *)(param_2 + 0x10) = iVar4 + iVar3;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x234);
      FUN_0001584c(param_1,param_2);
      *(undefined4 *)(param_2 + 0xf4) = 0;
      *(undefined4 *)(param_2 + 0xf8) = 0;
      *(undefined4 *)(param_2 + 0xfc) = 0;
      *(undefined4 *)(param_2 + 0x100) = 0;
      *(undefined4 *)(param_2 + 0x104) = 0;
      if (*(int *)(param_2 + 0xf0) != 0) {
        FUN_00018c1c(param_1);
      }
    }
    else {
      if ((*(int *)(param_2 + 0x38) == 0) || (*(char *)(*(int *)(param_2 + 0x38) + 8) == '\0')) {
        sVar1 = *(short *)(param_2 + 0x120);
        *(short *)(param_2 + 0x120) = sVar1 + 1;
        if (sVar1 < 3) {
          local_2c = 0x10001;
          iVar4 = param_1 + 0x5ce4;
          local_28 = 0;
          local_1c = 0x1c20;
          local_24 = 0;
          uStack_20 = 0;
          FUN_000321ce(iVar4,*(undefined2 *)(param_2 + 0x16e),1);
          iVar3 = FUN_00028c9c(iVar4,param_1 + 0x5cf0,param_2,&local_2c);
          if (iVar3 != 0) {
            FUN_00035130(param_1,iVar4,iVar3,0,*(undefined4 *)(param_2 + 0xd8),param_2 + 0xf4,
                         CONCAT22(uVar5,*(undefined2 *)(param_2 + 0x108)),0,0,0);
            *(undefined4 *)(param_2 + 0x114) = 1;
            *(undefined4 *)(param_2 + 0x118) = 0x1c20;
            iVar3 = DAT_0006414c << 1;
            goto LAB_0002ca66;
          }
          FUN_0003cd9c(0,"ERROR: startLLQHandshake - putLLQ");
        }
        else {
          FUN_0003cd9c(0,"startLLQHandshake: %d failed attempts for LLQ %##s Polling.",3,
                       param_2 + 0x170);
        }
        goto LAB_0002c926;
      }
      if ((*(int *)(param_2 + 0x10c) != 0) && (DAT_0007ad18 != 0)) {
        uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
        FUN_0003cd9c(3,"startLLQHandshake: Disposing existing TCP connection for %##s (%s)",
                     param_2 + 0x170,uVar2);
      }
      if (*(int *)(param_2 + 0x10c) != 0) {
        FUN_0002b1f4();
        *(undefined4 *)(param_2 + 0x10c) = 0;
      }
      if (*(int *)(param_2 + 0xf0) != 0) {
        if (*(char *)(*(int *)(param_2 + 0xf0) + 0x20a) == '\0') {
          uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
          FUN_0003cd9c(0,
                       "startLLQHandshake: ERROR!!: nta non NULL for %##s (%s) but HostName %d NULL, LongLived %d"
                       ,param_2 + 0x170,uVar2,*(undefined1 *)(*(int *)(param_2 + 0xf0) + 0x20a),
                       *(undefined1 *)(param_2 + 0x274));
        }
        iVar4 = 0;
        iVar3 = FUN_0002b7ec(param_1,0,0,1,param_2 + 0xf4,*(undefined2 *)(param_2 + 0x108),
                             *(int *)(param_2 + 0xf0) + 0x20a,param_2,0);
        *(int *)(param_2 + 0x10c) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(param_2 + 0x114) = 2;
          *(undefined4 *)(param_2 + 0x118) = 0x1c20;
          goto LAB_0002c8ce;
        }
        iVar3 = DAT_0006414c * 5;
LAB_0002ca66:
        *(int *)(param_2 + 0x10) = iVar3;
LAB_0002c8d0:
        *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x234);
        FUN_0001584c(param_1,param_2);
        return;
      }
      if (DAT_0007ad18 != 0) {
        uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
        FUN_0003cd9c(3,"startLLQHandshake: nta is NULL for %##s (%s)",param_2 + 0x170,uVar2);
      }
    }
    uVar2 = FUN_0002c65c(param_1,param_2 + 0x170,2,0x2cb59,param_2);
    *(undefined4 *)(param_2 + 0xf0) = uVar2;
  }
  return;
}
