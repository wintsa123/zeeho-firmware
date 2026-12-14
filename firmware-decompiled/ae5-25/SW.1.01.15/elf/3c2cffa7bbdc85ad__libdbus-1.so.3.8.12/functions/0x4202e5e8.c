// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202e860、__errno_location、FUN_4202eac8、dbus_set_error，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，返回处理结果。
// 名称：FUN_4202e5e8
// 地址：0x4202e5e8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202e5e8(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 in_stack_00000000;

  iVar1 = FUN_4202e860(*param_1);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    uVar3 = FUN_4202eac8(*piVar2);
    dbus_set_error(in_stack_00000000,"org.freedesktop.DBus.Error.Failed","Writing to pipe: %s\n",
                   uVar3);
    return iVar1;
  }
  return iVar1;
}
