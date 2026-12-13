// 功能：功能未能确认。
// 名称：__gnu_fractsida
// 地址：0x420d51f0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_fractsida(uint param_1)

{
  return CONCAT44(((int)param_1 >> 0x1f) << 0x1f | param_1 >> 1,param_1 << 0x1f);
}
