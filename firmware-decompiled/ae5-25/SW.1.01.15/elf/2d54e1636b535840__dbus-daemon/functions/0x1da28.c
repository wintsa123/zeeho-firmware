// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002604c、FUN_00024214、FUN_000311a8、FUN_00018eb8、FUN_000192a8，使用字符串 "org.freedesktop.DBus.Error.InvalidArgs"，并访问全局量 LAB_0001dc78，根据条件分支处理。
// 名称：FUN_0001da28
// 地址：0x1da28
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0001da28(int param_1,int param_2,undefined4 *param_3,uint param_4,undefined4 *param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;

  iVar1 = FUN_0002604c(param_3,0,param_3[1]);
  if (iVar1 == 0) {
    FUN_00024214(param_7,"org.freedesktop.DBus.Error.InvalidArgs",
                 "Requested bus name \"%s\" is not valid",*param_3);
    return 0;
  }
  if (*(char *)*param_3 == ':') {
    FUN_00024214(param_7,"org.freedesktop.DBus.Error.InvalidArgs",
                 "Cannot acquire a service starting with \':\' such as \"%s\"");
    return 0;
  }
  iVar1 = FUN_000311a8(param_3,"org.freedesktop.DBus");
  if (iVar1 != 0) {
    iVar1 = FUN_00018eb8(param_2);
    pcVar7 = "(inactive)";
    if (iVar1 != 0) {
      pcVar7 = (char *)FUN_000192a8(param_2);
    }
    FUN_00024214(param_7,"org.freedesktop.DBus.Error.InvalidArgs",
                 "Connection \"%s\" is not allowed to own the service \"%s\"because it is reserved for D-Bus\' use only"
                 ,pcVar7,"org.freedesktop.DBus");
    return 0;
  }
  uVar2 = FUN_00018da4();
  uVar3 = FUN_0001d1c4(*(undefined4 *)(param_1 + 0x14),param_3);
  iVar1 = FUN_0001d198(param_2,uVar3,*param_3,param_7);
  if (iVar1 == 0) {
    iVar1 = FUN_000240bc(param_7);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_00024020(param_7,"org.freedesktop.DBus.Error.NoMemory"), iVar1 != 0)) {
      return 0;
    }
    iVar1 = FUN_00018eb8(param_2);
    if (iVar1 == 0) {
      pcVar7 = "(inactive)";
    }
    else {
      pcVar7 = (char *)FUN_000192a8(param_2);
    }
    FUN_00024214(param_7,"org.freedesktop.DBus.Error.AccessDenied",
                 "Connection \"%s\" is not allowed to own the service \"%s\" due to SELinux policy",
                 pcVar7,*param_3);
    return 0;
  }
  iVar1 = FUN_0001d0f8(uVar2,param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_00018eb8(param_2);
    pcVar7 = "(inactive)";
    if (iVar1 != 0) {
      pcVar7 = (char *)FUN_000192a8(param_2);
    }
    FUN_00024214(param_7,"org.freedesktop.DBus.Error.AccessDenied",
                 "Connection \"%s\" is not allowed to own the service \"%s\" due to security policies in the configuration file"
                 ,pcVar7,*param_3);
    return 0;
  }
  iVar1 = FUN_00019094(param_2);
  iVar4 = FUN_000150d8(*(undefined4 *)(param_1 + 4));
  if (iVar4 <= iVar1) {
    iVar1 = FUN_00018eb8(param_2);
    pcVar7 = "(inactive)";
    if (iVar1 != 0) {
      pcVar7 = (char *)FUN_000192a8(param_2);
    }
    FUN_00024214(param_7,"org.freedesktop.DBus.Error.LimitsExceeded",
                 "Connection \"%s\" is not allowed to own more services (increase limits in configuration file if required)"
                 ,pcVar7);
    return 0;
  }
  iVar1 = FUN_0002f01c(*(undefined4 *)(param_1 + 8),*param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_0001d758(param_1,param_3,param_2,param_4,param_6,param_7);
    if (iVar1 == 0) {
      return 0;
    }
    iVar4 = iVar1 + 0xc;
LAB_0001dc78:
    iVar4 = FUN_0002fb9c(iVar4);
joined_r0x0001dd6c:
    if (iVar4 == 0) {
      return 0;
    }
  }
  else {
    iVar4 = iVar1 + 0xc;
    iVar5 = FUN_0002fb9c(iVar4);
    if (iVar5 == 0) goto LAB_0001dc78;
    iVar8 = *(int *)(iVar5 + 8);
    iVar5 = FUN_0002fb9c(iVar4);
    if (iVar5 == 0) {
      return 0;
    }
    if (iVar8 != 0) {
      if (param_2 == iVar8) {
        *(byte *)(iVar5 + 0xc) =
             (byte)param_4 & 1 | (byte)(((param_4 & 7) >> 2) << 1) | *(byte *)(iVar5 + 0xc) & 0xfc;
        *param_5 = 4;
        goto LAB_0001dbb4;
      }
      if ((param_4 & 4) == 0) {
        if ((param_4 & 6) == 4) goto LAB_0001dcc6;
        if (((param_4 & 2) == 0) ||
           (iVar4 = FUN_0002fb48(iVar4),
           -1 < (int)((uint)*(byte *)(*(int *)(iVar4 + 8) + 0xc) << 0x1f))) {
          iVar4 = FUN_0001d5ec(iVar1,param_2,param_4,param_6,param_7);
          if (iVar4 == 0) {
            return 0;
          }
          *param_5 = 2;
          goto LAB_0001dbb4;
        }
      }
      else {
        iVar6 = FUN_0002fb48(iVar4);
        if ((-1 < (int)((uint)*(byte *)(*(int *)(iVar6 + 8) + 0xc) << 0x1f)) || ((param_4 & 6) == 4)
           ) {
LAB_0001dcc6:
          iVar5 = FUN_0001d1d4(iVar1,param_2);
          if (iVar5 != 0) {
            FUN_0002fac0(iVar4,iVar5);
            iVar4 = **(int **)(iVar5 + 8) + -1;
            **(int **)(iVar5 + 8) = iVar4;
            if (iVar4 == 0) {
              FUN_0001d258();
            }
            FUN_0002f9b4(iVar5);
          }
          *param_5 = 3;
          goto LAB_0001dbb4;
        }
      }
      iVar4 = FUN_0001d5ec(iVar1,param_2,param_4,param_6,param_7);
      if (iVar4 == 0) {
        return 0;
      }
      if ((*(byte *)(iVar5 + 0xc) & 2) == 0) {
        iVar4 = FUN_0001d818(iVar1,iVar8,param_6,param_7);
      }
      else {
        iVar4 = FUN_0001d900();
      }
      goto joined_r0x0001dd6c;
    }
  }
  *param_5 = 1;
LAB_0001dbb4:
  uVar2 = FUN_00015094(*(undefined4 *)(param_1 + 4));
  iVar1 = FUN_00014140(uVar2,iVar1,param_6);
  if (iVar1 == 0) {
    FUN_0002410c(param_7,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
  }
  return iVar1;
}
