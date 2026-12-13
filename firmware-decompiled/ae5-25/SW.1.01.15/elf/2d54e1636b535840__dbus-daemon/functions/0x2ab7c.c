// 功能：功能未能确认；函数体调用了 FUN_00029254、FUN_00026440。
// 名称：FUN_0002ab7c
// 地址：0x2ab7c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ab7c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_00029254(param_2,"org.freedesktop.DBus.Error.NoReply",
                       "Did not receive a reply. Possible causes include: the remote application did not send a reply, the message bus security policy blocked the reply, the reply timeout expired, or the network connection was broken."
                       ,param_4,param_4);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = thunk_FUN_0002f958();
    if (iVar2 == 0) {
      FUN_00026440(iVar1);
      return 0;
    }
    *(int *)(param_1 + 0x1c) = iVar2;
    FUN_0002ab64(param_1,param_3);
    uVar3 = 1;
  }
  return uVar3;
}
