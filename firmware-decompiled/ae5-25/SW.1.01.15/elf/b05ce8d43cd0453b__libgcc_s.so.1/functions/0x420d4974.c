// 功能：实现 __gnu_fracthada2：处理相关业务逻辑；返回处理结果。
// 名称：__gnu_fracthada2
// 地址：0x420d4974
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_fracthada2(short param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  return CONCAT44(((int)uVar1 >> 0x1f) << 0x18 | uVar1 >> 8,uVar1 << 0x18);
}
