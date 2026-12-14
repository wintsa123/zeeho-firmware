// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00018e24、FUN_00015884、FUN_000291b8、FUN_0002410c、FUN_000193fc，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001b84c
// 地址：0x1b84c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b84c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_00018e24();
  iVar2 = FUN_00015884(uVar1,param_4);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_000291b8(param_3);
  if (iVar2 == 0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return 0;
  }
  iVar3 = FUN_000193fc(param_2,param_1,iVar2);
  if (iVar3 == 0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    FUN_00026440(iVar2);
    return 0;
  }
  FUN_00026440(iVar2);
  return 1;
}
