// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：FUN_0006acf8
// 地址：0x6acf8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006acf8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;

  dVar1 = (double)FUN_000883fc(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_3,
                               param_4,param_4);
  return SUB84(dVar1 * 0.0009765625,0);
}
