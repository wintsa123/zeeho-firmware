// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00038028、strcmp、FUN_0003802c、FUN_00037f44、snprintf，使用字符串 "unix"，并访问全局量 LAB_00033df8，根据条件分支处理。
// 名称：FUN_00033c3c
// 地址：0x33c3c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00033c3c(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char *__s1;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  char acStack_44 [32];

  __s1 = (char *)FUN_00038028();
  iVar1 = strcmp(__s1,"unix");
  if (iVar1 != 0) {
    iVar1 = strcmp(__s1,"unixexec");
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = FUN_0003802c(param_1,"path");
    if (iVar1 == 0) {
      FUN_00037f44(param_3,0,0,"No process path specified");
      return 2;
    }
    uVar7 = 1;
    while( true ) {
      snprintf(acStack_44,0x19,"argv%u",uVar7);
      iVar2 = FUN_0003802c(param_1,acStack_44);
      if (iVar2 == 0) break;
      uVar7 = uVar7 + 1;
    }
    piVar3 = (int *)FUN_0003059c((uVar7 + 1) * 4);
    if (piVar3 == (int *)0x0) {
      FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
      return 3;
    }
    piVar8 = piVar3 + -1;
    uVar7 = 0;
    do {
      snprintf(acStack_44,0x19,"argv%u",uVar7);
      iVar2 = FUN_0003802c(param_1,acStack_44);
      if (iVar2 == 0) {
        if (uVar7 != 0) {
          iVar4 = FUN_0003096c(acStack_44);
          iVar2 = 0;
          if (iVar4 == 0) {
            FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
            goto LAB_00033df8;
          }
          iVar4 = FUN_00038418(iVar1);
          if (iVar4 == 0) goto LAB_00033de6;
          iVar5 = FUN_00030b60(acStack_44,"unixexec:path=");
          if ((iVar5 == 0) || (iVar5 = FUN_00030b60(acStack_44,iVar4), iVar5 == 0)) {
            FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
            FUN_000305a8(iVar4);
            goto LAB_00033df2;
          }
          FUN_000305a8(iVar4);
          if (*piVar3 == 0) goto LAB_00033e40;
          iVar4 = 0;
          piVar8 = piVar3;
          goto LAB_00033dd2;
        }
        iVar2 = iVar1;
      }
      iVar2 = FUN_0002f548(iVar2);
      uVar7 = uVar7 + 1;
      piVar8 = piVar8 + 1;
      *piVar8 = iVar2;
      if (iVar2 == 0) {
        FUN_000305c4(piVar3);
        FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
        return 3;
      }
    } while( true );
  }
  iVar1 = FUN_0003802c(param_1,"path");
  iVar2 = FUN_0003802c(param_1,"tmpdir");
  iVar4 = FUN_0003802c(param_1,"abstract");
  if (iVar2 != 0) {
    FUN_00037f44(param_3,0,0,
                 "cannot use the \"tmpdir\" option for an address to connect to, only in an address to listen on"
                );
    return 2;
  }
  if (iVar1 == 0 && iVar4 == 0) {
    FUN_00037f44(param_3,&DAT_000456cc,"path or abstract");
    return 2;
  }
  if (iVar1 != 0 && iVar4 != 0) {
    FUN_00037f44(param_3,0,0,"can\'t specify both \"path\" and \"abstract\" options in an address");
    return 2;
  }
  if (iVar1 == 0) {
    iVar1 = FUN_00033b88(iVar4,1,param_3);
    *param_2 = iVar1;
  }
  else {
    iVar1 = FUN_00033b88(iVar1,0,param_3);
    *param_2 = iVar1;
  }
  goto joined_r0x00033d62;
LAB_00033de6:
  FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
LAB_00033df2:
  FUN_000309b0(acStack_44);
  goto LAB_00033df8;
  while( true ) {
    iVar6 = FUN_00030c6c(acStack_44,",argv%u=%s",iVar4,iVar5);
    iVar4 = iVar4 + 1;
    FUN_000305a8(iVar5);
    if (iVar6 == 0) goto LAB_00033de6;
    piVar8 = piVar8 + 1;
    if (*piVar8 == 0) break;
LAB_00033dd2:
    iVar5 = FUN_00038418();
    if (iVar5 == 0) goto LAB_00033de6;
  }
LAB_00033e40:
  iVar1 = FUN_00033678(iVar1,piVar3,param_3);
  if (iVar1 < 0) goto LAB_00033df2;
  iVar4 = FUN_0002e400(iVar1,0,acStack_44);
  if (iVar4 == 0) {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
    thunk_FUN_00032730(iVar1,0);
    goto LAB_00033df2;
  }
  FUN_000309b0(acStack_44);
  iVar2 = iVar4;
LAB_00033df8:
  *param_2 = iVar2;
  FUN_000305c4(piVar3);
  iVar1 = *param_2;
joined_r0x00033d62:
  if (iVar1 == 0) {
    return 3;
  }
  return 1;
}
