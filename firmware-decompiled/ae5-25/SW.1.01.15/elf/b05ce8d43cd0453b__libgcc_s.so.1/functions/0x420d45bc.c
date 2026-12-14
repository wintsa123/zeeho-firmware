// 功能：实现 __gnu_fractqquda：处理相关业务逻辑；返回处理结果。
// 名称：__gnu_fractqquda
// 地址：0x420d45bc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_fractqquda(char param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  return CONCAT44(((int)uVar1 >> 0x1f) << 0x19 | uVar1 >> 7,uVar1 << 0x19);
}
