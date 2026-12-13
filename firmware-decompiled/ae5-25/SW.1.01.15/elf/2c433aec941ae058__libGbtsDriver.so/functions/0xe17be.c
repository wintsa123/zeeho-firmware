// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e17be
// 地址：0xe17be
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000e17be(undefined4 *param_1)

{
  undefined4 uVar1;
  ushort uVar2;

  if (_DAT_00002974 == param_1) {
    if ((DAT_00002960 != '\x01') && (DAT_00002960 != '\x02')) {
      uVar1 = thunk_EXT_FUN_100859fa();
      return uVar1;
    }
    _DAT_00002978 = 0;
    DAT_00002961 = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0x43;
    if (DAT_00002964 == '\x01') {
      uVar2 = 0x8019;
    }
    else {
      uVar2 = _DAT_000013b8 + 1U | 0x8000;
    }
    *(ushort *)((int)param_1 + 10) = uVar2;
    *(undefined2 *)(param_1 + 2) = 4;
    *param_1 = _DAT_00002ad0;
    (*(code *)0x625f6567)(param_1,0x2a9c);
  }
  else {
    (*(code *)0x69727766)();
  }
  return 0;
}
