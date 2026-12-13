// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f91f8
// 地址：0xf91f8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

ushort FUN_000f91f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   int param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_30;
  undefined *local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  local_24 = param_1;
  local_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  thunk_EXT_FUN_100b8546(&DAT_00057fc8,0x20);
  local_2c = &DAT_00057fd8;
  (*(code *)0x1188)(&DAT_00057fd8,param_4,param_3);
  local_38 = (uint)local_38._2_2_ << 0x10;
  local_34 = CONCAT22(local_34._2_2_,(short)param_6);
  if (param_5 != 0) {
    DAT_00057fc8 = 9;
    (*(code *)0x1188)(&DAT_00057fc9,0xd,local_2c);
    local_38._0_2_ = CONCAT11((undefined1)local_34,local_34._1_1_);
    (*(code *)0x1188)(&DAT_00057fd6,2,&local_38);
    (*(code *)0x654c6675)(&DAT_00057fc8,&DAT_00057fc8,param_5);
  }
  uVar1 = local_24;
  if (DAT_00057fe6 < param_6) {
    local_38 = 0x14;
    local_30 = &DAT_00057fc8;
    local_34 = param_5;
    DAT_00057fe6 = FUN_000f8dec(local_24,local_20,param_6);
  }
  if (param_6 <= DAT_00057fe6) {
    FUN_000f9088(uVar1,local_2c,param_5);
  }
  return DAT_00057fe6;
}
