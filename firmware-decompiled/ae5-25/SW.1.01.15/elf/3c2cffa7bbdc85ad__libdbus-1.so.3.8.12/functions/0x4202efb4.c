// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mkdir、__errno_location、FUN_4202eac8、dbus_set_error，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，返回处理结果。
// 名称：FUN_4202efb4
// 地址：0x4202efb4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202efb4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *__path;

  __path = (char *)*param_1;
  iVar1 = mkdir(__path,0x1c0);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0x11) {
      uVar3 = FUN_4202eac8();
      dbus_set_error(param_2,"org.freedesktop.DBus.Error.Failed",
                     "Failed to create directory %s: %s\n",__path,uVar3);
      return 0;
    }
  }
  return 1;
}
