// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00018e6c、FUN_000291b8、FUN_0002410c、FUN_00014ab4、FUN_000279b8，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_0001b380，根据条件分支处理。
// 名称：FUN_0001b2f0
// 地址：0x1b2f0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b2f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_9c;
  int local_98;
  char *local_94;
  undefined1 auStack_90 [56];
  undefined1 auStack_58 [60];

  uVar1 = FUN_00018e6c();
  iVar2 = FUN_000291b8(param_3);
  if (iVar2 == 0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return 0;
  }
  iVar3 = FUN_00014ab4(uVar1,&local_98,&local_9c);
  if (iVar3 != 0) {
    FUN_000279b8(iVar2,auStack_90);
    iVar3 = FUN_00027f6c(auStack_90,0x61,"s",auStack_58);
    if (iVar3 != 0) {
      local_94 = "org.freedesktop.DBus";
      iVar3 = FUN_00027a5c(auStack_58,0x73,&local_94);
      if (iVar3 != 0) {
        if (0 < local_9c) {
          iVar3 = 0;
          do {
            iVar4 = iVar3 * 4;
            iVar3 = iVar3 + 1;
            iVar4 = FUN_00027a5c(auStack_58,0x73,local_98 + iVar4);
            if (iVar4 == 0) goto LAB_0001b380;
          } while (iVar3 < local_9c);
        }
        FUN_000305c4(local_98);
        iVar3 = FUN_000281a0(auStack_90,auStack_58);
        if ((iVar3 != 0) && (iVar3 = FUN_000193fc(param_2,param_1,iVar2), iVar3 != 0)) {
          FUN_00026440(iVar2);
          return 1;
        }
        goto LAB_0001b388;
      }
    }
LAB_0001b380:
    FUN_000305c4(local_98);
  }
LAB_0001b388:
  FUN_00026440(iVar2);
  FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
  return 0;
}
