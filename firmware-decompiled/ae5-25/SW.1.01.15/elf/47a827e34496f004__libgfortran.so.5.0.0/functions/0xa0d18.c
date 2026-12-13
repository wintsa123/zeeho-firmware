// 功能：功能未能确认；可见对 _gfortran_irand、VectorFloatToUnsignedFixed 的调用。
// 名称：_gfortran_rand
// 地址：0xa0d18
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_rand(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = _gfortran_irand();
  uVar2 = VectorFloatToUnsignedFixed(iVar1 - 1U & 0xfffffe00,0x20,0x1f);
  return uVar2;
}
