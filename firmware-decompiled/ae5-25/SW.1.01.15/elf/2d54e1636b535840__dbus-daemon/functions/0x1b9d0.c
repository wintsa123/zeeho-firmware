// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019020、FUN_00019340、FUN_000150e0、FUN_00018eb8、FUN_000192a8，使用字符串 "(inactive)"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001b9d0
// 地址：0x1b9d0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b9d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 local_34;
  undefined1 auStack_30 [20];

  local_34 = 0;
  iVar1 = FUN_00019020();
  FUN_00019340(param_2);
  iVar2 = FUN_000150e0();
  if (iVar2 <= iVar1) {
    iVar1 = FUN_00018eb8(param_1);
    pcVar4 = "(inactive)";
    if (iVar1 != 0) {
      pcVar4 = (char *)FUN_000192a8(param_1);
    }
    FUN_00024214(param_4,"org.freedesktop.DBus.Error.LimitsExceeded",
                 "Connection \"%s\" is not allowed to add more match rules (increase limits in configuration file if required)"
                 ,pcVar4);
    return 0;
  }
  iVar1 = FUN_000274f8(param_3,param_4,0x73,&local_34,0);
  if (iVar1 != 0) {
    FUN_00030994(auStack_30,local_34);
    iVar1 = FUN_0001e548(param_1,auStack_30,param_4);
    if (iVar1 != 0) {
      uVar3 = FUN_00018e88(param_1);
      iVar2 = FUN_0001ee30(uVar3,iVar1);
      if (iVar2 == 0) {
        FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                     "Memory allocation failure in message bus");
      }
      else {
        iVar2 = FUN_0001b8d4(param_1,param_2,param_3,param_4);
        if (iVar2 != 0) {
          FUN_0001e38c(iVar1);
          return 1;
        }
        FUN_0001ee8c(uVar3,iVar1);
      }
      FUN_0001e38c(iVar1);
    }
  }
  return 0;
}
