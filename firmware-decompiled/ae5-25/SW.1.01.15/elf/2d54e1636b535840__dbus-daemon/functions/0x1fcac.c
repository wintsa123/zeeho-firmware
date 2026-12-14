// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002e780、FUN_0002cdcc、FUN_0002e824、FUN_0002ee38、FUN_0003059c，使用字符串 "/org/freedesktop/DBus/Local"，并访问全局量 LAB_00020e90_1，根据条件分支处理。
// 名称：FUN_0001fcac
// 地址：0x1fcac
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0001fcac(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;

  iVar1 = FUN_0002e780();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0002cdcc();
  if (iVar2 == 0) {
    FUN_0002e824(iVar1);
    return 0;
  }
  iVar3 = FUN_0002ee38(1,0,&LAB_00020e90_1);
  if (iVar3 == 0) {
    iVar8 = 0;
    iVar7 = 0;
    goto LAB_0001fea6;
  }
  iVar4 = FUN_0003059c(0x90);
  if (iVar4 == 0) {
    iVar7 = 0;
    iVar8 = 0;
  }
  else {
    FUN_0002d0e8(iVar4 + 4);
    if (*(int *)(iVar4 + 4) == 0) {
LAB_0001fe74:
      iVar8 = 0;
      iVar7 = iVar8;
    }
    else {
      FUN_0002d0fc(iVar4 + 0x10);
      if (*(int *)(iVar4 + 0x10) == 0) goto LAB_0001fe74;
      FUN_0002d0fc(iVar4 + 8);
      if (*(int *)(iVar4 + 8) == 0) goto LAB_0001fe74;
      FUN_0002d124(iVar4 + 0xc);
      if (*(int *)(iVar4 + 0xc) == 0) goto LAB_0001fe74;
      FUN_0002d124(iVar4 + 0x14);
      if (*(int *)(iVar4 + 0x14) == 0) goto LAB_0001fe74;
      FUN_0002d0e8(iVar4 + 0x44);
      if (*(int *)(iVar4 + 0x44) == 0) {
        iVar8 = 0;
        iVar7 = 0;
      }
      else {
        iVar5 = FUN_0002865c("/org/freedesktop/DBus/Local","org.freedesktop.DBus.Local",
                             "Disconnected");
        if (iVar5 == 0) {
          iVar8 = 0;
          iVar7 = 0;
        }
        else {
          iVar6 = thunk_FUN_0002f958();
          if (iVar6 == 0) {
            FUN_00026440(iVar5);
            iVar8 = 0;
            iVar7 = 0;
          }
          else {
            iVar7 = FUN_0002b200();
            if (iVar7 == 0) {
              iVar8 = 0;
            }
            else {
              iVar8 = FUN_0002a58c(iVar4);
              if (iVar8 != 0) {
                if (DAT_000597d4 != 0) {
                  FUN_00032490();
                }
                FUN_00031dec(iVar4);
                *(undefined4 *)(iVar4 + 0x40) = 0;
                *(undefined4 *)(iVar4 + 0x74) = 1;
                *(undefined4 *)(iVar4 + 0x34) = param_1;
                *(int *)(iVar4 + 0x38) = iVar1;
                *(int *)(iVar4 + 0x3c) = iVar2;
                *(byte *)(iVar4 + 0x88) = *(byte *)(iVar4 + 0x88) & 0xe0;
                *(int *)(iVar4 + 0x50) = iVar3;
                *(int *)(iVar4 + 0x30) = iVar7;
                *(int *)(iVar4 + 0x78) = iVar8;
                *(undefined4 *)(iVar4 + 0x8c) = DAT_00059360;
                FUN_0002ed24(iVar4 + 0x48);
                *(undefined4 *)(iVar4 + 0x54) = 1;
                *(int *)(iVar4 + 0x58) = iVar6;
                FUN_0002cfcc(*(undefined4 *)(iVar4 + 4));
                *(byte *)(iVar4 + 0x88) = *(byte *)(iVar4 + 0x88) | 0x20;
                iVar9 = FUN_0002d738(param_1,iVar4);
                if (iVar9 != 0) {
                  FUN_0002d43c(param_1);
                  FUN_0001f900(iVar4);
                  return iVar4;
                }
                FUN_0001f900(iVar4);
              }
            }
            FUN_00026440(iVar5);
            FUN_0002f9b4(iVar6);
          }
        }
      }
    }
    local_34 = iVar4 + 0x44;
    local_38 = iVar4 + 0x14;
    local_3c = iVar4 + 0xc;
    local_40 = iVar4 + 8;
    FUN_0002cff4(local_38);
    FUN_0002cff4(local_3c);
    FUN_0002cfb4(iVar4 + 4);
    FUN_0002cfc0(iVar4 + 0x10);
    FUN_0002cfc0(local_40);
    FUN_0002cfb4(local_34);
    FUN_000305a8(iVar4);
  }
  FUN_0002eeb4(iVar3);
LAB_0001fea6:
  FUN_0002e824(iVar1);
  FUN_0002ce70(iVar2);
  if (iVar7 != 0) {
    FUN_0002b244(iVar7);
  }
  if (iVar8 == 0) {
    return 0;
  }
  FUN_0002a774(iVar8);
  return 0;
}
