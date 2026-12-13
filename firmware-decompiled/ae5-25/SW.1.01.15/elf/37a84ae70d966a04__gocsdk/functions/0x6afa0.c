// 功能：功能未能确认；可见对 log、SUB84 的调用。
// 名称：FUN_0006afa0
// 地址：0x6afa0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006afa0(void)

{
  double in_d0;
  double dVar1;

  if (in_d0 == 0.0) {
    return 0;
  }
  dVar1 = log(in_d0);
  return SUB84(dVar1 * 5.8195460575138,0);
}
