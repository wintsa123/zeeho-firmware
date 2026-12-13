// 功能：功能未能确认；写入全局状态 0x2000e41c；检查 param_1 == 0。
// 名称：FUN_0803ea0c
// 地址：0x803ea0c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0803ea0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == 0) {
    return 0;
  }
  if (*(uint *)(param_1 + 0x2c) < *(uint *)(_DAT_2000e39c + 0x2c)) {
    if (-1 < *(int *)(param_1 + 0x18)) {
      *(int *)(param_1 + 0x18) = 5 - *(int *)(_DAT_2000e39c + 0x2c);
    }
    if (*(int *)(param_1 + 0x14) == *(uint *)(param_1 + 0x2c) * 0x14 + 0x2000e3a8) {
      iVar2 = FUN_0803d910(param_1 + 4);
      if (iVar2 == 0) {
        _DAT_2000e41c = _DAT_2000e41c & ~(1 << (*(uint *)(param_1 + 0x2c) & 0xff));
      }
      uVar3 = *(uint *)(_DAT_2000e39c + 0x2c);
      *(uint *)(param_1 + 0x2c) = uVar3;
      _DAT_2000e41c = 1 << (uVar3 & 0xff) | _DAT_2000e41c;
      FUN_0803d8c8(uVar3 * 0x14 + 0x2000e3a8,param_1 + 4,&DAT_2000e41c,0x2000e3a8,param_4);
      uVar1 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(_DAT_2000e39c + 0x2c);
      uVar1 = 1;
    }
  }
  else if (*(uint *)(param_1 + 0x48) < *(uint *)(_DAT_2000e39c + 0x2c)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
