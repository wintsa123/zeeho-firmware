// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00023f68、FUN_00018e24、FUN_00018ed4、FUN_00035630、FUN_0001ff4c，使用字符串 "org.freedesktop.DBus.Local"，并访问全局量 LAB_0001a89a，根据条件分支处理。
// 名称：FUN_0001a860
// 地址：0x1a860
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a860(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *__s1;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  FUN_00023f68(auStack_38);
  uVar1 = FUN_00018e24(param_1);
  while (iVar2 = FUN_00018ed4(param_1), iVar2 == 0) {
    FUN_00035630();
  }
  FUN_0001ff4c(param_1);
  __s1 = (char *)FUN_00029030(param_2);
  if (__s1 == (char *)0x0) {
    iVar2 = FUN_000295a0(param_2,"org.freedesktop.DBus.Local","Disconnected");
    if (iVar2 != 0) {
      FUN_00019594(param_1);
      iVar2 = FUN_000240bc(auStack_38);
      goto joined_r0x0001a9b6;
    }
    iVar2 = FUN_00026e48(param_2);
    if (iVar2 == 4) goto LAB_0001a89a;
    uVar1 = 1;
    iVar2 = FUN_000240bc(auStack_38);
    if (iVar2 == 0) goto LAB_0001a978;
  }
  else {
LAB_0001a89a:
    iVar2 = FUN_00019330(uVar1);
    if (iVar2 != 0) {
      iVar3 = FUN_00018eb8(param_1);
      if (iVar3 == 0) {
joined_r0x0001a946:
        if (__s1 == (char *)0x0) {
          iVar3 = FUN_00018eb8(param_1);
          if (iVar3 != 0) {
LAB_0001a9d2:
            uVar1 = 0;
LAB_0001a8fc:
            FUN_0001a714(iVar2,param_1,uVar1,param_2,auStack_38);
            goto LAB_0001a90a;
          }
        }
        else {
          iVar3 = strcmp(__s1,"org.freedesktop.DBus");
          if (iVar3 == 0) {
            iVar3 = FUN_00015a44(uVar1,iVar2,param_1,0,0,param_2,auStack_38);
            if ((iVar3 != 0) && (iVar3 = FUN_0001c230(param_1,iVar2,param_2,auStack_38), iVar3 != 0)
               ) goto LAB_0001a9d2;
            goto LAB_0001a90a;
          }
          iVar3 = FUN_00018eb8(param_1);
          if (iVar3 != 0) {
            uVar1 = FUN_00018e50(param_1);
            FUN_00030994(auStack_28,__s1);
            iVar3 = FUN_0001d4d4(uVar1,auStack_28);
            if (iVar3 == 0) {
              iVar3 = FUN_000288f4(param_2);
              if (iVar3 == 0) {
                FUN_00024214(auStack_38,"org.freedesktop.DBus.Error.NameHasNoOwner",
                             "Name \"%s\" does not exist",__s1);
              }
              else {
                uVar1 = FUN_00018e6c(param_1);
                FUN_0001428c(uVar1,param_1,iVar2,1,param_2,__s1,auStack_38);
              }
              goto LAB_0001a90a;
            }
            uVar1 = FUN_0001de6c();
            goto LAB_0001a8fc;
          }
        }
        FUN_00021e2c(param_1);
        iVar3 = FUN_000240bc(auStack_38);
      }
      else {
        uVar4 = FUN_000192a8(param_1);
        iVar3 = FUN_0002908c(param_2,uVar4);
        if (iVar3 != 0) {
          __s1 = (char *)FUN_00029030(param_2);
          goto joined_r0x0001a946;
        }
        FUN_0002410c(auStack_38,"org.freedesktop.DBus.Error.NoMemory",
                     "Memory allocation failure in message bus");
LAB_0001a90a:
        iVar3 = FUN_000240bc(auStack_38);
      }
      if (iVar3 == 0) {
LAB_0001a914:
        FUN_00019508(iVar2);
        FUN_00020ff0(param_1);
        return 0;
      }
      iVar3 = FUN_0001ffdc(param_1);
      if (iVar3 == 0) {
        FUN_00023fb4(auStack_38);
        goto LAB_0001a914;
      }
      iVar3 = FUN_00024020(auStack_38,"org.freedesktop.DBus.Error.NoMemory");
      if (iVar3 != 0) {
        FUN_00018f80(param_1,param_2);
        FUN_00019478(iVar2);
        FUN_00023fb4(auStack_38);
LAB_0001a9b8:
        FUN_00020ff0(param_1);
        return 0;
      }
      iVar3 = FUN_000198fc(iVar2,param_1,auStack_38,param_2);
      if (iVar3 != 0) {
        FUN_00023fb4(auStack_38);
        uVar1 = 0;
        if (iVar2 != 0) goto LAB_0001a914;
        goto LAB_0001a978;
      }
      FUN_00018f80(param_1,param_2);
      FUN_00019478(iVar2);
      uVar1 = 0;
      goto LAB_0001aa42;
    }
    FUN_0002410c(auStack_38,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    iVar2 = FUN_000240bc(auStack_38);
joined_r0x0001a9b6:
    if (iVar2 == 0) goto LAB_0001a9b8;
    uVar1 = 0;
  }
  iVar2 = FUN_0001ffdc(param_1);
  if ((iVar2 != 0) &&
     ((iVar2 = FUN_00024020(auStack_38,"org.freedesktop.DBus.Error.NoMemory"), iVar2 != 0 ||
      (iVar2 = FUN_000198fc(0,param_1,auStack_38,param_2), iVar2 == 0)))) {
    FUN_00018f80(param_1,param_2);
    FUN_00023fb4(auStack_38);
LAB_0001a978:
    FUN_00020ff0(param_1);
    return uVar1;
  }
LAB_0001aa42:
  FUN_00023fb4(auStack_38);
  FUN_00020ff0(param_1);
  return uVar1;
}
