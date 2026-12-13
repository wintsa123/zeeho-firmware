// 功能：功能未能确认；函数体调用了 FUN_000274f8、FUN_00018e50。
// 名称：FUN_0001ab50
// 地址：0x1ab50
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_0001ab50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined1 auStack_20 [16];

  iVar1 = FUN_000274f8(param_2,param_5,0x73,&local_24,0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00018e50(param_1);
  FUN_00030994(auStack_20,local_24);
  iVar1 = FUN_0001d4d4(uVar2,auStack_20);
  if (iVar1 == 0) {
    FUN_00024214(param_5,"org.freedesktop.DBus.Error.NameHasNoOwner",
                 "Could not get %s of name \'%s\': no such name",param_3,local_24);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0001de6c();
    *param_4 = local_24;
  }
  return uVar2;
}
