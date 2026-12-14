// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00018e50、FUN_000274f8、FUN_00030994、FUN_0001d4d4、FUN_000311a8，使用字符串 "org.freedesktop.DBus"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001b090
// 地址：0x1b090
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b090(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_38;
  char *local_34;
  undefined1 auStack_30 [20];

  uVar1 = FUN_00018e50();
  local_38 = 0;
  iVar2 = FUN_000274f8(param_3,param_4,0x73,&local_38,0);
  uVar4 = 0;
  if (iVar2 != 0) {
    FUN_00030994(auStack_30,local_38);
    iVar2 = FUN_0001d4d4(uVar1,auStack_30);
    if (iVar2 == 0) {
      iVar2 = FUN_000311a8(auStack_30,"org.freedesktop.DBus");
      if (iVar2 == 0) {
        FUN_00024214(param_4,"org.freedesktop.DBus.Error.NameHasNoOwner",
                     "Could not get owner of name \'%s\': no such name",local_38);
        return 0;
      }
      local_34 = "org.freedesktop.DBus";
    }
    else {
      FUN_0001de6c();
      local_34 = (char *)FUN_000192a8();
      if (local_34 == (char *)0x0) {
        FUN_00024214(param_4,"org.freedesktop.DBus.Error.Failed",
                     "Could not determine unique name for \'%s\'",local_38);
        return 0;
      }
    }
    iVar2 = FUN_000291b8(param_3);
    if (iVar2 == 0) {
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      return 0;
    }
    iVar3 = FUN_00028570(iVar2,0x73,&local_34,0);
    if ((iVar3 == 0) || (iVar3 = FUN_000193fc(param_2,param_1,iVar2), iVar3 == 0)) {
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      FUN_00026440(iVar2);
      return 0;
    }
    uVar4 = 1;
    FUN_00026440(iVar2);
  }
  return uVar4;
}
