// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030f7c、FUN_00030c6c、FUN_0003096c、thunk_FUN_0003090c、FUN_00030fc0，使用字符串 "Server did not send context/ID/challenge prop…"，并访问全局量 DAT_00047654，根据条件分支处理。
// 名称：FUN_00038ec0
// 地址：0x38ec0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00038ec0(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int local_94;
  int local_90;
  undefined4 local_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [4];
  int local_64;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [4];
  int local_44;
  undefined1 auStack_38 [4];
  undefined4 local_34;

  iVar1 = FUN_00030f7c(param_2,0,&local_94);
  if (iVar1 == 0) {
    iVar1 = FUN_00030c6c(param_1 + 0x18,&DAT_00047654,
                         "Server did not send context/ID/challenge properly");
    return iVar1 != 0;
  }
  iVar1 = FUN_0003096c(auStack_88);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = thunk_FUN_0003090c(param_2,0,local_94,auStack_88,0);
  if (iVar1 == 0) {
LAB_00038f00:
    bVar2 = false;
    goto LAB_00038f02;
  }
  FUN_00030fc0(param_2,local_94,&local_94);
  iVar1 = FUN_00030f7c(param_2,local_94,&local_90);
  if (iVar1 == 0) {
    iVar1 = FUN_00030c6c(param_1 + 0x18,&DAT_00047654,
                         "Server did not send context/ID/challenge properly");
    bVar2 = iVar1 != 0;
    goto LAB_00038f02;
  }
  iVar1 = FUN_0003096c(auStack_78);
  if (iVar1 == 0) goto LAB_00038f00;
  iVar1 = thunk_FUN_0003090c(param_2,local_94,local_90 - local_94,auStack_78,0);
  if (iVar1 == 0) {
LAB_00038f62:
    bVar2 = false;
  }
  else {
    iVar1 = FUN_0003096c(auStack_68);
    if (iVar1 == 0) goto LAB_00038f62;
    local_94 = local_90;
    FUN_00030fc0(param_2,local_90,&local_94);
    local_90 = *(int *)(param_2 + 4);
    iVar1 = thunk_FUN_0003090c(param_2,local_94,local_90 - local_94,auStack_68,0);
    if (iVar1 == 0) {
LAB_000390be:
      bVar2 = false;
    }
    else {
      iVar1 = FUN_0003b6d8(auStack_88);
      if (iVar1 == 0) {
        iVar1 = FUN_00030c6c(param_1 + 0x18,&DAT_00047654,"Server sent invalid cookie context");
        bVar2 = iVar1 != 0;
      }
      else {
        iVar1 = FUN_00034f24(auStack_78,0,&local_8c,0);
        if (iVar1 == 0) {
          iVar1 = FUN_00030c6c(param_1 + 0x18,&DAT_00047654,
                               "Could not parse cookie ID as an integer");
          bVar2 = iVar1 != 0;
        }
        else if (local_64 == 0) {
          iVar1 = FUN_00030c6c(param_1 + 0x18,&DAT_00047654,"Empty server challenge string");
          bVar2 = iVar1 != 0;
        }
        else {
          if (*(int *)(param_1 + 0x5c) == 0) {
            FUN_00023f68(auStack_38);
            iVar1 = FUN_0003b770(0,auStack_88,auStack_38);
            *(int *)(param_1 + 0x5c) = iVar1;
            if (iVar1 == 0) {
              iVar1 = FUN_00024020(auStack_38,"org.freedesktop.DBus.Error.NoMemory");
              if (iVar1 == 0) {
                iVar1 = FUN_00030c6c(param_1 + 0x18,&DAT_00047654,"Could not load cookie file");
                bVar2 = iVar1 != 0;
                FUN_00023fb4(auStack_38);
              }
              else {
                FUN_00023fb4(auStack_38);
                bVar2 = false;
              }
              goto LAB_000390b6;
            }
          }
          iVar1 = FUN_0003096c(auStack_38);
          if (iVar1 == 0) goto LAB_000390be;
          iVar1 = FUN_00032770(auStack_38,0x10);
          if (iVar1 == 0) {
LAB_000390da:
            bVar2 = false;
          }
          else {
            iVar1 = FUN_0003096c(auStack_58);
            if (iVar1 == 0) goto LAB_000390da;
            iVar1 = FUN_00031280(auStack_38,0,auStack_58);
            if (iVar1 == 0) {
LAB_0003913c:
              bVar2 = false;
            }
            else {
              iVar1 = FUN_0003096c(auStack_48);
              if (iVar1 == 0) goto LAB_0003913c;
              iVar1 = FUN_00038b04(param_1 + 0x5c,local_8c,auStack_68,auStack_58,auStack_48);
              if (iVar1 == 0) {
LAB_00039178:
                bVar2 = false;
              }
              else if (local_44 == 0) {
                iVar1 = FUN_00030c6c(param_1 + 0x18,&DAT_00047654,
                                     "Don\'t have the requested cookie ID");
                bVar2 = iVar1 != 0;
              }
              else {
                thunk_FUN_000307cc(auStack_38,0);
                iVar1 = FUN_00030ce8(auStack_58,0,auStack_38,local_34);
                if (((iVar1 == 0) || (iVar1 = FUN_00030b60(auStack_38,&DAT_00040040), iVar1 == 0))
                   || (iVar1 = FUN_00030ce8(auStack_48,0,auStack_38,local_34), iVar1 == 0))
                goto LAB_00039178;
                iVar1 = FUN_00038a64(param_1,auStack_38);
                bVar2 = false;
                if (iVar1 != 0) {
                  bVar2 = true;
                }
              }
              FUN_000315ac(auStack_48);
              FUN_000309b0(auStack_48);
            }
            FUN_000309b0(auStack_58);
          }
          FUN_000315ac(auStack_38);
          FUN_000309b0(auStack_38);
        }
      }
    }
LAB_000390b6:
    FUN_000309b0(auStack_68);
  }
  FUN_000309b0(auStack_78);
LAB_00038f02:
  FUN_000309b0(auStack_88);
  return bVar2;
}
