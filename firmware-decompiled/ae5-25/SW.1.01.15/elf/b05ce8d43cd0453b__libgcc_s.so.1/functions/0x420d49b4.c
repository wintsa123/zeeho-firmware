// 功能：功能未能确认。
// 名称：__gnu_fracthauda
// 地址：0x420d49b4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_fracthauda(short param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  return CONCAT44(((int)uVar1 >> 0x1f) << 0x19 | uVar1 >> 7,uVar1 << 0x19);
}
