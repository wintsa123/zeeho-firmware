// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000374b0、FUN_00031f58、FUN_00024214，使用字符串 "org.freedesktop.DBus.Error.Spawn.ExecFailed"，并访问全局量 LAB_000375f4，根据条件分支处理。
// 名称：FUN_00037584
// 地址：0x37584
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00037584(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = FUN_000374b0();
  if (iVar1 != 0) {
    uVar3 = (uint)*(byte *)(param_1 + 0x34);
    if ((int)(uVar3 << 0x1d) < 0) {
      uVar5 = *(undefined4 *)(param_1 + 4);
      uVar4 = FUN_00031f58(*(undefined4 *)(param_1 + 0x2c));
      FUN_00024214(param_2,"org.freedesktop.DBus.Error.Spawn.ExecFailed",
                   "Failed to execute program %s: %s",uVar5,uVar4);
      return;
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      uVar5 = *(undefined4 *)(param_1 + 4);
      uVar4 = FUN_00031f58(*(undefined4 *)(param_1 + 0x2c));
      FUN_00024214(param_2,"org.freedesktop.DBus.Error.NoMemory",
                   "Failed to fork a new process %s: %s",uVar5,uVar4);
      return;
    }
    if (-1 < (int)(uVar3 << 0x1f)) {
      uVar4 = *(undefined4 *)(param_1 + 4);
      pcVar2 = "Process %s exited, reason unknown";
LAB_000375f4:
      FUN_00024214(param_2,"org.freedesktop.DBus.Error.Failed",pcVar2,uVar4);
      return;
    }
    uVar3 = *(uint *)(param_1 + 0x30) & 0x7f;
    if (uVar3 == 0) {
      FUN_00024214(param_2,"org.freedesktop.DBus.Error.Spawn.ChildExited",
                   "Process %s exited with status %d",*(undefined4 *)(param_1 + 4),
                   (*(uint *)(param_1 + 0x30) & 0xffff) >> 8);
    }
    else {
      if ((int)((uVar3 + 1) * 0x1000000) >> 0x19 < 1) {
        uVar4 = *(undefined4 *)(param_1 + 4);
        pcVar2 = "Process %s exited abnormally";
        goto LAB_000375f4;
      }
      FUN_00024214(param_2,"org.freedesktop.DBus.Error.Spawn.ChildSignaled",
                   "Process %s received signal %d",*(undefined4 *)(param_1 + 4),uVar3);
    }
  }
  return;
}
