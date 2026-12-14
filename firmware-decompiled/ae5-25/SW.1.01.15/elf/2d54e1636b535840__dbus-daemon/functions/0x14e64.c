// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003059c、FUN_0002beb8、FUN_000305a8、FUN_0002bdb8、FUN_0002bb40，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_000592e0，根据条件分支处理。
// 名称：FUN_00014e64
// 地址：0x14e64
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014e64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_0003059c(4);
  if ((puVar1 == (undefined4 *)0x0) ||
     (iVar2 = FUN_0002beb8(param_2,DAT_000592e0,puVar1,&LAB_00014be0_1), iVar2 == 0)) {
    FUN_000305a8(puVar1);
  }
  else {
    *puVar1 = param_1;
    iVar2 = FUN_0002bdb8(param_2,param_3);
    if (iVar2 != 0) {
      FUN_0002bb40(param_2,0x14c91,param_1);
      iVar2 = FUN_0002bc08(param_2,0x14c79,0x14c61,0x14c49,param_2,0);
      if (iVar2 != 0) {
        iVar2 = FUN_0002bce0(param_2,0x14c31,0x14c19,0,param_2,0);
        if (iVar2 != 0) {
          return 1;
        }
      }
    }
  }
  FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
  return 0;
}
