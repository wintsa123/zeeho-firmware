// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 open、__errno_location、FUN_00031f58、FUN_00024214、FUN_00032730，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，返回处理结果。
// 名称：FUN_000319b4
// 地址：0x319b4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000319b4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *__file;

  __file = (char *)*param_1;
  iVar1 = open(__file,0xc1,0x180);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    uVar3 = FUN_00031f58(*piVar2);
    FUN_00024214(param_2,"org.freedesktop.DBus.Error.Failed","Could not create file %s: %s\n",__file
                 ,uVar3);
    return 0;
  }
  iVar1 = FUN_00032730(iVar1,0);
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    uVar3 = FUN_00031f58(*piVar2);
    FUN_00024214(param_2,"org.freedesktop.DBus.Error.Failed","Could not close file %s: %s\n",__file,
                 uVar3);
    return 0;
  }
  return 1;
}
