// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_000172c4
// 地址：0x172c4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000172c4(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = strcmp(param_2,"busconfig");
  if (iVar1 == 0) {
    return 1;
  }
  FUN_00024214(param_3,"org.freedesktop.DBus.Error.Failed",
               "Configuration file has the wrong document type %s",param_2,param_4);
  return 0;
}
