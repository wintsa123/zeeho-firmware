// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202d824、dbus_error_is_set、dbus_set_error_const、dbus_set_error、FUN_4202d504，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_42015ee8，根据条件分支处理。
// 名称：FUN_42015ec4
// 地址：0x42015ec4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42015ec4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  byte local_40;
  byte local_3f;
  undefined1 local_3e;
  int local_3c;
  undefined1 auStack_38 [20];

  pbVar4 = (byte *)(param_2 + param_3);
  pbVar5 = pbVar4 + param_4;
  if (pbVar4 != pbVar5) {
    do {
      uVar3 = (uint)*pbVar4;
      uVar2 = uVar3 - 0x2d;
      if ((uVar3 & 0xffffffdf) - 0x41 < 0x1a) {
LAB_42015ee8:
        iVar1 = FUN_4202d824(param_1,uVar3);
        if (iVar1 == 0) {
LAB_42015f80:
          if ((param_5 == 0) || (iVar1 = dbus_error_is_set(param_5), iVar1 != 0)) {
            return 0;
          }
          dbus_set_error_const(param_5,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
          return 0;
        }
      }
      else {
        bVar8 = 0x5e < uVar3;
        bVar6 = uVar3 == 0x5f;
        if (!bVar6) {
          bVar8 = 0xb < uVar2;
        }
        bVar7 = uVar2 == 0xc;
        if (!bVar8 || (bVar6 || bVar7)) {
          uVar2 = 1;
        }
        if (bVar8 && (!bVar6 && !bVar7)) {
          uVar2 = 0;
        }
        if (uVar3 == 0x5c) {
          uVar2 = uVar2 | 1;
        }
        if (uVar3 == 0x2a) {
          uVar2 = uVar2 | 1;
        }
        if (uVar2 != 0) goto LAB_42015ee8;
        if (uVar3 != 0x25) {
          dbus_set_error(param_5,"org.freedesktop.DBus.Error.BadAddress",
                         "In D-Bus address, character \'%c\' should have been escaped\n");
          goto LAB_42015f80;
        }
        if (pbVar5 < pbVar4 + 3) {
          dbus_set_error(param_5,"org.freedesktop.DBus.Error.BadAddress",
                         "In D-Bus address, percent character was not followed by two hex digits");
          goto LAB_42015f80;
        }
        local_3f = pbVar4[2];
        local_40 = pbVar4[1];
        local_3e = 0;
        FUN_4202d504(auStack_38,&local_40);
        iVar1 = FUN_4202de4c(auStack_38,0,&local_3c,param_1,*(undefined4 *)(param_1 + 4));
        if (iVar1 == 0) goto LAB_42015f80;
        pbVar4 = pbVar4 + 2;
        if (local_3c != 2) {
          dbus_set_error(param_5,"org.freedesktop.DBus.Error.BadAddress",
                         "In D-Bus address, percent character was followed by characters other than hex digits"
                        );
          goto LAB_42015f80;
        }
      }
      pbVar4 = pbVar4 + 1;
    } while (pbVar5 != pbVar4);
  }
  return 1;
}
