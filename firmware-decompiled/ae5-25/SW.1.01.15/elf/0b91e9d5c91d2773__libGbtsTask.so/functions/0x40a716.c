// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040a716
// 地址：0x40a716
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_0040a716(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   int param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  local_24 = param_1;
  local_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  thunk_EXT_FUN_b403100a(0x7fd80005,0x20);
  local_2c = &DAT_10e00005;
  (*_DAT_10e00005)(&DAT_10e00005,param_4,param_3);
  local_38 = (uint)local_38._2_2_ << 0x10;
  local_34 = CONCAT22(local_34._2_2_,(short)param_6);
  if (param_5 != 0) {
    DAT_7fc8bdf0 = 9;
    (*_DAT_10e00005)(0x7fc8bdf1,0xd,local_2c);
    local_38._0_2_ = CONCAT11((undefined1)local_34,local_34._1_1_);
    (*_DAT_10e00005)(0x7fc8bdfe,2,&local_38);
    (*_DAT_42a00001)(&DAT_7fc8bdf0,&DAT_7fc8bdf0,param_5);
  }
  uVar1 = local_24;
  if (_DAT_7fc8be0e < param_6) {
    local_38 = 0x14;
    local_30 = &DAT_7fc8bdf0;
    local_34 = param_5;
    _DAT_7fc8be0e = FUN_0040a30a(local_24,local_20,param_6);
  }
  if (param_6 <= _DAT_7fc8be0e) {
    FUN_0040a5a6(uVar1,local_2c,param_5);
  }
  return _DAT_7fc8be0e;
}
