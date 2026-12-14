// 功能：实现 __popcountsi2：处理相关业务逻辑；使用常量 0x55555555、0x33333333、0xf0f0f0f，返回处理结果。
// 名称：__popcountsi2
// 地址：0x420d161c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __popcountsi2(uint param_1)

{
  uint uVar1;

  param_1 = param_1 - (param_1 >> 1 & 0x55555555);
  uVar1 = (param_1 >> 2 & 0x33333333) + (param_1 & 0x33333333);
  return (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
}
