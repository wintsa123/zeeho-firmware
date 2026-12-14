// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002caec、FUN_0002c9f0、FUN_0002c9fc、FUN_0002caa0、FUN_00024214，使用字符串 "org.freedesktop.DBus.Error.InvalidSignature"，根据条件分支处理，返回处理结果。
// 名称：FUN_0002cb28
// 地址：0x2cb28
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cb28(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [20];

  iVar1 = FUN_0002caec();
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_0002c9f0(auStack_24,param_1);
    iVar1 = FUN_0002c9fc(auStack_24);
    if ((iVar1 == 0) || (iVar1 = FUN_0002caa0(auStack_24), iVar1 != 0)) {
      FUN_00024214(param_2,"org.freedesktop.DBus.Error.InvalidSignature",
                   "Exactly one complete type required in signature");
      return 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}
