// 功能：功能未能确认；可见对 VectorFloatToUnsignedFixed 的调用。
// 名称：__gnu_fractuhqdf
// 地址：0x420d4db0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_fractuhqdf(ushort param_1)

{
  undefined8 in_d0;
  undefined8 uVar1;

  uVar1 = VectorFloatToUnsignedFixed
                    (CONCAT44((int)((ulonglong)in_d0 >> 0x20),(uint)param_1),0x20,0x10);
  return (int)uVar1;
}
