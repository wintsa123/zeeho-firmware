// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002353c、FUN_00020280、FUN_00026a20、FUN_000202ec、FUN_00028e34，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_000592e4，根据条件分支处理。
// 名称：FUN_00018ed4
// 地址：0x18ed4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00018ed4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = 1;
  iVar1 = FUN_0002353c(param_1,DAT_000592e4);
  if ((*(int *)(iVar1 + 0x28) == 0) && (iVar2 = FUN_00020280(param_1), uVar5 = 0, iVar2 != 0)) {
    iVar3 = FUN_00026a20(3);
    if (iVar3 == 0) {
      FUN_000202ec(param_1,iVar2);
      uVar5 = 0;
    }
    else {
      iVar4 = FUN_00028e34(iVar3,"org.freedesktop.DBus.Error.NoMemory");
      if (((iVar4 == 0) || (iVar4 = FUN_00028f60(iVar3,*(undefined4 *)(iVar1 + 0x1c)), iVar4 == 0))
         || (iVar4 = FUN_0002908c(iVar3,"org.freedesktop.DBus"), iVar4 == 0)) {
        FUN_000202ec(param_1,iVar2);
        FUN_00026440(iVar3);
        return 0;
      }
      iVar4 = FUN_00026900(iVar3,0xe);
      if (iVar4 == 0) {
        FUN_000202ec(param_1,iVar2);
        FUN_00026440(iVar3);
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
        *(int *)(iVar1 + 0x24) = iVar3;
        *(int *)(iVar1 + 0x28) = iVar2;
      }
    }
  }
  return uVar5;
}
