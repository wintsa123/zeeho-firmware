// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ff30、FUN_00039874、FUN_00039bec、strcmp、FUN_0002d480，操作全局量 LAB_0002d54e、LAB_0002d59e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d520
// 地址：0x2d520
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_0002d520(int param_1)

{
  byte bVar1;
  int iVar2;
  char *__s2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;

  bVar1 = *(byte *)(param_1 + 0x44);
  if ((bVar1 & 2) != 0) {
    return 1;
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    return bVar1 & 2;
  }
  FUN_0001ff30(*(undefined4 *)(param_1 + 8));
  if (((*(byte *)(param_1 + 0x44) & 0xc) != 0) ||
     (iVar2 = FUN_00039874(*(undefined4 *)(param_1 + 0x10)), iVar2 != 4)) goto LAB_0002d54e;
  bVar1 = *(byte *)(param_1 + 0x44);
  if ((bVar1 & 0x10) == 0) {
    __s2 = (char *)FUN_00039bec(*(undefined4 *)(param_1 + 0x10));
    if ((*(char **)(param_1 + 0x28) != (char *)0x0) &&
       (iVar2 = strcmp(*(char **)(param_1 + 0x28),__s2), iVar2 != 0)) {
      FUN_0002d480(param_1);
      FUN_00020cac(*(undefined4 *)(param_1 + 8));
      return bVar1 & 0x10;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1b) < 0) goto LAB_0002d59e;
LAB_0002d598:
    uVar5 = 1;
  }
  else {
LAB_0002d59e:
    uVar3 = FUN_00039be8(*(undefined4 *)(param_1 + 0x10));
    if ((*(int *)(param_1 + 0x2c) == 0) || (iVar2 = FUN_00023b00(uVar3,1), iVar2 == 0)) {
      if ((*(int *)(param_1 + 0x38) == 0) || (iVar2 = FUN_00023b00(uVar3,3), iVar2 == 0)) {
        uVar3 = FUN_00039be8(*(undefined4 *)(param_1 + 0x10));
        iVar2 = FUN_00023a90();
        if (iVar2 != 0) {
          if (((-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x19)) &&
              (iVar4 = FUN_00023b3c(uVar3), iVar4 != 0)) &&
             (iVar4 = FUN_00023cbc(iVar2,uVar3), iVar4 == 0)) {
            FUN_00023b00(iVar2,3);
            FUN_0002d480(param_1);
            FUN_00023a6c(iVar2);
            uVar5 = 0;
            goto LAB_0002d552;
          }
          FUN_00023b00(iVar2,3);
          FUN_00023a6c(iVar2);
          goto LAB_0002d598;
        }
      }
      else {
        FUN_00039be8(*(undefined4 *)(param_1 + 0x10));
        uVar3 = *(undefined4 *)(param_1 + 8);
        pcVar6 = *(code **)(param_1 + 0x38);
        uVar7 = *(undefined4 *)(param_1 + 0x30);
        FUN_00023b40();
        iVar2 = FUN_0002f548();
        if (iVar2 != 0) goto LAB_0002d620;
      }
    }
    else {
      FUN_00039be8(*(undefined4 *)(param_1 + 0x10));
      uVar3 = *(undefined4 *)(param_1 + 8);
      pcVar6 = *(code **)(param_1 + 0x2c);
      uVar7 = *(undefined4 *)(param_1 + 0x30);
      iVar2 = FUN_00023b3c();
LAB_0002d620:
      FUN_0001f900(uVar3);
      iVar2 = (*pcVar6)(uVar3,iVar2,uVar7);
      FUN_0001f8e8(uVar3);
      if (iVar2 != 0) goto LAB_0002d598;
      FUN_0002d480(param_1);
    }
LAB_0002d54e:
    uVar5 = 0;
  }
LAB_0002d552:
  *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xfd | (byte)(uVar5 << 1);
  FUN_00020cac(*(undefined4 *)(param_1 + 8));
  return uVar5;
}
