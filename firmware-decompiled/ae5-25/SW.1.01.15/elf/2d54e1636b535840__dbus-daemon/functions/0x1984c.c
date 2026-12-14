// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003059c、FUN_00026a20、FUN_000285d4、FUN_00026900、FUN_00028e34，使用字符串 "org.freedesktop.DBus.Error.NoReply"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001984c
// 地址：0x1984c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001984c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *local_54;
  undefined1 auStack_50 [56];

  iVar5 = *(int *)(param_2 + 8);
  uVar4 = *(undefined4 *)(param_3 + 0x14);
  iVar1 = FUN_0003059c(0xc);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = uVar4;
    iVar2 = FUN_00026a20(3);
    if (iVar2 != 0) {
      FUN_000285d4(iVar2,1);
      iVar3 = FUN_00026900(iVar2,*(undefined4 *)(iVar5 + 0x10));
      if ((iVar3 != 0) &&
         (iVar3 = FUN_00028e34(iVar2,"org.freedesktop.DBus.Error.NoReply"), iVar3 != 0)) {
        local_54 = "Message did not receive a reply (timeout by message bus)";
        FUN_000279b8(iVar2,auStack_50);
        iVar3 = FUN_00027a5c(auStack_50,0x73,&local_54);
        if ((iVar3 != 0) &&
           (iVar3 = FUN_000193fc(iVar1,*(undefined4 *)(iVar5 + 8),iVar2), iVar3 != 0)) {
          FUN_00026440(iVar2);
          thunk_FUN_0002fae8(*(undefined4 *)(param_3 + 0x24),param_2);
          FUN_000305a8(iVar5);
          FUN_00019508(iVar1);
          return 1;
        }
      }
      FUN_00026440(iVar2);
    }
    FUN_00019478(iVar1);
  }
  return 0;
}
