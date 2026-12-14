// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003096c、FUN_00024214、FUN_00030b60、FUN_000309b0、FUN_00032be4，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，返回处理结果。
// 名称：FUN_0002e4cc
// 地址：0x2e4cc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002e4cc(char *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_28 [16];

  iVar1 = FUN_0003096c(auStack_28);
  if (iVar1 == 0) {
    FUN_00024214(param_5,"org.freedesktop.DBus.Error.NoMemory");
    return 0;
  }
  if (param_1 == (char *)0x0) {
    param_1 = "localhost";
  }
  if (param_4 == 0) {
    pcVar3 = "tcp:";
  }
  else {
    pcVar3 = "nonce-tcp:";
  }
  iVar1 = FUN_00030b60(auStack_28,pcVar3);
  if ((((((iVar1 == 0) || (iVar1 = FUN_00030b60(auStack_28,"host="), iVar1 == 0)) ||
        (iVar1 = FUN_00030b60(auStack_28,param_1), iVar1 == 0)) ||
       ((iVar1 = FUN_00030b60(auStack_28,",port="), iVar1 == 0 ||
        (iVar1 = FUN_00030b60(auStack_28,param_2), iVar1 == 0)))) ||
      ((param_3 != 0 &&
       ((iVar1 = FUN_00030b60(auStack_28,",family="), iVar1 == 0 ||
        (iVar1 = FUN_00030b60(auStack_28,param_3), iVar1 == 0)))))) ||
     ((param_4 != 0 &&
      ((iVar1 = FUN_00030b60(auStack_28,",noncefile="), iVar1 == 0 ||
       (iVar1 = FUN_00030b60(auStack_28,param_4), iVar1 == 0)))))) {
    iVar1 = 0;
    FUN_000309b0(auStack_28);
    FUN_00024214(param_5,"org.freedesktop.DBus.Error.NoMemory",0);
  }
  else {
    iVar2 = FUN_00032be4(param_1,param_2,param_3,param_4,param_5);
    if (iVar2 < 0) {
      iVar1 = 0;
      FUN_000309b0(auStack_28);
    }
    else {
      iVar1 = FUN_0002e400(iVar2,0,auStack_28);
      FUN_000309b0(auStack_28);
      if (iVar1 == 0) {
        FUN_00024214(param_5,"org.freedesktop.DBus.Error.NoMemory",0);
        thunk_FUN_00032730(iVar2,0);
      }
    }
  }
  return iVar1;
}
