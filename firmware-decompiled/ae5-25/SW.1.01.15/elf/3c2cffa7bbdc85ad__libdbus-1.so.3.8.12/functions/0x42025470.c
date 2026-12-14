// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202d4dc、dbus_set_error、FUN_420253b8、FUN_4202d520、FUN_4202e660，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42025470
// 地址：0x42025470
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42025470(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [4];
  undefined4 local_24;

  uVar4 = 0;
  if (*(int *)(param_2 + 4) != 0) {
    iVar1 = FUN_4202d4dc(auStack_28);
    if (iVar1 == 0) {
      dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
      return 0;
    }
    iVar1 = FUN_420253b8(param_2,auStack_28,param_3);
    if (iVar1 == 0) {
      FUN_4202d520(auStack_28);
      return 0;
    }
    iVar1 = FUN_4202e660(param_1,auStack_28,0,local_24);
    FUN_4202d520(auStack_28);
    if (iVar1 == -1) {
      uVar2 = FUN_42031a78();
      uVar3 = FUN_42031bcc();
      uVar4 = 0;
      dbus_set_error(param_3,uVar2,"Failed to send nonce (fd=%d): %s",param_1,uVar3);
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}
