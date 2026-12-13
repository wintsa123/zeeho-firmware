// 功能：功能未能确认；可见将 0 写入 param_1 偏移 400 处的操作。
// 名称：FUN_414ee4dc
// 地址：0x414ee4dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414ee4dc(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x188);
  if (uVar1 == 0x240) {
    FUN_414e99f4();
  }
  else if (uVar1 == 0x340) {
    FUN_414ea670();
  }
  else if (uVar1 == 0x400) {
    FUN_414eb2ec();
  }
  else if (uVar1 == 0x440) {
    FUN_414ebf68();
  }
  else if (uVar1 == 0x480) {
    FUN_414ecbe4();
  }
  else if (uVar1 == 0x540) {
    FUN_414ed860();
  }
  else {
    FUN_414e8d80(param_1,param_1 + 200,uVar1 >> 6);
  }
  *(undefined4 *)(param_1 + 400) = 0;
  return;
}
