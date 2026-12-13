// 功能：功能未能确认；涉及临界区内的共享状态处理，写入全局状态 0x2000e4a0、0x2000e4a4；可见进入临界区、退出临界区。
// 名称：FUN_0803ec7c
// 地址：0x803ec7c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803ec7c(void)

{
  undefined4 in_r3;

  FUN_0803d674();
  if (_DAT_2000e4d4 == 0) {
    FUN_0803d8ac(0x2000e4a8);
    FUN_0803d8ac(0x2000e4bc);
    _DAT_2000e4a0 = 0x2000e4a8;
    _DAT_2000e4a4 = 0x2000e4bc;
    _DAT_2000e4d4 = FUN_0803dac6(10,0xc,0,&DAT_2000e4a4,in_r3);
    if (_DAT_2000e4d4 != 0) {
      FUN_0803e060(_DAT_2000e4d4,&DAT_080596cc);
    }
  }
  FUN_0803d6b8();
  return;
}
