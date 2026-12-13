// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0011929a
// 地址：0x11929a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0011929a(int param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined *local_18;

  local_18 = &DAT_00111206;
  if (LAB_0001ad5e == '\n') {
    local_28 = 5;
    local_27 = 2;
    local_26 = (undefined1)DAT_000572e6;
    local_25 = DAT_000572e6._1_1_;
    local_24 = 6;
    local_23 = 1;
    local_22 = (*(code *)0x6400656d)(*(undefined4 *)(param_1 + 0xd0));
    local_21 = 7;
    local_20 = 1;
    local_1e = 8;
    local_1d = 1;
    local_1f = param_2;
    local_1c = FUN_000ec52e();
    FUN_000efc8e(param_3,&local_28,4);
  }
  else {
    FUN_000efc8e(param_3,0);
  }
  if (local_18 != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  return;
}
