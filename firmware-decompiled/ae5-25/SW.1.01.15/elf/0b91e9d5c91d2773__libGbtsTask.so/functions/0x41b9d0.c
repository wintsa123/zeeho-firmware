// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041b9d0
// 地址：0x41b9d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041b9d0(void)

{
  int iVar1;
  int extraout_r1;
  undefined4 in_r3;

  if (DAT_09f00015 != '\0') {
    if (DAT_0a10000c == '\x04') {
      (*_DAT_041c0001)(0x84dc0000,0,_DAT_041c0001,in_r3,in_r3);
      return;
    }
    _DAT_09f0001b = _DAT_09f0001b + 1;
    *(short *)(&DAT_35c00005 + (uint)DAT_09f00016 * 2) =
         *(short *)(&DAT_35c00005 + (uint)DAT_09f00016 * 2) + 1;
    _DAT_8fac0005 = _DAT_8fac0005 + 1;
    if (0x63f < _DAT_8fac0005) {
      FUN_0041b372();
    }
    iVar1 = _DAT_09f00001;
    if ((_DAT_09f00019 <= _DAT_09f0001b) && (DAT_0a10000c == '\x01')) {
      if (_DAT_09f00001 != 0) {
        thunk_EXT_FUN_b403100a(*(undefined1 *)(_DAT_09f00001 + 0x14),0x4c);
        (**(code **)(extraout_r1 * 4 + 0x9940001))(iVar1);
        *(undefined1 *)(_DAT_09f00001 + 0x16) = *(undefined1 *)(_DAT_09f00001 + 0x14);
        *(undefined1 *)(_DAT_09f00001 + 0x14) = 0;
        *(undefined1 *)(_DAT_09f00001 + 0x12) = 0;
        *(undefined1 *)(_DAT_09f00001 + 0x13) = 0;
        *(undefined2 *)(_DAT_09f00001 + 0x10) = 0;
        _DAT_09f00001 = 0;
      }
      (*_DAT_041c0001)(0x84dc0000,3);
    }
  }
  return;
}
