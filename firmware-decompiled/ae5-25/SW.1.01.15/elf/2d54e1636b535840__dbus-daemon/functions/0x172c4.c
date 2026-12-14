// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN_00024214，使用字符串 "busconfig"，根据条件分支处理，返回处理结果。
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
