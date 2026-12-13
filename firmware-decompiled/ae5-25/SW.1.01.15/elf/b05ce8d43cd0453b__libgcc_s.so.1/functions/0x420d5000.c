// 功能：返回表达式 (param_1 & 0xffffff) >> 8 的值。
// 名称：__gnu_fractusauha2
// 地址：0x420d5000
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractusauha2(uint param_1)

{
  return (param_1 & 0xffffff) >> 8;
}
