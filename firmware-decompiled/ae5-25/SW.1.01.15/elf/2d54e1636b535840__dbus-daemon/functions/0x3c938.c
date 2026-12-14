// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003096c、FUN_00024214、FUN_0003c880、FUN_000309b0、FUN_00031af0，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003c938
// 地址：0x3c938
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c938(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [4];
  undefined4 local_24;

  uVar4 = 0;
  if (*(int *)(param_2 + 4) != 0) {
    iVar1 = FUN_0003096c(auStack_28);
    if (iVar1 == 0) {
      FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
      return 0;
    }
    iVar1 = FUN_0003c880(param_2,auStack_28,param_3);
    if (iVar1 == 0) {
      FUN_000309b0(auStack_28);
      return 0;
    }
    iVar1 = FUN_00031af0(param_1,auStack_28,0,local_24);
    FUN_000309b0(auStack_28);
    if (iVar1 == -1) {
      uVar2 = FUN_00034f08();
      uVar3 = FUN_0003505c();
      uVar4 = 0;
      FUN_00024214(param_3,uVar2,"Failed to send nonce (fd=%d): %s",param_1,uVar3);
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}
