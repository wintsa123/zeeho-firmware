// 功能：功能未能确认；函数体调用了 FUN_08011b0c、FUN_08011b38。
// 名称：FUN_0803d0b4
// 地址：0x803d0b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803d0b4(void)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;

  FUN_08011b0c(0x40020000,0);
  local_2c = 0x4001244c;
  local_14 = 0;
  local_24 = 0x20009b20;
  local_13 = 1;
  local_28 = 0x100;
  local_20 = 0x400;
  local_12 = 0;
  local_1c = 9;
  local_18 = 0x2000;
  FUN_08011b38(0x40020000,0,&local_2c);
  FUN_08011ba0(0x40020000,0);
  FUN_08011bd6(0x40020000,0);
  return;
}
