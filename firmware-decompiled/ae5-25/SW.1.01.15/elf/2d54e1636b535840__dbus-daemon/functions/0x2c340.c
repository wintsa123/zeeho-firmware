// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003096c、FUN_00024214、FUN_00032da0、FUN_00030994、FUN_00030b60，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_0002c494，根据条件分支处理。
// 名称：FUN_0002c340
// 地址：0x2c340
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002c340(char *param_1,char *param_2,char *param_3,int param_4,undefined4 param_5,
                int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int local_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 local_30 [4];

  local_54 = 0;
  iVar1 = FUN_0003096c(auStack_50);
  if (iVar1 == 0) {
    FUN_00024214(param_5,"org.freedesktop.DBus.Error.NoMemory");
    return 0;
  }
  iVar1 = FUN_0003096c(local_30);
  if (iVar1 == 0) {
    FUN_00024214(param_5,"org.freedesktop.DBus.Error.NoMemory",0);
    goto LAB_0002c494;
  }
  if (param_1 == (char *)0x0) {
    param_1 = "localhost";
    if (param_3 != (char *)0x0) goto LAB_0002c380;
LAB_0002c4b4:
    param_3 = "0";
    if (param_2 != (char *)0x0) goto LAB_0002c386;
LAB_0002c4be:
    param_2 = param_1;
    param_1 = param_2;
  }
  else {
    if (param_3 == (char *)0x0) goto LAB_0002c4b4;
LAB_0002c380:
    if (param_2 == (char *)0x0) goto LAB_0002c4be;
LAB_0002c386:
    if ((*param_2 == '*') && (param_2[1] == '\0')) {
      param_2 = (char *)0x0;
    }
  }
  iVar1 = FUN_00032da0(param_2,param_3,param_4,local_30,&local_54,param_5);
  if (0 < iVar1) {
    FUN_00030994(auStack_40,param_1);
    if (param_6 == 0) {
      pcVar5 = "tcp:host=";
    }
    else {
      pcVar5 = "nonce-tcp:host=";
    }
    iVar2 = FUN_00030b60(auStack_50,pcVar5);
    if (((((iVar2 == 0) || (iVar2 = FUN_00037f7c(auStack_50,auStack_40), iVar2 == 0)) ||
         (iVar2 = FUN_00030b60(auStack_50,",port="), iVar2 == 0)) ||
        (iVar2 = FUN_00030b60(auStack_50,local_30[0]), iVar2 == 0)) ||
       ((param_4 != 0 &&
        ((iVar2 = FUN_00030b60(auStack_50,",family="), iVar2 == 0 ||
         (iVar2 = FUN_00030b60(auStack_50,param_4), iVar2 == 0)))))) {
LAB_0002c468:
      FUN_00024214(param_5,"org.freedesktop.DBus.Error.NoMemory",0);
    }
    else {
      if (param_6 == 0) {
        iVar2 = FUN_0002c1d4(local_54,iVar1,auStack_50,0);
        if (iVar2 != 0) {
LAB_0002c4f6:
          FUN_000309b0(local_30);
          FUN_000309b0(auStack_50);
          FUN_000305a8(local_54);
          return iVar2;
        }
        goto LAB_0002c468;
      }
      iVar3 = FUN_0003059c(0x20);
      if (iVar3 == 0) goto LAB_0002c468;
      iVar2 = FUN_0003c9d0(iVar3,param_5);
      if (iVar2 != 0) {
        iVar2 = FUN_00030b60(auStack_50,",noncefile=");
        if (iVar2 != 0) {
          uVar4 = FUN_0003cb2c(iVar3);
          iVar2 = FUN_00037f7c(auStack_50,uVar4);
          if ((iVar2 != 0) && (iVar2 = FUN_0002c1d4(local_54,iVar1,auStack_50,iVar3), iVar2 != 0))
          goto LAB_0002c4f6;
        }
        FUN_00024214(param_5,"org.freedesktop.DBus.Error.NoMemory",0);
        FUN_0003cb0c(iVar3,0);
      }
      FUN_000305a8(iVar3);
    }
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      thunk_FUN_00032730(*(undefined4 *)(local_54 + iVar3),0);
    } while (iVar1 != iVar2);
    FUN_000305a8(local_54);
  }
  FUN_000309b0(local_30);
LAB_0002c494:
  FUN_000309b0(auStack_50);
  return 0;
}
