// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003059c、FUN_00024214、FUN_0002e780、FUN_000373d4、FUN_0002f548，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_000378d8，根据条件分支处理。
// 名称：FUN_0003767c
// 地址：0x3767c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_0003767c(undefined4 *param_1,int param_2,char **param_3,char **param_4,code *param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  __pid_t _Var4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  __pid_t local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  pollfd local_38;
  int local_30;
  uint uStack_2c;

  local_50 = -1;
  local_4c = -1;
  local_48 = -1;
  local_44 = -1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  puVar1 = (undefined4 *)FUN_0003059c(0x38);
  if (puVar1 == (undefined4 *)0x0) {
LAB_000378d8:
    FUN_00024214(param_7,"org.freedesktop.DBus.Error.NoMemory",0);
    return 0;
  }
  *puVar1 = 1;
  puVar1[2] = 0xffffffff;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  puVar1[5] = 0xffffffff;
  iVar2 = FUN_0002e780();
  puVar1[6] = iVar2;
  if (iVar2 == 0) {
    FUN_000373d4(puVar1);
    goto LAB_000378d8;
  }
  iVar2 = FUN_0002f548(param_2);
  puVar1[1] = iVar2;
  if (iVar2 == 0) {
    if (param_2 == 0) {
      iVar2 = FUN_0002f548(*param_3);
      puVar1[1] = iVar2;
      if (iVar2 != 0) goto LAB_000376e2;
    }
  }
  else {
LAB_000376e2:
    iVar2 = pipe2(&local_50,0x80000);
    if (iVar2 < 0) {
      piVar7 = __errno_location();
      iVar2 = *piVar7;
      if (iVar2 == 0x26) {
        iVar2 = pipe(&local_50);
        if (-1 < iVar2) {
          FUN_00032498(local_50);
          FUN_00032498(local_4c);
          goto LAB_000376f0;
        }
LAB_00037a26:
        iVar2 = *piVar7;
      }
      uVar3 = FUN_00031f58(iVar2);
      FUN_00024214(param_7,"org.freedesktop.DBus.Error.Spawn.Failed",
                   "Failed to create pipe for communicating with child process (%s)",uVar3);
      goto LAB_00037700;
    }
LAB_000376f0:
    iVar2 = FUN_00033208(&local_48,&local_44,1,param_7);
    if (iVar2 == 0) goto LAB_00037700;
    piVar7 = (int *)0x0;
    iVar2 = FUN_0002e718(local_50,1,1,0x374d5,puVar1,0);
    puVar1[7] = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0002eae4(puVar1[6],iVar2);
      if (iVar2 == 0) {
        FUN_0002e754(puVar1[7]);
        FUN_0002eaa4(puVar1[7]);
        puVar1[7] = 0;
        FUN_00024214(param_7,"org.freedesktop.DBus.Error.NoMemory",0);
        goto LAB_00037700;
      }
      iVar2 = FUN_0002e718(local_48,1,1,0x374d5,puVar1,0);
      puVar1[8] = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_0002eae4(puVar1[6],iVar2);
        if (iVar2 == 0) {
          FUN_0002e754(puVar1[8]);
          FUN_0002eaa4(puVar1[8]);
          puVar1[8] = 0;
          FUN_00024214(param_7,"org.freedesktop.DBus.Error.NoMemory",0);
          goto LAB_00037700;
        }
        _Var4 = fork();
        if (_Var4 < 0) {
          piVar7 = __errno_location();
          uVar3 = FUN_00031f58(*piVar7);
          FUN_00024214(param_7,"org.freedesktop.DBus.Error.Spawn.ForkFailed","Failed to fork (%s)",
                       uVar3);
          goto LAB_00037700;
        }
        if (_Var4 != 0) {
          if (-1 < local_4c) {
            thunk_FUN_00032730(local_4c,0);
            local_4c = -1;
          }
          if (-1 < local_44) {
            thunk_FUN_00032730(local_44,0);
            local_44 = -1;
          }
          iVar2 = local_48;
          puVar1[4] = _Var4;
          local_48 = -1;
          puVar1[2] = iVar2;
          puVar1[3] = local_50;
          local_50 = -1;
          if (param_1 == (undefined4 *)0x0) {
            FUN_000373d4(puVar1);
          }
          else {
            *param_1 = puVar1;
          }
          FUN_000305c4(param_4);
          return 1;
        }
        signal(0xd,(__sighandler_t)0x0);
        if (-1 < local_50) {
          thunk_FUN_00032730(local_50,0);
          local_50 = -1;
        }
        if (-1 < local_48) {
          thunk_FUN_00032730(local_48,0);
          local_48 = -1;
        }
        _Var4 = fork();
        if (-1 < _Var4) {
          if (_Var4 == 0) {
            signal(0xd,(__sighandler_t)0x1);
            if (-1 < local_44) {
              thunk_FUN_00032730(local_44,0);
              local_44 = -1;
            }
            iVar2 = local_4c;
            if (param_5 != (code *)0x0) {
              (*param_5)(param_6);
            }
            if (param_4 == (char **)0x0) {
              param_4 = environ;
            }
            execve(*param_3,param_3,param_4);
            FUN_000370b0(iVar2,2);
          }
          else {
            if (-1 < local_4c) {
              thunk_FUN_00032730(local_4c,0);
              local_4c = -1;
            }
            iVar2 = local_44;
            iVar5 = pipe(&local_40);
            if (-1 < iVar5) {
              DAT_00059364 = local_3c;
              FUN_00036678(0x11,0x36fa1);
              local_38.fd = 3;
              local_54 = _Var4;
              FUN_00036fd4(iVar2,&local_38);
              FUN_00036fd4(iVar2,&local_54);
              FUN_0003702c(_Var4,iVar2,0);
              piVar7 = __errno_location();
LAB_00037894:
              local_38.fd = iVar2;
              local_38.events = 1;
              local_38.revents = 0;
              local_30 = local_40;
              uStack_2c = 1;
              iVar5 = poll(&local_38,2,-1);
              if ((iVar5 < 0) && (*piVar7 != 4)) {
                pcVar6 = strerror(*piVar7);
                FUN_0002f488("_dbus_poll() error: %s\n",pcVar6);
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
              iVar5 = (int)local_38.revents;
              if (iVar5 == 0) goto code_r0x000378b4;
              goto LAB_000378c6;
            }
          }
          FUN_0002f488("Not enough file descriptors to create pipe in babysitter process\n");
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        FUN_000370b0(local_44,1);
        goto LAB_00037a26;
      }
    }
  }
  FUN_00024214(param_7,"org.freedesktop.DBus.Error.NoMemory",0);
LAB_00037700:
  if (-1 < local_50) {
    thunk_FUN_00032730(local_50,0);
    local_50 = -1;
  }
  if (-1 < local_4c) {
    thunk_FUN_00032730(local_4c,0);
    local_4c = -1;
  }
  if (-1 < local_48) {
    thunk_FUN_00032730(local_48,0);
    local_48 = -1;
  }
  if (-1 < local_44) {
    thunk_FUN_00032730(local_44,0);
    local_44 = -1;
  }
  FUN_000373d4(puVar1);
  return 0;
code_r0x000378b4:
  if ((int)((uStack_2c >> 0x10) << 0x1f) < 0) {
    read(local_40,&local_54,1);
LAB_000378c6:
    FUN_0003702c(_Var4,iVar2,iVar5);
  }
  goto LAB_00037894;
}
