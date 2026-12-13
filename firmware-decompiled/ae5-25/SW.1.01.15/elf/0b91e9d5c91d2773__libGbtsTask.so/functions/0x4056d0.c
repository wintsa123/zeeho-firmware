// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004056d0
// 地址：0x4056d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004056d0(int param_1)

{
  thunk_EXT_FUN_b4031000();
  _DAT_0f0f4038 = _DAT_0f0f4038 & 0xff | (_DAT_73700009 >> 8 & 0xf) << 8;
  if (_DAT_73700005 != 0) {
    _DAT_0134c024 = _DAT_73700005;
  }
  if (_DAT_73700009 != 0) {
    _DAT_0134c028 = _DAT_73700009;
  }
  if (param_1 == 1) {
    if (DAT_1bbc0001 == '\0') {
      (*_DAT_a5830001)();
    }
  }
  else if (param_1 == 2) {
    if (DAT_0c00000b == -0x80) {
      _DAT_0c000001 = 9;
    }
    else {
      _DAT_0c000001 = 10;
    }
  }
  if (_DAT_74804028 != (uint *)0x0) {
    (*_DAT_c6e00001)(*_DAT_74804028 & 0xff,_DAT_74804028 + 1,0x1b904020);
  }
  return;
}
