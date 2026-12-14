// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000344e8、FUN_00034e20、FUN_00031f58、FUN_00024214、FUN_00034734，使用字符串 "Failed to acquire systemd socket: %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032abc
// 地址：0x32abc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00032abc(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;

  iVar1 = FUN_000344e8(1);
  if (iVar1 < 0) {
    uVar3 = FUN_00034e20(-iVar1);
    uVar4 = FUN_00031f58(-iVar1);
    FUN_00024214(param_2,uVar3,"Failed to acquire systemd socket: %s",uVar4);
  }
  else if (iVar1 == 0) {
    FUN_00024214(param_2,"org.freedesktop.DBus.Error.BadAddress","No socket received.");
  }
  else {
    uVar8 = iVar1 + 3;
    uVar7 = 3;
    while( true ) {
      uVar6 = uVar7 + 1;
      iVar2 = FUN_00034734(uVar7,0,1);
      if (iVar2 < 0) break;
      if (iVar2 == 0) {
        FUN_00024214(param_2,"org.freedesktop.DBus.Error.BadAddress","Passed socket has wrong type."
                    );
        return -1;
      }
      uVar7 = uVar6;
      if (uVar8 <= uVar6) {
        uVar7 = 3;
        iVar2 = FUN_00030594(iVar1 << 2);
        puVar9 = (uint *)(iVar2 + -4);
        if (iVar2 == 0) {
          FUN_00024214(param_2,"org.freedesktop.DBus.Error.NoMemory",
                       "Failed to allocate file handle array.");
        }
        else {
          while (iVar5 = FUN_00032818(uVar7,param_2), iVar5 != 0) {
            puVar9 = puVar9 + 1;
            *puVar9 = uVar7;
            uVar7 = uVar7 + 1;
            if (uVar8 <= uVar7) {
              *param_1 = iVar2;
              return iVar1;
            }
          }
        }
        uVar7 = 3;
        do {
          uVar6 = uVar7 + 1;
          FUN_00032730(uVar7,0);
          uVar7 = uVar6;
        } while (uVar6 < uVar8);
        FUN_000305a8(iVar2);
        return -1;
      }
    }
    uVar3 = FUN_00034e20(-iVar2);
    uVar4 = FUN_00031f58(-iVar2);
    FUN_00024214(param_2,uVar3,"Failed to verify systemd socket type: %s",uVar4);
  }
  return -1;
}
