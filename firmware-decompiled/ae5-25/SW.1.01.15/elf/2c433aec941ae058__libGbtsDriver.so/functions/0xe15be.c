// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e15be
// 地址：0xe15be
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000e15be(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *extraout_r1;
  uint uVar4;
  ushort unaff_r7;
  uint local_20;
  short local_1c;

  uVar4 = 4;
  uVar2 = *_DAT_00002974;
  if (param_1 == (undefined4 *)0x0) {
    (*(code *)0)(0,0x212);
    thunk_EXT_FUN_10097b0c();
    pcVar3 = extraout_r1;
  }
  else {
    unaff_r7 = *(ushort *)((int)param_1 + 10);
    pcVar3 = (code *)0x69727766;
    if (_DAT_00002974 != param_1) {
      (*(code *)0x69727766)();
      return 0;
    }
  }
  (*pcVar3)();
  _DAT_00002974 = (undefined4 *)0x0;
  _DAT_00002978 = 0;
  _DAT_00002668 = 0;
  if (DAT_000006ea != '\0') {
    if ((DAT_00002964 == '\0') || ((DAT_00002960 != '\x01' && (DAT_00002960 != '\x02')))) {
      DAT_000029b5 = 0;
    }
    else {
      DAT_000029b5 = DAT_000029b5 + 1;
      if (4 < DAT_000029b5) {
        if (DAT_00005300 == '\x01') {
          if (DAT_00002960 == '\x01') {
            _DAT_00002668 = 0;
            DAT_00002689 = 0x10;
            DAT_00002961 = 1;
            _DAT_00002974 = (undefined4 *)0x0;
            _DAT_00002978 = 0;
            return 1;
          }
        }
        else if ((DAT_00005300 == '\x02') && (DAT_00002960 == '\x02')) {
          DAT_00002961 = 1;
          DAT_00002689 = 0x10;
          return 1;
        }
      }
    }
  }
  if (DAT_00002960 == '\0') {
    _DAT_0000266c = 0x11f20;
    (*(code *)0x5f647750)();
    return 0;
  }
  if (DAT_00002960 == '\x01') {
    _DAT_0000266c = 0x12578;
    _DAT_00002668 = *(undefined4 *)(_DAT_0000297c + 0x10);
  }
  else if (DAT_00002960 == '\x02') {
    _DAT_0000266c = 0x12594;
    _DAT_00002668 = *(undefined4 *)(_DAT_0000297c + 0x10);
    if (DAT_00002964 == '\x01') {
      local_20 = _DAT_00000a88;
      local_1c = 0;
      piVar1 = (int *)(*(code *)0x72647561)(_DAT_00002670,&local_20,unaff_r7 & 0xff,1);
      if (piVar1 != (int *)0x0) {
        if (local_1c != 0) {
          local_20 = local_20 + 1 & 0xfffffff;
        }
        uVar4 = *piVar1 - local_20 & 0xfffffff;
        if (uVar4 < 4) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar4 - 3;
          if (4 < uVar4) {
            uVar4 = 4;
          }
        }
      }
      _DAT_00002968 = _DAT_00000a88 + uVar4 & 0xfffffff;
      if (uVar4 == 0) {
        _DAT_0000266c = 0x11f20;
        (*(code *)0x5f647750)();
        (*(code *)0x74696e)();
        (*(code *)0x5f647750)();
        return 0;
      }
    }
  }
  else if (DAT_00002960 == '\x03') {
    _DAT_0000266c = 0x11f20;
  }
  DAT_00002689 = 10;
  (*(code *)0x19c)(0x2b);
  if (DAT_00002960 == '\x01') {
    (*(code *)0x18f8)(0,1,3,uVar2);
  }
  else if (DAT_00002960 == '\x02') {
    (*(code *)0x18f8)(0,0,3,uVar2);
  }
  return 1;
}
