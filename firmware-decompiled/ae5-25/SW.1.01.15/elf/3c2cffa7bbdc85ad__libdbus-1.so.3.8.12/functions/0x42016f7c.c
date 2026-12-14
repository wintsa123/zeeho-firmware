// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202daec、FUN_4202d7dc、FUN_4202d4dc、thunk_FUN_4202d47c、FUN_4202db30，使用字符串 "Server did not send context/ID/challenge prop…"，并访问全局量 DAT_42032364，根据条件分支处理。
// 名称：FUN_42016f7c
// 地址：0x42016f7c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42016f7c(int param_1,int param_2)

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

  iVar1 = FUN_4202daec(param_2,0,&local_94);
  if (iVar1 == 0) {
    iVar1 = FUN_4202d7dc(param_1 + 0x18,&DAT_42032364,
                         "Server did not send context/ID/challenge properly");
    return iVar1 != 0;
  }
  iVar1 = FUN_4202d4dc(auStack_88);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = thunk_FUN_4202d47c(param_2,0,local_94,auStack_88,0);
  if (iVar1 == 0) {
LAB_42016fbc:
    bVar2 = false;
    goto LAB_42016fbe;
  }
  FUN_4202db30(param_2,local_94,&local_94);
  iVar1 = FUN_4202daec(param_2,local_94,&local_90);
  if (iVar1 == 0) {
    iVar1 = FUN_4202d7dc(param_1 + 0x18,&DAT_42032364,
                         "Server did not send context/ID/challenge properly");
    bVar2 = iVar1 != 0;
    goto LAB_42016fbe;
  }
  iVar1 = FUN_4202d4dc(auStack_78);
  if (iVar1 == 0) goto LAB_42016fbc;
  iVar1 = thunk_FUN_4202d47c(param_2,local_94,local_90 - local_94,auStack_78,0);
  if (iVar1 == 0) {
LAB_4201701e:
    bVar2 = false;
  }
  else {
    iVar1 = FUN_4202d4dc(auStack_68);
    if (iVar1 == 0) goto LAB_4201701e;
    local_94 = local_90;
    FUN_4202db30(param_2,local_90,&local_94);
    local_90 = *(int *)(param_2 + 4);
    iVar1 = thunk_FUN_4202d47c(param_2,local_94,local_90 - local_94,auStack_68,0);
    if (iVar1 == 0) {
LAB_4201717a:
      bVar2 = false;
    }
    else {
      iVar1 = FUN_4201e2e4(auStack_88);
      if (iVar1 == 0) {
        iVar1 = FUN_4202d7dc(param_1 + 0x18,&DAT_42032364,"Server sent invalid cookie context");
        bVar2 = iVar1 != 0;
      }
      else {
        iVar1 = FUN_42031a94(auStack_78,0,&local_8c,0);
        if (iVar1 == 0) {
          iVar1 = FUN_4202d7dc(param_1 + 0x18,&DAT_42032364,
                               "Could not parse cookie ID as an integer");
          bVar2 = iVar1 != 0;
        }
        else if (local_64 == 0) {
          iVar1 = FUN_4202d7dc(param_1 + 0x18,&DAT_42032364,"Empty server challenge string");
          bVar2 = iVar1 != 0;
        }
        else {
          if (*(int *)(param_1 + 0x5c) == 0) {
            dbus_error_init(auStack_38);
            iVar1 = FUN_4201e37c(0,auStack_88,auStack_38);
            *(int *)(param_1 + 0x5c) = iVar1;
            if (iVar1 == 0) {
              iVar1 = dbus_error_has_name(auStack_38,"org.freedesktop.DBus.Error.NoMemory");
              if (iVar1 == 0) {
                iVar1 = FUN_4202d7dc(param_1 + 0x18,&DAT_42032364,"Could not load cookie file");
                bVar2 = iVar1 != 0;
                dbus_error_free(auStack_38);
              }
              else {
                dbus_error_free(auStack_38);
                bVar2 = false;
              }
              goto LAB_42017172;
            }
          }
          iVar1 = FUN_4202d4dc(auStack_38);
          if (iVar1 == 0) goto LAB_4201717a;
          iVar1 = FUN_4202f2e0(auStack_38,0x10);
          if (iVar1 == 0) {
LAB_42017196:
            bVar2 = false;
          }
          else {
            iVar1 = FUN_4202d4dc(auStack_58);
            if (iVar1 == 0) goto LAB_42017196;
            iVar1 = FUN_4202ddf0(auStack_38,0,auStack_58);
            if (iVar1 == 0) {
LAB_420171f8:
              bVar2 = false;
            }
            else {
              iVar1 = FUN_4202d4dc(auStack_48);
              if (iVar1 == 0) goto LAB_420171f8;
              iVar1 = FUN_42016bc0(param_1 + 0x5c,local_8c,auStack_68,auStack_58,auStack_48);
              if (iVar1 == 0) {
LAB_42017234:
                bVar2 = false;
              }
              else if (local_44 == 0) {
                iVar1 = FUN_4202d7dc(param_1 + 0x18,&DAT_42032364,
                                     "Don\'t have the requested cookie ID");
                bVar2 = iVar1 != 0;
              }
              else {
                thunk_FUN_4202d33c(auStack_38,0);
                iVar1 = FUN_4202d858(auStack_58,0,auStack_38,local_34);
                if (((iVar1 == 0) || (iVar1 = FUN_4202d6d0(auStack_38," "), iVar1 == 0)) ||
                   (iVar1 = FUN_4202d858(auStack_48,0,auStack_38,local_34), iVar1 == 0))
                goto LAB_42017234;
                iVar1 = FUN_42016b20(param_1,auStack_38);
                bVar2 = false;
                if (iVar1 != 0) {
                  bVar2 = true;
                }
              }
              FUN_4202e11c(auStack_48);
              FUN_4202d520(auStack_48);
            }
            FUN_4202d520(auStack_58);
          }
          FUN_4202e11c(auStack_38);
          FUN_4202d520(auStack_38);
        }
      }
    }
LAB_42017172:
    FUN_4202d520(auStack_68);
  }
  FUN_4202d520(auStack_78);
LAB_42016fbe:
  FUN_4202d520(auStack_88);
  return bVar2;
}
