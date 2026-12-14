// 功能：QCA6125 补丁 0x52b96，依据 +0x300 和 +0x2b5 选择两组通道上下文，再根据共享状态决定是否提交 0x4000000 通知。
// 名称：FUN_00118216
// 地址：0x118216
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x52b96 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00118216(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iStack_48;
  int iStack_44;

  iVar4 = _DAT_00052f84;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x300) << 0x1e < 0)) {
    if (*(char *)(param_1 + 0x2b5) == '\0') {
      iVar6 = _DAT_00052f8c;
      iVar7 = _DAT_00052f88;
    }
    else {
      iVar6 = _DAT_00052f80;
      iVar7 = _DAT_00052f7c;
    }
    if (((*(byte *)(param_1 + 0x2b6) & 1) == 0) ||
       (-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e))) {
      iVar7 = *(int *)(param_1 + 0x20);
      iStack_44 = *(int *)((*(ushort *)(_DAT_00052f84 + 0x1e) + 3 & 0xfffffffc) + iVar7 + 8);
    }
    else {
      iStack_44 = *(int *)(iVar7 + 0x44);
      if (iStack_44 == 0) {
        return;
      }
      iVar7 = 0;
    }
    uVar2 = (*(code *)*_DAT_00052f90)(*(undefined4 *)(param_1 + 0x164));
    *(undefined4 *)(param_1 + 0x208) = uVar2;
    *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_00052f94 + 0x1c) = uVar2;
    iVar3 = (*(code *)*_DAT_00052f98)();
    iStack_48 = 0;
    if (((*(byte *)(param_1 + 0x2b6) & 1) == 0) ||
       (-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e))) {
      if (iVar7 != 0) {
        iStack_48 = *(int *)((*(ushort *)(iVar4 + 0x1e) + 3 & 0xfffffffc) + iVar7);
      }
    }
    else {
      iStack_48 = (*(code *)*_DAT_00052f9c)(param_1);
    }
    uVar9 = iVar3 - iStack_48 & 0xfffffff;
    if (((*(byte *)(param_1 + 0x2b6) & 1) != 0) &&
       ((int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) < 0)) {
      *(uint *)(_DAT_00052fa0 + 0x10) = *(int *)(_DAT_00052fa0 + 0x10) + uVar9;
    }
    iVar4 = FUN_000e6756();
    if (iVar4 == 1) {
      if (((*(uint *)(_DAT_00052fa8 + 8) < uVar9) ||
          (*(uint *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_00052f94 + 4) < uVar9)) &&
         ((*(code *)*_DAT_00052fa4)(iVar7,param_1), *(uint *)(_DAT_00052fa8 + 8) < uVar9)) {
        *(uint *)(_DAT_00052fa8 + 8) = uVar9;
      }
    }
    else if (((((*(byte *)(param_1 + 0x2b6) & 1) != 0) &&
              ((int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) < 0)) && (*(int *)(iVar6 + 0xc) != 0)
             ) || ((uVar5 = *(uint *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_00052f94 + 4),
                   uVar5 < (*(int *)(param_1 + 0x208) - iStack_44 & 0xfffffffU) || (uVar5 < uVar9)))
            ) {
      (*(code *)*_DAT_00052fa4)(iVar7,param_1);
    }
    iVar7 = (*(code *)*_DAT_00052f98)();
    iVar4 = _DAT_00052f74;
    iVar6 = (uint)*(byte *)(param_1 + 0x2b5) * 0x10 + _DAT_00052f74;
    if (0x8000000 < (*(int *)(iVar6 + 8) - iVar7 & 0xfffffffU)) {
      if (*(ushort *)(_DAT_00052f78 + 6) <= *(ushort *)(iVar6 + 4)) {
        FUN_00118030(param_1);
      }
      puVar8 = (undefined4 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x10 + iVar4);
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      iVar4 = (*(code *)*_DAT_00052f98)();
      iVar7 = func_0x00055404((uint)*(ushort *)(_DAT_00052f78 + 4) << 5,10);
      puVar8[2] = iVar4 + iVar7 & 0xfffffff;
    }
    puVar8 = _DAT_00052fac;
    *_DAT_00052fac = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar8[3] = 0;
    puVar8[4] = 0;
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = 0;
    puVar8[8] = 0;
    puVar8[9] = 0;
    puVar8[10] = 0;
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x308) << 0x1e)) ||
       ((int)((uint)*(byte *)(param_1 + 0x308) << 0x1d) < 0)) {
      FUN_00117dbc(param_1);
      piVar1 = _DAT_00052fb0;
      iVar4 = FUN_00117b76(param_1,_DAT_00052fb0[1]);
      puVar8 = _DAT_00052f98;
      piVar1[1] = iVar4;
      iVar4 = (*(code *)*puVar8)();
      if ((0x8000000 < (*piVar1 - iVar4 & 0xfffffffU)) &&
         ((*(char *)(_DAT_00052fa0 + 2) != '\b' && (*(char *)(_DAT_00052fa0 + 2) != '\x04')))) {
        FUN_00117cd8(param_1);
      }
      iVar4 = (*(code *)*puVar8)();
      if (((0x8000000 < (*(int *)(_DAT_00052fa0 + 4) - iVar4 & 0xfffffffU)) &&
          (*(char *)(_DAT_00052fa0 + 2) != '\b')) && (*(char *)(_DAT_00052fa0 + 2) != '\x04')) {
        (*(code *)*_DAT_00052fb8)(*_DAT_00052fb4,0x4000000);
      }
    }
  }
  return;
}
