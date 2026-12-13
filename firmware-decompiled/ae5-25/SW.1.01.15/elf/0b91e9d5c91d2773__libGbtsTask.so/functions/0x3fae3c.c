// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fae3c
// 地址：0x3fae3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fae3c(int param_1)

{
  thunk_EXT_FUN_b4031008();
  if (param_1 == 4) {
    _DAT_41fd0001 = (undefined1 *)0x42191008;
    _DAT_41fd0005 = 0x421d0002;
    _DAT_41fd0009 = 0x42210002;
    _DAT_41fd000d = 0x42250002;
    _DAT_41fd0011 = 0x42290002;
    _DAT_41fd0015 = 0x422f0002;
    _DAT_41fd0019 = 0x423b0002;
    _DAT_41fd001d = 0x42490002;
  }
  else {
    if (param_1 == 10) {
      _DAT_41fd0001 = (undefined1 *)0x425d0002;
      _DAT_41fd0005 = 0x42610002;
      _DAT_41fd0009 = 0x42650002;
      _DAT_41fd000d = 0x42690002;
      _DAT_41fd0011 = 0x426f0002;
      _DAT_41fd0015 = 0x42730002;
      _DAT_41fd0019 = 0x42810002;
      _DAT_41fd001d = 0x429f0002;
      DAT_7ecc000b = DAT_7ecc000b | 2;
      DAT_7ecc0009 = 1;
      DAT_7ecc000a = 5;
      _DAT_7ecc0005 = _DAT_7ecc0041;
      return;
    }
    if (param_1 != 0xb) {
      return;
    }
    _DAT_41fd0001 = &DAT_41fd0001;
    _DAT_41fd0005 = 0x6cab0002;
    _DAT_41fd0009 = 0x42151008;
    _DAT_41fd000d = 0x6ca30002;
    _DAT_41fd0011 = 0x42011008;
    _DAT_41fd0015 = 0x6c990002;
    _DAT_41fd0019 = 0x42071008;
    _DAT_41fd001d = 0x6c890002;
  }
  return;
}
