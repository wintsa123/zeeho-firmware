// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002fb90、FUN_00018690、FUN_00024214，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000183a8
// 地址：0x183a8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000183a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x14) != 0) {
    puVar1 = (undefined4 *)FUN_0002fb90(param_1 + 0x14);
    uVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = *puVar1;
    }
    uVar2 = FUN_00018690(uVar2);
    FUN_00024214(param_2,"org.freedesktop.DBus.Error.Failed",
                 "Element <%s> was not closed in configuration file",uVar2,param_4);
    return 0;
  }
  iVar3 = (uint)*(byte *)(param_1 + 0x88) << 0x1c;
  if ((iVar3 < 0) && (*(int *)(param_1 + 0x24) == 0)) {
    FUN_00024214(param_2,"org.freedesktop.DBus.Error.Failed",
                 "Configuration file needs one or more <listen> elements giving addresses",iVar3,
                 param_4);
    return 0;
  }
  return 1;
}
