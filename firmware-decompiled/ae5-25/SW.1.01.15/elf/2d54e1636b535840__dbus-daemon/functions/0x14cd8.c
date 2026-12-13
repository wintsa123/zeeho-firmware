// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_00014cd8
// 地址：0x14cd8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00014cd8(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_38 [4];
  int local_34;

  iVar1 = FUN_0003096c(auStack_38);
  if (iVar1 == 0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return 0;
  }
  FUN_00018460(param_2,param_1 + 0x4c);
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_0001c974();
  }
  uVar2 = FUN_00018454(param_2);
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  iVar1 = 0;
  if ((*(int *)(param_1 + 0x38) != 0) &&
     (iVar1 = FUN_0001925c(*(int *)(param_1 + 0x38),param_4), iVar1 == 0)) {
LAB_00014e42:
    FUN_000309b0(auStack_38);
    return iVar1;
  }
  for (piVar3 = (int *)FUN_0002fb4c(param_1 + 0x34); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3)
  {
    iVar5 = FUN_0002ba50(piVar3[2]);
    if (iVar5 == 0) goto LAB_00014d72;
    if (((0 < local_34) && (iVar4 = FUN_00030b60(auStack_38,&DAT_0003eed4), iVar4 == 0)) ||
       (iVar4 = FUN_00030b60(auStack_38,iVar5), iVar4 == 0)) {
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      FUN_000309b0(auStack_38);
      FUN_000305a8(iVar5);
      return iVar1;
    }
    FUN_000305a8(iVar5);
    if ((int *)*(int *)(param_1 + 0x34) == piVar3) break;
  }
  if (param_3 != 0) {
    FUN_000305a8(*(undefined4 *)(param_1 + 0x20));
  }
  iVar5 = FUN_00030acc(auStack_38,param_1 + 0x20);
  if (iVar5 != 0) {
    uVar2 = FUN_00018414(param_2);
    iVar5 = FUN_00018450(param_2);
    iVar4 = FUN_0002f548();
    if (iVar4 != 0 || iVar5 == 0) {
      FUN_000305a8(*(undefined4 *)(param_1 + 0x1c));
      *(int *)(param_1 + 0x1c) = iVar4;
      if (*(int *)(param_1 + 0x3c) == 0) {
        iVar5 = FUN_00013ef4(param_1,auStack_38,uVar2,param_4);
        *(int *)(param_1 + 0x3c) = iVar5;
      }
      else {
        iVar5 = FUN_00013dbc();
        if (iVar5 == 0) goto LAB_00014e42;
        iVar5 = *(int *)(param_1 + 0x3c);
      }
      if (iVar5 != 0) {
        FUN_000309b0(auStack_38);
        return 1;
      }
      goto LAB_00014e42;
    }
  }
LAB_00014d72:
  FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
  FUN_000309b0(auStack_38);
  return iVar1;
}
