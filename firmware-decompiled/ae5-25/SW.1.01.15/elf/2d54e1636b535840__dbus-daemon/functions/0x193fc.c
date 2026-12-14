// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002908c、FUN_0002353c、FUN_00028f60、FUN_000285d4、FUN_00015a44，使用字符串 "org.freedesktop.DBus"，并访问全局量 DAT_000592e4，根据条件分支处理。
// 名称：FUN_000193fc
// 地址：0x193fc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000193fc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002908c(param_3,"org.freedesktop.DBus");
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_0002353c(param_2,DAT_000592e4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) != 0)) {
    iVar1 = FUN_0002353c(param_2,DAT_000592e4);
    iVar1 = FUN_00028f60(param_3,*(undefined4 *)(iVar1 + 0x1c));
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_000285d4(param_3,1);
  iVar1 = FUN_00015a44(*(undefined4 *)(param_1 + 4),param_1,0,param_2,param_2,param_3,0);
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = FUN_00019344(param_1,param_2,param_3);
  return uVar2;
}
