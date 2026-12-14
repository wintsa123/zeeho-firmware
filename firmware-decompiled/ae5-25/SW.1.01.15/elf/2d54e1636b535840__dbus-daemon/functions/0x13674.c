// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00023f68、FUN_0003096c、FUN_0002410c、FUN_00030b60、FUN_00031e84，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_0001371a，根据条件分支处理。
// 名称：FUN_00013674
// 地址：0x13674
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_00013674(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_70;
  int local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60 [4];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [24];
  int local_28;

  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  FUN_00023f68(auStack_50);
  iVar1 = FUN_0003096c(local_60);
  if (iVar1 == 0) {
    FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return 0;
  }
  iVar1 = FUN_00030b60(local_60,*(undefined4 *)(param_2 + 4));
  if ((iVar1 == 0) || (iVar1 = FUN_00031e84(local_60,param_3), iVar1 == 0)) {
    iVar1 = 0;
    FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    goto LAB_0001371a;
  }
  iVar1 = FUN_0003677c(local_60,auStack_40,0);
  if (iVar1 == 0) {
    FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed","Can\'t stat the service file\n");
    iVar1 = 0;
    goto LAB_0001371a;
  }
  iVar1 = FUN_0001a320(param_4,"D-BUS Service",&DAT_0003ea54,&local_70,param_5);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_0001a320(param_4,"D-BUS Service",&DAT_0003ea6c,&local_68,param_5), iVar1 == 0)) {
    iVar1 = 0;
    goto LAB_0001371a;
  }
  FUN_00036b88(local_68);
  iVar1 = FUN_0002f548();
  FUN_000305a8(local_68);
  local_68 = 0;
  iVar2 = FUN_0001a320(param_4,"D-BUS Service",&DAT_0003ea74,&local_6c,auStack_50);
  if (iVar2 == 0) {
    iVar2 = FUN_00024020(auStack_50,"org.freedesktop.DBus.Error.NoMemory");
    if (iVar2 == 0) {
      FUN_00023fb4(auStack_50);
      FUN_000305a8(local_6c);
      local_6c = 0;
      goto LAB_000137ce;
    }
LAB_00013892:
    FUN_000241a4(auStack_50,param_5);
    goto LAB_0001371a;
  }
LAB_000137ce:
  iVar2 = FUN_0001a320(param_4,"D-BUS Service","SystemdService",&local_64,auStack_50);
  if (iVar2 == 0) {
    iVar2 = FUN_00024020(auStack_50,"org.freedesktop.DBus.Error.NoMemory");
    if (iVar2 != 0) goto LAB_00013892;
    FUN_00023fb4();
    FUN_000305a8(local_64);
    local_64 = 0;
  }
  piVar3 = (int *)FUN_0002f01c(*(undefined4 *)(param_2 + 8),*param_3);
  if (piVar3 == (int *)0x0) {
    iVar2 = FUN_0002f01c(*param_1,local_70);
    if (iVar2 != 0) {
      FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",
                   "Service %s already exists in activation entry list\n",local_70);
LAB_0001371a:
      FUN_000305a8(local_70);
      FUN_000305a8(iVar1);
      FUN_000305a8(local_6c);
      FUN_000305a8(local_64);
      FUN_000309b0(local_60);
      return 0;
    }
    piVar3 = (int *)FUN_0003059c(0x20);
    if (piVar3 == (int *)0x0) {
      FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      goto LAB_0001371a;
    }
    piVar3[2] = iVar1;
    piVar3[6] = param_2;
    piVar3[3] = local_6c;
    uVar4 = *param_3;
    piVar3[1] = local_70;
    piVar3[4] = local_64;
    *piVar3 = 1;
    local_70 = iVar2;
    local_6c = iVar2;
    local_64 = iVar2;
    iVar1 = FUN_0002f548(uVar4);
    piVar3[7] = iVar1;
    if (iVar1 == 0) {
      FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      uVar4 = 0;
      iVar1 = 0;
      goto LAB_0001385a;
    }
    uVar4 = *param_1;
    *piVar3 = *piVar3 + 1;
    iVar1 = FUN_0002f3e8(uVar4,piVar3[1],piVar3);
    if (iVar1 == 0) {
      FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      uVar4 = 0;
      iVar1 = 0;
      goto LAB_0001385a;
    }
    uVar4 = *(undefined4 *)(param_2 + 8);
    *piVar3 = *piVar3 + 1;
    iVar1 = FUN_0002f3e8(uVar4,piVar3[7],piVar3);
    if (iVar1 == 0) {
      FUN_0002f064(*param_1,piVar3[1]);
      FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      uVar4 = 0;
      iVar1 = 0;
      goto LAB_0001385a;
    }
  }
  else {
    *piVar3 = *piVar3 + 1;
    FUN_0002f064(*param_1,piVar3[1]);
    iVar2 = FUN_0002f01c(*param_1,local_70);
    if (iVar2 != 0) {
      uVar4 = 0;
      FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed",
                   "The new service name \"%s\" of service file \"%s\" is already in cache, ignoring\n"
                   ,local_70,local_60[0]);
      goto LAB_0001385a;
    }
    FUN_000305a8(piVar3[1]);
    piVar3[1] = local_70;
    local_70 = iVar2;
    FUN_000305a8(piVar3[2]);
    piVar3[2] = iVar1;
    FUN_000305a8(piVar3[3]);
    piVar3[3] = local_6c;
    local_6c = iVar2;
    FUN_000305a8(piVar3[4]);
    piVar3[4] = local_64;
    uVar4 = *param_1;
    *piVar3 = *piVar3 + 1;
    local_64 = iVar2;
    iVar1 = FUN_0002f3e8(uVar4,piVar3[1],piVar3);
    if (iVar1 == 0) {
      FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      FUN_0002f064(*(undefined4 *)(piVar3[6] + 8),piVar3[7]);
      uVar4 = 0;
      iVar1 = 0;
      goto LAB_0001385a;
    }
  }
  uVar4 = 1;
  iVar1 = 0;
  piVar3[5] = local_28;
LAB_0001385a:
  FUN_000305a8(local_70);
  FUN_000305a8(iVar1);
  FUN_000305a8(local_6c);
  FUN_000305a8(local_64);
  FUN_000309b0(local_60);
  iVar1 = *piVar3;
  *piVar3 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_0001360c(piVar3);
    return uVar4;
  }
  return uVar4;
}
