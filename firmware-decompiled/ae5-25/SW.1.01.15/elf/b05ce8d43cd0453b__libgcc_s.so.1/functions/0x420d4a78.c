// 功能：功能未能确认。
// 名称：__gnu_fractsada2
// 地址：0x420d4a78
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_fractsada2(uint param_1)

{
  return CONCAT44(((int)param_1 >> 0x1f) << 0x10 | param_1 >> 0x10,param_1 << 0x10);
}
