// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000364d0、FUN_00036540、FUN_00015100、FUN_00023fb4、FUN_00018474，使用字符串 "%s: %s"，并访问全局量 LAB_0001524c，根据条件分支处理。
// 名称：FUN_00015194
// 地址：0x15194
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00015194(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  uint local_20;
  undefined4 uStack_1c;

  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  local_2c = 0;
  local_20 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
  if (*(int *)(param_1 + 0x90) == 0) {
    iVar2 = FUN_000364d0(&local_28);
    *(int *)(param_1 + 0x90) = iVar2;
    if ((iVar2 == 0) || (iVar2 = FUN_00036540(0x10000,&local_28), iVar2 == 0)) {
      FUN_00015100(param_1,0,"%s: %s",local_28,uStack_24);
      FUN_00023fb4(&local_28);
    }
  }
  uVar1 = FUN_00018474(param_2);
  iVar2 = FUN_0001d594(*(undefined4 *)(param_1 + 0x40),uVar1);
  if (iVar2 != 0) {
    FUN_0002eeb4(uVar1);
    piVar3 = (int *)FUN_00018418(param_2);
    piVar4 = (int *)FUN_00018414(param_2);
    local_2c = 0;
    iVar2 = FUN_0002fb48(piVar3);
    do {
      if (iVar2 == 0) break;
      iVar5 = FUN_0002f9f0(&local_2c,*(undefined4 *)(iVar2 + 8));
      if (iVar5 == 0) goto LAB_0001524c;
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != *piVar3);
    iVar2 = FUN_0002fb48(piVar4);
    do {
      if (iVar2 == 0) break;
      iVar5 = FUN_0002f9f0(&local_2c,*(undefined4 *)(iVar2 + 8));
      if (iVar5 == 0) goto LAB_0001524c;
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != *piVar4);
    FUN_0001a630(param_1,&local_2c);
    FUN_0002fb1c(&local_2c);
    return 1;
  }
LAB_00015254:
  FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
  return 0;
LAB_0001524c:
  FUN_0002fb1c(&local_2c);
  goto LAB_00015254;
}
