// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202d4dc、dbus_set_error、FUN_4202d858、FUN_4202d6d0、FUN_42031944，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_4202e434，根据条件分支处理。
// 名称：FUN_4202e298
// 地址：0x4202e298
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202e298(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char *__new;
  char *local_38 [5];

  iVar1 = FUN_4202d4dc(local_38);
  if (iVar1 == 0) {
    dbus_set_error(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
    return 0;
  }
  iVar1 = FUN_4202d858(param_2,0,local_38);
  if (((iVar1 == 0) || (iVar1 = FUN_4202d6d0(local_38,"."), iVar1 == 0)) ||
     (iVar1 = FUN_42031944(local_38,8), iVar1 == 0)) {
    dbus_set_error(param_4,"org.freedesktop.DBus.Error.NoMemory");
    FUN_4202d520(local_38);
    return 0;
  }
  __new = (char *)*param_2;
  if (param_3 == 0) {
    iVar1 = open(local_38[0],0xc1,0x180);
    if (iVar1 < 0) {
LAB_4202e434:
      piVar3 = __errno_location();
      uVar7 = 0;
      uVar4 = FUN_42031990(*piVar3);
      uVar5 = FUN_4202eac8(*piVar3);
      dbus_set_error(param_4,uVar4,"Could not create %s: %s",local_38[0],uVar5);
      goto LAB_4202e358;
    }
  }
  else {
    iVar1 = open(local_38[0],0xc1,0x1a4);
    if (iVar1 < 0) goto LAB_4202e434;
    iVar8 = fchmod(iVar1,0x1a4);
    if (iVar8 < 0) {
      piVar3 = __errno_location();
      uVar7 = 0;
      uVar4 = FUN_42031990(*piVar3);
      uVar5 = FUN_4202eac8(*piVar3);
      dbus_set_error(param_4,uVar4,"Could not chmod %s: %s",local_38[0],uVar5);
      FUN_4202f2a0(iVar1,0);
      goto LAB_4202e358;
    }
  }
  iVar8 = *(int *)(param_1 + 4);
  if (0 < iVar8) {
    iVar6 = 0;
    do {
      iVar2 = FUN_4202e860(iVar1,param_1,iVar6,iVar8 - iVar6);
      iVar6 = iVar6 + iVar2;
      if (iVar2 < 1) {
        piVar3 = __errno_location();
        uVar4 = FUN_42031990(*piVar3);
        uVar5 = FUN_4202eac8(*piVar3);
        dbus_set_error(param_4,uVar4,"Could not write to %s: %s",local_38[0],uVar5);
        FUN_4202f2a0(iVar1,0);
        goto LAB_4202e350;
      }
    } while (iVar6 < iVar8);
  }
  iVar8 = fsync(iVar1);
  if (iVar8 == 0) {
    iVar8 = FUN_4202f2a0(iVar1,0);
    if (iVar8 == 0) {
      piVar3 = __errno_location();
      uVar4 = FUN_42031990(*piVar3);
      uVar5 = FUN_4202eac8(*piVar3);
      dbus_set_error(param_4,uVar4,"Could not close file %s: %s",local_38[0],uVar5);
      FUN_4202f2a0(iVar1,0);
    }
    else {
      iVar1 = rename(local_38[0],__new);
      if (-1 < iVar1) {
        uVar7 = 1;
        goto LAB_4202e358;
      }
      piVar3 = __errno_location();
      uVar4 = FUN_42031990(*piVar3);
      uVar5 = FUN_4202eac8(*piVar3);
      dbus_set_error(param_4,uVar4,"Could not rename %s to %s: %s",local_38[0],__new,uVar5);
    }
  }
  else {
    piVar3 = __errno_location();
    uVar4 = FUN_42031990(*piVar3);
    uVar5 = FUN_4202eac8(*piVar3);
    dbus_set_error(param_4,uVar4,"Could not synchronize file %s: %s",local_38[0],uVar5);
    FUN_4202f2a0(iVar1,0);
  }
LAB_4202e350:
  uVar7 = 0;
  unlink(local_38[0]);
LAB_4202e358:
  FUN_4202d520(local_38);
  return uVar7;
}
