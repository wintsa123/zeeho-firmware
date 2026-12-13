// 功能：功能未能确认；函数体调用了 FUN_0803d910、FUN_0803d8c8。
// 名称：FUN_0803e154
// 地址：0x803e154
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803e154(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = _DAT_2000e498;
  iVar2 = FUN_0803d910(_DAT_2000e39c + 4);
  if (iVar2 == 0) {
    _DAT_2000e41c = _DAT_2000e41c & ~(1 << (*(uint *)(_DAT_2000e39c + 0x2c) & 0xff));
  }
  if ((param_1 == -1) && (param_2 != 0)) {
    FUN_0803d8c8(0x2000e470,_DAT_2000e39c + 4);
  }
  else {
    uVar3 = param_1 + uVar1;
    *(uint *)(_DAT_2000e39c + 4) = uVar3;
    if (uVar3 < uVar1) {
      FUN_0803d8de(_DAT_2000e3a4,_DAT_2000e39c + 4);
    }
    else {
      FUN_0803d8de(_DAT_2000e3a0,_DAT_2000e39c + 4);
      if (uVar3 < _DAT_2000e44c) {
        _DAT_2000e44c = uVar3;
      }
    }
  }
  return;
}
