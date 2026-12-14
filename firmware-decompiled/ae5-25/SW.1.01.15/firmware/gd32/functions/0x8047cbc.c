// 功能：清除等待状态，按第二个参数选择是否复位各路输出。
// 名称：FUN_08047cbc
// 地址：0x8047cbc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08047cbc(undefined4 param_1,int param_2,int param_3)

{
  DAT_2000e56e = 0;
  DAT_2000e626 = 0;
  if (param_2 == 0) {
    FUN_0804717c(0,0);
    FUN_0804717c(1,0);
    FUN_0804717c(2,0);
    FUN_0804717c(3,0);
  }
  FUN_0803bfb4(6,0);
  FUN_0803b758(1,0);
  FUN_0803b758(0,0);
  FUN_0803bfb4(7,0);
  FUN_0803bfb4(8,0);
  if (param_3 == 0) {
    DAT_2000e632 = 0;
    DAT_2000e631 = 8;
    FUN_0803bfb4(0xd,0);
    FUN_0801c56c(0);
    FUN_0801c590(0);
  }
  FUN_08030bf0(0x2c,0xff);
  return;
}
