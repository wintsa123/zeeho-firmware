// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041e5e0
// 地址：0x41e5e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041e5e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *local_20;
  int local_1c;

  iVar1 = _DAT_01880002;
  local_1c = _DAT_01880002;
  if ((int)((uint)DAT_0f3c0015 << 0x1e) < 0) {
    _DAT_0f3c0000 = 0;
    if (*(char *)(param_1 + 0x14) == 'K') {
      _DAT_49fe0005 = 0;
    }
    (*_DAT_32d00000)(param_1);
    uVar2 = 0;
  }
  else {
    if ((~DAT_07c80011 & 0x82) == 0) {
      _DAT_0f3c0060 = _DAT_07a80060;
      _DAT_0f3c0064 = _DAT_07a80064;
      _DAT_0f3c0068 = _DAT_07a80068;
      _DAT_0f3c006c = _DAT_07a8006c;
      _DAT_0f3c0070 = _DAT_07a80070;
    }
    else {
      _DAT_0f3c0034 = _DAT_07a80034;
      _DAT_0f3c0038 = _DAT_07a80038;
      _DAT_0f3c003c = _DAT_07a8003c;
      _DAT_0f3c0040 = _DAT_07a80040;
      _DAT_0f3c0044 = _DAT_07a80044;
    }
    DAT_05000014 = *(undefined1 *)(param_1 + 4);
    DAT_05000015 = *(byte *)(param_1 + 5);
    _DAT_78e00005 = CONCAT31(DAT_78e00005_1,*(undefined1 *)(DAT_05000015 + 0x711e0000));
    _DAT_84f00018 = _DAT_78e00005 + -0x7b100000;
    FUN_00426cd6(param_1 + 8,&DAT_04e00005,0x85080005);
    if (*(char *)(param_1 + 0x14) == 'K') {
      _DAT_04e00005 = _DAT_8d540075;
    }
    else {
      _DAT_04e00005 = _DAT_05000074;
      _DAT_0f3c0074 = _DAT_05000074;
    }
    _DAT_04e00035 = &DAT_317c0000;
    DAT_05000008 = 0;
    if (*(char *)(param_1 + 0x14) == 'H') {
      DAT_05000017 = 1;
      _DAT_04e00011 = &DAT_31b40005;
    }
    else if (*(char *)(param_1 + 0x14) == 'K') {
      DAT_05000017 = 8;
      _DAT_04e00011 = &DAT_19800005;
    }
    else {
      _DAT_04e00011 = &DAT_317c0000;
      DAT_05000017 = 0;
    }
    local_20 = &DAT_13040000;
    (*_DAT_056c0001)(0x30);
    if (DAT_056c0001 == '\x01') {
      (*_DAT_01100001)(2,&local_20);
    }
    _DAT_01100001 = (code *)0x0;
    DAT_05000009 = 7;
    _DAT_0f3c0000 = 0;
    if (*(char *)(param_1 + 0x14) == 'K') {
      _DAT_31b40005 = 0;
    }
    (*_DAT_07c80001)(param_1);
    uVar2 = 1;
  }
  if (local_1c != iVar1) {
    thunk_EXT_FUN_b4031000();
  }
  return uVar2;
}
