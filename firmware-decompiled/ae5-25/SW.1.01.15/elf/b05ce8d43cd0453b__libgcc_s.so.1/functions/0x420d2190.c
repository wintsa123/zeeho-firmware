// 功能：功能未能确认；可见对 __aeabi_f2ulz 的调用。
// 名称：__fixsfdi
// 地址：0x420d2190
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __fixsfdi(float param_1)

{
  undefined8 uVar1;

  if (param_1 < 0.0) {
    uVar1 = __aeabi_f2ulz(-param_1);
    return CONCAT44(-(int)((ulonglong)uVar1 >> 0x20) - (uint)((int)uVar1 != 0),-(int)uVar1);
  }
  uVar1 = __aeabi_f2ulz();
  return uVar1;
}
