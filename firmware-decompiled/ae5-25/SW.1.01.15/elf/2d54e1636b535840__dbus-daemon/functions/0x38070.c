// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030994、FUN_00024214、FUN_0003059c、FUN_0003096c、FUN_000305a8，使用字符串 "org.freedesktop.DBus.Error.BadAddress"，并访问全局量 LAB_000382c2，根据条件分支处理。
// 名称：FUN_00038070
// 地址：0x38070
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00038070(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *local_68;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;

  FUN_00030994(&local_38,param_1);
  iVar6 = 0;
  local_48 = 0;
  if (local_34 == 0) {
    FUN_00024214(param_4,"org.freedesktop.DBus.Error.BadAddress","Empty address \'%s\'",param_1);
  }
  else {
    if (0 < local_34) {
      do {
        local_68 = &local_48;
        iVar1 = FUN_0003059c(0x18);
        if (iVar1 == 0) {
LAB_000382c2:
          FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
          goto LAB_00038218;
        }
        iVar2 = FUN_0003096c();
        if (iVar2 == 0) {
          FUN_000305a8(iVar1);
          goto LAB_000382c2;
        }
        iVar2 = FUN_0002f9f0(local_68,iVar1);
        if (iVar2 == 0) {
          FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
          FUN_00037da4(iVar1);
          goto LAB_00038218;
        }
        iVar2 = FUN_00030f14(&local_38,iVar6,&DAT_0003eed4,&local_4c);
        if (iVar2 == 0) {
          local_4c = local_34;
        }
        iVar2 = FUN_00030e78(&local_38,iVar6,local_4c,&DAT_000409e4,&local_44);
        if (iVar2 == 0) {
          FUN_00024214(param_4,"org.freedesktop.DBus.Error.BadAddress",
                       "Address does not contain a colon");
          goto LAB_00038218;
        }
        iVar6 = thunk_FUN_0003090c(&local_38,iVar6,local_44 - iVar6,iVar1,0);
        if (iVar6 == 0) goto LAB_000382c2;
        iVar6 = local_44 + 1;
        if (iVar6 < local_4c) {
          do {
            iVar2 = FUN_00030e78(&local_38,iVar6,local_4c,&DAT_000475cc,&local_40);
            if (iVar2 == 0) {
              local_40 = local_4c;
            }
            iVar2 = FUN_00030e78(&local_38,iVar6,local_40,"=",&local_3c);
            if (((iVar2 == 0) || (local_3c == iVar6)) || (local_3c + 1 == local_40)) {
              FUN_00024214(param_4,"org.freedesktop.DBus.Error.BadAddress",
                           "\'=\' character not found or has no value following it");
              goto LAB_00038218;
            }
            iVar2 = FUN_0003059c(0x10);
            if (iVar2 == 0) {
              FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
              goto LAB_00038218;
            }
            iVar3 = FUN_0003059c(0x10);
            if (iVar3 == 0) {
              FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
              FUN_000305a8(iVar2);
              goto LAB_00038218;
            }
            iVar4 = FUN_0003096c(iVar2);
            if (iVar4 == 0) {
              FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
              FUN_000305a8(iVar2);
              FUN_000305a8(iVar3);
              goto LAB_00038218;
            }
            iVar4 = FUN_0003096c(iVar3);
            if (iVar4 == 0) {
              FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
              iVar6 = iVar2;
LAB_00038300:
              FUN_000309b0(iVar6);
              FUN_000305a8(iVar2);
              FUN_000305a8(iVar3);
              goto LAB_00038218;
            }
            iVar6 = thunk_FUN_0003090c(&local_38,iVar6,local_3c - iVar6,iVar2,0);
            if (iVar6 == 0) {
LAB_0003831e:
              FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
LAB_00038322:
              FUN_000309b0(iVar2);
              iVar6 = iVar3;
              goto LAB_00038300;
            }
            iVar6 = FUN_00037e08(iVar3,local_38,local_3c + 1,(local_40 - local_3c) + -1,param_4);
            if (iVar6 == 0) goto LAB_00038322;
            iVar6 = FUN_0002f9f0(iVar1 + 0x10,iVar2);
            if (iVar6 == 0) goto LAB_0003831e;
            iVar6 = FUN_0002f9f0(iVar1 + 0x14,iVar3);
            if (iVar6 == 0) {
              FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
              FUN_000309b0(iVar3);
              FUN_000305a8(iVar3);
              goto LAB_00038218;
            }
            iVar6 = local_40 + 1;
          } while (iVar6 < local_4c);
        }
        iVar6 = local_4c + 1;
      } while (iVar6 < local_34);
    }
    iVar6 = FUN_0002fc34(&local_48);
    *param_3 = iVar6;
    iVar6 = FUN_00030594((iVar6 + 1) * 4);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + *param_3 * 4) = 0;
      iVar1 = FUN_0002fb48(&local_48);
      puVar5 = (undefined4 *)(iVar6 + -4);
      do {
        if (iVar1 == 0) break;
        puVar5 = puVar5 + 1;
        *puVar5 = *(undefined4 *)(iVar1 + 8);
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != local_48);
      FUN_0002fb1c(&local_48);
      *param_2 = iVar6;
      return 1;
    }
    FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
  }
LAB_00038218:
  iVar6 = FUN_0002fb48(&local_48);
  do {
    if (iVar6 == 0) break;
    FUN_00037da4(*(undefined4 *)(iVar6 + 8));
    iVar6 = *(int *)(iVar6 + 4);
  } while (iVar6 != local_48);
  FUN_0002fb1c(&local_48);
  return 0;
}
