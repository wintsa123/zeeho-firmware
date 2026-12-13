// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00406ffc
// 地址：0x406ffc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406ffc(undefined4 param_1,int param_2)

{
  ushort uVar1;
  byte bVar2;

  if ((int)((uint)DAT_ff6f0001 << 0x1c) < 0) {
    thunk_EXT_FUN_b4031008(param_1);
    _DAT_cb380005 = _DAT_cb380005 * 2;
    if (param_2 == 0) {
      _DAT_cb38000d = _DAT_cb38000d + 1;
      bVar2 = 0;
      uVar1 = _DAT_cb380005;
      if (_DAT_cb380005 != 0) {
        do {
          bVar2 = bVar2 + 1;
          uVar1 = uVar1 & uVar1 - 1;
        } while (uVar1 != 0);
        if (3 < bVar2) {
          thunk_EXT_FUN_b403100a(param_1,0xf0);
        }
      }
      _DAT_cb380009 = 0;
      return;
    }
    _DAT_cb380005 = _DAT_cb380005 | 1;
    if (_DAT_cb38000d < 6) {
      thunk_EXT_FUN_b403100a(param_1,0xf0);
    }
    _DAT_cb38000d = 0;
  }
  return;
}
