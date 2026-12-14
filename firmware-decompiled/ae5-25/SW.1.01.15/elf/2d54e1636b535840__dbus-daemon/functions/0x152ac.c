// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002be54、FUN_0002410c、FUN_0003059c、FUN_0002f60c、FUN_00030acc，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_000592e0，根据条件分支处理。
// 名称：FUN_000152ac
// 地址：0x152ac
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int * FUN_000152ac(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 *param_5,
                  int param_6)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  __pid_t _Var7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  char *__s1;
  int iVar12;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [4];
  int local_44;

  iVar2 = FUN_0002be54(&DAT_000592e0);
  if (iVar2 == 0) {
    FUN_0002410c(param_6,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return (int *)0x0;
  }
  piVar3 = (int *)FUN_0003059c(0x9c);
  if (piVar3 == (int *)0x0) {
    FUN_0002410c(param_6,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    goto LAB_00015410;
  }
  *piVar3 = 1;
  FUN_0002f60c(piVar3 + 1);
  iVar2 = FUN_00030acc(param_1,piVar3 + 5);
  if (iVar2 == 0) {
LAB_000153f0:
    FUN_0002410c(param_6,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
LAB_00015406:
    iVar2 = *piVar3 + -1;
    *piVar3 = iVar2;
  }
  else {
    iVar2 = FUN_0003535c();
    piVar3[0xc] = iVar2;
    if (iVar2 == 0) goto LAB_000153f0;
    piVar3[0x26] = 1;
    iVar2 = FUN_0001d464(piVar3);
    piVar3[0x10] = iVar2;
    if (iVar2 == 0) goto LAB_000153f0;
    iVar2 = FUN_0001f3d8(param_1,1,0,param_6);
    if (iVar2 == 0) goto LAB_00015406;
    FUN_00036620(1);
    *(byte *)(piVar3 + 0x25) = *(byte *)(piVar3 + 0x25) & 0xef | (byte)param_2 & 0x10;
    if ((param_2 << 0x1c < 0) && (iVar11 = FUN_0001844c(iVar2), iVar11 != 0)) {
      FUN_00030994(auStack_58,iVar11);
      iVar12 = FUN_0003677c(auStack_58,auStack_48,0);
      if (iVar12 == 0) goto LAB_00015342;
      FUN_00024214(param_6,"org.freedesktop.DBus.Error.Failed",
                   "The pid file \"%s\" exists, if the message bus is not running, remove this file"
                   ,iVar11);
      FUN_000305c4(0);
      goto LAB_000153da;
    }
    iVar11 = 0;
LAB_00015342:
    iVar11 = FUN_0002f548(iVar11);
    piVar3[9] = iVar11;
    FUN_00018408(iVar2);
    iVar11 = FUN_0002f548();
    piVar3[6] = iVar11;
    iVar11 = FUN_00018408(iVar2);
    if ((iVar11 == 0) || (piVar3[6] != 0)) {
      iVar11 = FUN_00018404(iVar2);
      if (iVar11 != 0) {
        iVar11 = FUN_0002f548();
        piVar3[10] = iVar11;
        if (iVar11 == 0) goto LAB_000153ba;
      }
      iVar11 = FUN_0003096c(auStack_48);
      if (iVar11 == 0) goto LAB_000153ba;
      __s1 = (char *)piVar3[6];
      if (__s1 != (char *)0x0) {
        iVar11 = strcmp(__s1,"system");
        if (iVar11 == 0) {
          iVar11 = FUN_00030b60(auStack_48,"[system] ");
          if (iVar11 == 0) goto LAB_000153ba;
          goto LAB_000153ac;
        }
        iVar11 = strcmp(__s1,"session");
        if (iVar11 != 0) goto LAB_000153ac;
        iVar11 = FUN_00023a90();
        if (iVar11 == 0) goto LAB_000153ba;
        iVar12 = FUN_00030b60(auStack_48,"[session ");
        if ((iVar12 == 0) || (iVar12 = FUN_00023cf0(iVar11,auStack_48), iVar12 == 0)) {
          iVar12 = 0;
          FUN_00023a6c(iVar11);
        }
        else {
          iVar12 = FUN_00030b60(auStack_48,&DAT_0003ef40);
          if (iVar12 != 0) {
            FUN_00023a6c(iVar11);
            goto LAB_000153ac;
          }
          FUN_00023a6c(iVar11);
          iVar12 = 0;
        }
        goto LAB_000153be;
      }
LAB_000153ac:
      iVar11 = FUN_00030a68(auStack_48,piVar3 + 0xb);
      if (iVar11 == 0) goto LAB_000153ba;
      FUN_000309b0(auStack_48);
      piVar4 = (int *)FUN_00018410(iVar2);
      iVar11 = FUN_0002fc34();
      if (iVar11 < 1) {
        iVar12 = 0;
      }
      else {
        iVar12 = FUN_0003059c((iVar11 + 1) * 4);
        if (iVar12 == 0) goto LAB_000153ba;
        iVar11 = FUN_0002fb48(piVar4);
        if (iVar11 != 0) {
          piVar9 = (int *)(iVar12 + -4);
          do {
            iVar5 = FUN_0002f548(*(undefined4 *)(iVar11 + 8));
            piVar9 = piVar9 + 1;
            *piVar9 = iVar5;
            if (iVar5 == 0) goto LAB_000153be;
            iVar11 = *(int *)(iVar11 + 4);
          } while ((iVar11 != *piVar4) && (iVar11 != 0));
        }
      }
      if (param_5 == (undefined4 *)0x0) {
        piVar4 = (int *)FUN_0001840c(iVar2);
        iVar11 = FUN_0002fb48();
        do {
          if (iVar11 == 0) break;
          iVar5 = FUN_0002b648(*(undefined4 *)(iVar11 + 8),param_6);
          if ((iVar5 == 0) || (iVar8 = FUN_00014e64(piVar3,iVar5,iVar12,param_6), iVar8 == 0))
          goto LAB_000156a8;
          iVar5 = FUN_0002f9f0(piVar3 + 0xd,iVar5);
          if (iVar5 == 0) goto LAB_000153be;
          iVar11 = *(int *)(iVar11 + 4);
        } while (iVar11 != *piVar4);
      }
      else {
        iVar11 = FUN_0002b648(*param_5,param_6);
        if ((iVar11 == 0) || (iVar5 = FUN_00014e64(piVar3,iVar11,iVar12,param_6), iVar5 == 0)) {
LAB_000156a8:
          FUN_000305c4(iVar12);
          goto LAB_000153da;
        }
        iVar11 = FUN_0002f9f0(piVar3 + 0xd,iVar11);
        if (iVar11 == 0) goto LAB_000153be;
      }
      bVar1 = FUN_0001841c(iVar2);
      *(byte *)(piVar3 + 0x25) = *(byte *)(piVar3 + 0x25) & 0xfe | bVar1 & 1;
      bVar1 = FUN_00018428(iVar2);
      *(byte *)(piVar3 + 0x25) = *(byte *)(piVar3 + 0x25) & 0xfd | (bVar1 & 1) << 1;
      bVar1 = FUN_00018434(iVar2);
      *(byte *)(piVar3 + 0x25) = *(byte *)(piVar3 + 0x25) & 0xfb | (bVar1 & 1) << 2;
      bVar1 = FUN_00018440(iVar2);
      *(byte *)(piVar3 + 0x25) = *(byte *)(piVar3 + 0x25) & 0xf7 | (bVar1 & 1) << 3;
      FUN_000305c4(iVar12);
      iVar11 = FUN_00014cd8(piVar3,iVar2,0,param_6);
      if (iVar11 != 0) {
        FUN_0002be54(&DAT_000592e0);
        if ((param_3 == 0) || (iVar11 = FUN_00030778(param_3), iVar11 == 0)) {
LAB_0001556a:
          iVar11 = FUN_0001892c(piVar3);
          piVar3[0xe] = iVar11;
          if (iVar11 != 0) {
            iVar11 = FUN_0001ed8c();
            piVar3[0x12] = iVar11;
            if (iVar11 != 0) {
              if ((piVar3[10] != 0) && (iVar11 = FUN_000363bc(), iVar11 == 0)) {
                FUN_00024214(param_6,"org.freedesktop.DBus.Error.Failed",
                             "Could not get UID and GID for username \"%s\"",piVar3[10]);
                goto LAB_000153da;
              }
              iVar11 = 0;
              if (piVar3[9] != 0) {
                FUN_00030994(auStack_48,piVar3[9]);
                iVar11 = piVar3[9];
              }
              if ((param_2 << 0x1d < 0) ||
                 (uVar10 = (uint)*(byte *)(piVar3 + 0x25), -1 < (int)(uVar10 << 0x1f))) {
                if (param_2 << 0x1e < 0) {
                  uVar10 = (uint)*(byte *)(piVar3 + 0x25);
                  goto LAB_000155ac;
                }
                puVar6 = (undefined1 *)0x0;
                if (iVar11 != 0) {
                  puVar6 = auStack_48;
                }
                _Var7 = getpid();
                iVar11 = FUN_000360e0(puVar6,param_4,_Var7,param_6);
              }
              else {
LAB_000155ac:
                puVar6 = auStack_48;
                if (iVar11 == 0) {
                  puVar6 = (undefined1 *)0x0;
                }
                iVar11 = FUN_000362c4(puVar6,param_4,param_6,(uVar10 & 7) >> 2);
              }
              if (iVar11 != 0) {
                if (((param_4 != 0) && (iVar11 = FUN_00030778(param_4), iVar11 != 0)) &&
                   (iVar11 = FUN_00030780(param_4), iVar11 == 0)) {
                  FUN_00031ab0(param_4,0);
                }
                iVar11 = FUN_0001d18c();
                if (iVar11 == 0) {
                  FUN_00015100(piVar3,2,
                               "SELinux enabled but D-Bus initialization failed; check system log\n"
                              );
                }
                iVar11 = FUN_00015194(piVar3,iVar2,param_6);
                if (iVar11 != 0) {
                  FUN_000172b8(iVar2);
                  if ((piVar3[10] == 0) || (iVar2 = FUN_000363d8(piVar3[10],param_6), iVar2 != 0)) {
                    FUN_0002be64(&DAT_000592e0);
                    return piVar3;
                  }
                  goto LAB_00015406;
                }
              }
              goto LAB_000153da;
            }
          }
        }
        else {
          iVar12 = piVar3[8];
          iVar11 = FUN_0003096c(auStack_48);
          if (iVar11 != 0) {
            iVar11 = FUN_00030b60(auStack_48,iVar12);
            if ((iVar11 != 0) && (iVar11 = FUN_00030b60(auStack_48,"\n"), iVar11 != 0)) {
              iVar11 = FUN_00031a78(param_3,auStack_48,0,local_44,param_6);
              if (iVar11 != local_44) {
                if ((param_6 != 0) && (iVar11 = FUN_000240bc(param_6), iVar11 == 0)) {
                  FUN_00024214(param_6,"org.freedesktop.DBus.Error.Failed",
                               "Printing message bus address: did not write all bytes\n");
                }
                FUN_000309b0(auStack_48);
                goto LAB_000153da;
              }
              iVar11 = FUN_00030780(param_3);
              if (iVar11 == 0) {
                FUN_00031ab0(param_3,0);
              }
              FUN_000309b0(auStack_48);
              goto LAB_0001556a;
            }
            FUN_000309b0(auStack_48);
          }
        }
        FUN_0002410c(param_6,"org.freedesktop.DBus.Error.NoMemory",
                     "Memory allocation failure in message bus");
      }
    }
    else {
LAB_000153ba:
      iVar12 = 0;
LAB_000153be:
      FUN_0002410c(param_6,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      FUN_000305c4(iVar12);
    }
LAB_000153da:
    FUN_000172b8(iVar2);
    iVar2 = *piVar3 + -1;
    *piVar3 = iVar2;
  }
  if (iVar2 == 0) {
    FUN_00014f90(piVar3);
  }
LAB_00015410:
  if (-1 < DAT_000592e0) {
    FUN_0002be64();
  }
  return (int *)0x0;
}
