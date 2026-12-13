// 功能：功能未能确认；检查条件 param_1 == 0x8769。
// 名称：FUN_00332ad0
// 地址：0x332ad0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00332ad0(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x8769) {
    return 1;
  }
  if (param_1 == 0x8825) {
    return 2;
  }
  if (param_1 == 0xa005) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
