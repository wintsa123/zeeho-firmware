// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00023f68、strcmp、FUN_00024214、FUN_0002f9f0、FUN_0002410c，使用字符串 "org.freedesktop.DBus.Error.Failed"，并访问全局量 LAB_00017150，根据条件分支处理。
// 名称：FUN_00016f18
// 地址：0x16f18
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00016f18(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char *__s1;
  int iVar8;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [28];

  FUN_00023f68(auStack_50);
  iVar8 = *(int *)(param_1 + 0x80);
  __s1 = (char *)*param_2;
  iVar1 = iVar8;
  do {
    if (iVar1 == 0) break;
    iVar5 = strcmp(__s1,*(char **)(iVar1 + 8));
    if (iVar5 == 0) {
      FUN_00024214(param_4,"org.freedesktop.DBus.Error.Failed","Circular inclusion of file \'%s\'",
                   __s1);
      return 0;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar8 != iVar1);
  iVar1 = FUN_0002f9f0(param_1 + 0x80,__s1);
  if (iVar1 == 0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    uVar7 = 0;
  }
  else {
    piVar2 = (int *)FUN_0001f3d8(param_2,0,param_1,auStack_50);
    FUN_0002fbdc(param_1 + 0x80);
    if (piVar2 == (int *)0x0) {
      param_3 = param_3 & 1;
      iVar1 = FUN_00024020(auStack_50,"org.freedesktop.DBus.Error.FileNotFound");
      if (iVar1 == 0) {
        param_3 = 0;
      }
      if (param_3 == 0) {
        FUN_000241a4(auStack_50,param_4);
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
        FUN_00023fb4(auStack_50);
      }
    }
    else {
      iVar1 = FUN_0001ca74(*(undefined4 *)(param_1 + 0x34),piVar2[0xd]);
      if (iVar1 != 0) {
        uVar7 = *(undefined4 *)(param_1 + 0x84);
        FUN_0002ef0c(piVar2[0x21],auStack_40);
        do {
          iVar1 = FUN_0002ef20(auStack_40);
          if (iVar1 == 0) {
            if (piVar2[6] != 0) {
              FUN_000305a8(*(undefined4 *)(param_1 + 0x18));
              *(int *)(param_1 + 0x18) = piVar2[6];
              piVar2[6] = 0;
            }
            if (piVar2[8] != 0) {
              FUN_000305a8(*(undefined4 *)(param_1 + 0x20));
              *(int *)(param_1 + 0x20) = piVar2[8];
              piVar2[8] = 0;
            }
            uVar6 = (uint)*(byte *)(piVar2 + 0x22);
            if ((int)(uVar6 << 0x1f) < 0) {
              *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 1;
              uVar6 = (uint)*(byte *)(piVar2 + 0x22);
            }
            if ((int)(uVar6 << 0x1d) < 0) {
              *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 4;
              uVar6 = (uint)*(byte *)(piVar2 + 0x22);
            }
            if ((int)(uVar6 << 0x1b) < 0) {
              *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x10;
            }
            if (piVar2[0x1f] != 0) {
              FUN_000305a8(*(undefined4 *)(param_1 + 0x7c));
              *(int *)(param_1 + 0x7c) = piVar2[0x1f];
              piVar2[0x1f] = 0;
            }
            if (piVar2[7] != 0) {
              FUN_000305a8(*(undefined4 *)(param_1 + 0x1c));
              *(int *)(param_1 + 0x1c) = piVar2[7];
              piVar2[7] = 0;
            }
            while (iVar1 = FUN_0002fba4(piVar2 + 9), iVar1 != 0) {
              FUN_0002fa28(param_1 + 0x24,iVar1);
            }
            while (iVar1 = FUN_0002fba4(piVar2 + 10), iVar1 != 0) {
              FUN_0002fa28(param_1 + 0x28);
            }
            while (iVar1 = FUN_0002fba4(piVar2 + 0xb), iVar1 != 0) {
              FUN_00016dcc(param_1 + 0x2c);
            }
            while (iVar1 = FUN_0002fba4(piVar2 + 0xc), iVar1 != 0) {
              FUN_0002fa28(param_1 + 0x30);
            }
            memcpy((void *)(param_1 + 0x38),piVar2 + 0xe,0x44);
            iVar1 = *piVar2;
            *piVar2 = iVar1 + -1;
            if (iVar1 + -1 == 0) {
              FUN_00016e3c(piVar2);
              return 1;
            }
            return 1;
          }
          uVar3 = FUN_0002efdc(auStack_40);
          uVar4 = FUN_0002efa8(auStack_40);
          iVar1 = FUN_0002f548(uVar3);
          if (iVar1 == 0) goto LAB_00017150;
          iVar8 = FUN_0002f548(uVar4);
          if (iVar8 == 0) {
            FUN_000305a8(iVar1,iVar1);
            goto LAB_00017150;
          }
          iVar5 = FUN_0002f3e8(uVar7,iVar1,iVar8);
        } while (iVar5 != 0);
        FUN_000305a8(iVar1);
        FUN_000305a8(iVar8);
      }
LAB_00017150:
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      iVar1 = *piVar2;
      *piVar2 = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        FUN_00016e3c(piVar2);
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
      }
    }
  }
  return uVar7;
}
