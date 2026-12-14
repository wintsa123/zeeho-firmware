// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 send、FUN_00024214、__errno_location、FUN_00034e20、FUN_00031f58，使用字符串 "org.freedesktop.DBus.Error.IOError"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000320b8
// 地址：0x320b8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000320b8(int param_1,undefined4 param_2)

{
  int *piVar1;
  ssize_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_1c [8];

  local_1c[0] = 0;
  do {
    sVar2 = send(param_1,local_1c,1,0x4000);
    if (-1 < sVar2) {
      if (sVar2 == 0) {
        FUN_00024214(param_2,"org.freedesktop.DBus.Error.IOError",
                     "wrote zero bytes writing credentials byte");
        return 0;
      }
      return 1;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  uVar3 = FUN_00034e20();
  uVar4 = FUN_00031f58(*piVar1);
  FUN_00024214(param_2,uVar3,"Failed to write credentials byte: %s",uVar4);
  return 0;
}
