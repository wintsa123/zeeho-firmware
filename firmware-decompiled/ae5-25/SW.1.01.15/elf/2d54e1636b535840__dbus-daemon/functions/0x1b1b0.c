// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00018e50、FUN_000274f8、FUN_00030994、FUN_0001d4d4、FUN_000311a8，使用字符串 "org.freedesktop.DBus"，并访问全局量 LAB_0001b1da，根据条件分支处理。
// 名称：FUN_0001b1b0
// 地址：0x1b1b0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b1b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [56];
  undefined1 auStack_58 [60];

  uVar1 = FUN_00018e50();
  local_ac = 0;
  local_a8 = 0;
  iVar2 = FUN_000274f8(param_3,param_4,0x73,&local_ac,0);
  if (iVar2 == 0) goto LAB_0001b1da;
  FUN_00030994(auStack_a0,local_ac);
  iVar2 = FUN_0001d4d4(uVar1,auStack_a0);
  if (iVar2 == 0) {
    iVar2 = FUN_000311a8(auStack_a0,"org.freedesktop.DBus");
    if (iVar2 == 0) {
      FUN_00024214(param_4,"org.freedesktop.DBus.Error.NameHasNoOwner",
                   "Could not get owners of name \'%s\': no such name",local_ac);
      goto LAB_0001b1da;
    }
    iVar2 = FUN_0002f9f0(&local_a8,"org.freedesktop.DBus");
    if (iVar2 != 0) goto LAB_0001b20e;
  }
  else {
    iVar2 = FUN_0001deac(iVar2,&local_a8,param_4);
    if (iVar2 == 0) goto LAB_0001b1da;
LAB_0001b20e:
    iVar2 = FUN_000291b8(param_3);
    if (iVar2 != 0) {
      FUN_000279b8(iVar2,auStack_90);
      iVar3 = FUN_00027f6c(auStack_90,0x61,"s",auStack_58);
      if (iVar3 != 0) {
        iVar3 = FUN_0002fb48(&local_a8);
        do {
          if (iVar3 == 0) break;
          local_a4 = *(undefined4 *)(iVar3 + 8);
          iVar4 = FUN_00027a5c(auStack_58,0x73,&local_a4);
          if (iVar4 == 0) goto LAB_0001b262;
          iVar3 = *(int *)(iVar3 + 4);
        } while (iVar3 != local_a8);
        iVar3 = FUN_000281a0(auStack_90,auStack_58);
        if ((iVar3 != 0) && (iVar3 = FUN_000193fc(param_2,param_1,iVar2), iVar3 != 0)) {
          FUN_00026440(iVar2);
          return 1;
        }
      }
LAB_0001b262:
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      FUN_00026440(iVar2);
      goto LAB_0001b1da;
    }
  }
  FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
LAB_0001b1da:
  if (local_a8 != 0) {
    FUN_0002fb1c(&local_a8);
  }
  return 0;
}
