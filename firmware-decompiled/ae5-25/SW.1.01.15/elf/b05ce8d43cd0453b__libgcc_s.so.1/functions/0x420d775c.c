// 功能：功能未能确认；可见对 __aeabi_f2ulz 的调用。
// 名称：__gnu_satfractsfudq
// 地址：0x420d775c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractsfudq(float param_1)

{
  undefined8 uVar1;

  if (1.0 <= param_1) {
    return 0xffffffffffffffff;
  }
  if (0.0 < param_1) {
    uVar1 = __aeabi_f2ulz(param_1 * 1.8446744e+19);
    return uVar1;
  }
  return 0;
}
