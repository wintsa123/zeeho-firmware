// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00118216
// 地址：0x118216
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00118216(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int local_48;
  int local_44;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x300) << 0x1e < 0)) {
    if (*(char *)(param_1 + 0x2b5) == '\0') {
      puVar5 = (undefined4 *)0x1b530;
      puVar1 = (undefined4 *)&LAB_0001ad30;
    }
    else {
      puVar5 = &DAT_00057a70;
      puVar1 = &DAT_00057a38;
    }
    if (((*(byte *)(param_1 + 0x2b6) & 1) == 0) ||
       (-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e))) {
      iVar6 = *(int *)(param_1 + 0x20);
      local_44 = *(int *)(iVar6 + 0x10);
    }
    else {
      local_44 = puVar5[0x11];
      if (local_44 == 0) {
        return;
      }
      iVar6 = 0;
    }
    uVar2 = (*(code *)&SUB_705f6700)(*(undefined4 *)(param_1 + 0x164));
    *(undefined4 *)(param_1 + 0x208) = uVar2;
    *(undefined4 *)(&DAT_000585f8 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = uVar2;
    iVar3 = (*(code *)0x69666f72)();
    local_48 = 0;
    if (((*(byte *)(param_1 + 0x2b6) & 1) == 0) ||
       (-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e))) {
      if (iVar6 != 0) {
        local_48 = *(int *)(iVar6 + 8);
      }
    }
    else {
      local_48 = (*(code *)0x76697264)(param_1);
    }
    uVar7 = iVar3 - local_48 & 0xfffffff;
    if (((*(byte *)(param_1 + 0x2b6) & 1) != 0) &&
       ((int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) < 0)) {
      DAT_00057c54 = DAT_00057c54 + uVar7;
    }
    iVar3 = FUN_000e6756();
    if (iVar3 == 1) {
      if (((DAT_000579a0 < uVar7) ||
          (*(uint *)(&DAT_000585e0 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) < uVar7)) &&
         ((*(code *)0x5f657461)(iVar6,param_1), DAT_000579a0 < uVar7)) {
        DAT_000579a0 = uVar7;
      }
    }
    else if (((((*(byte *)(param_1 + 0x2b6) & 1) != 0) &&
              ((int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) < 0)) && (puVar1[3] != 0)) ||
            ((*(uint *)(&DAT_000585e0 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) <
              (*(int *)(param_1 + 0x208) - local_44 & 0xfffffffU) ||
             (*(uint *)(&DAT_000585e0 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) < uVar7)))) {
      (*(code *)0x5f657461)(iVar6,param_1);
    }
    iVar6 = (*(code *)0x69666f72)();
    iVar3 = (uint)*(byte *)(param_1 + 0x2b5) * 0x10;
    if (0x8000000 < (*(int *)(&DAT_00058f74 + iVar3) - iVar6 & 0xfffffffU)) {
      if (_DAT_0005780e <= *(ushort *)(&DAT_00058f70 + iVar3)) {
        FUN_00118030(param_1);
      }
      iVar6 = (uint)*(byte *)(param_1 + 0x2b5) * 0x10;
      *(undefined4 *)(&DAT_00058f6c + iVar6) = 0;
      *(undefined4 *)(&DAT_00058f70 + iVar6) = 0;
      *(undefined4 *)(&DAT_00058f74 + iVar6) = 0;
      *(undefined4 *)(&DAT_00058f78 + iVar6) = 0;
      iVar3 = (*(code *)0x69666f72)();
      iVar4 = thunk_EXT_FUN_100b854e((uint)DAT_0005780c << 5,10);
      *(uint *)(&DAT_00058f74 + iVar6) = iVar3 + iVar4 & 0xfffffff;
    }
    DAT_00058538 = 0;
    DAT_0005853c = 0;
    _DAT_00058540 = 0;
    DAT_00058544 = 0;
    DAT_00058548 = 0;
    _DAT_0005854c = 0;
    _DAT_00058550 = 0;
    DAT_00058554 = 0;
    _DAT_00058558 = 0;
    _DAT_0005855c = 0;
    _DAT_00058560 = 0;
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x308) << 0x1e)) ||
       ((int)((uint)*(byte *)(param_1 + 0x308) << 0x1d) < 0)) {
      FUN_00117dbc(param_1);
      DAT_00058fb0 = FUN_00117b76(param_1,DAT_00058fb0);
      iVar6 = (*(code *)0x69666f72)();
      if ((0x8000000 < (DAT_00058fac - iVar6 & 0xfffffffU)) &&
         ((DAT_00057c44._2_1_ != '\b' && (DAT_00057c44._2_1_ != '\x04')))) {
        FUN_00117cd8(param_1);
      }
      iVar6 = (*(code *)0x69666f72)();
      if (((0x8000000 < (DAT_00057c48 - iVar6 & 0xfffffffU)) && (DAT_00057c44._2_1_ != '\b')) &&
         (DAT_00057c44._2_1_ != '\x04')) {
        (*(code *)0x1b82)(0x73,0x4000000);
      }
    }
  }
  return;
}
