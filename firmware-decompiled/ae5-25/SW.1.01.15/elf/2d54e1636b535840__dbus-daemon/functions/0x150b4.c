// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003059c、FUN_0002410c、FUN_0001c64c、FUN_0002f408、FUN_00018cfc，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_0001cc76，根据条件分支处理。
// 名称：FUN_000150b4
// 地址：0x150b4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int * FUN_000150b4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24 [2];

  iVar1 = *(int *)(param_1 + 0x44);
  piVar2 = (int *)FUN_0003059c(8);
  if (piVar2 == (int *)0x0) {
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return (int *)0x0;
  }
  *piVar2 = 1;
  iVar3 = FUN_0001c64c(iVar1 + 4,piVar2);
  if (iVar3 != 0) {
    iVar3 = FUN_0002f408(*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar3) {
      iVar3 = FUN_00018cfc(param_2,&local_28,local_24,param_3);
      if (iVar3 == 0) goto LAB_0001cc76;
      if (0 < local_24[0]) {
        iVar3 = 0;
        do {
          iVar4 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          iVar4 = FUN_0002f04c(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(local_28 + iVar4));
          if ((iVar4 != 0) && (iVar4 = FUN_0001c64c(iVar4,piVar2), iVar4 == 0)) {
            FUN_000305a8(local_28);
            goto LAB_0001cc60;
          }
        } while (iVar3 < local_24[0]);
      }
      FUN_000305a8(local_28);
    }
    iVar3 = FUN_00020760(param_2,local_24);
    if (iVar3 == 0) {
LAB_0001cd16:
      iVar1 = FUN_0001c64c(iVar1 + 8,piVar2);
      if (iVar1 != 0) {
        FUN_0001caf8(piVar2);
        return piVar2;
      }
    }
    else {
      iVar3 = FUN_0002f408(*(undefined4 *)(iVar1 + 0xc));
      if (((iVar3 < 1) ||
          (iVar3 = FUN_0002f04c(*(undefined4 *)(iVar1 + 0xc),local_24[0]), iVar3 == 0)) ||
         (iVar3 = FUN_0001c64c(iVar3,piVar2), iVar3 != 0)) {
        iVar3 = thunk_FUN_00036cbc(local_24[0],param_3);
        if (iVar3 == 0) {
          iVar3 = FUN_000240bc(param_3);
          if (iVar3 == 1) goto LAB_0001cc76;
          iVar3 = FUN_0001c64c(iVar1 + 0x18,piVar2);
        }
        else {
          iVar3 = FUN_0001c64c(iVar1 + 0x14,piVar2);
        }
        if (iVar3 != 0) goto LAB_0001cd16;
      }
    }
  }
LAB_0001cc60:
  FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
LAB_0001cc76:
  iVar1 = *piVar2;
  *piVar2 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_0001c890(piVar2);
    return (int *)0x0;
  }
  return (int *)0x0;
}
