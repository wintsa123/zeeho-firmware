// 功能：功能未能确认。
// 名称：__gnu_satfractunsqihq
// 地址：0x420d8258
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractunsqihq(uint param_1)

{
  if (((param_1 & 0xffff) >> 1 == 0) && (-1 < (int)(param_1 << 0x1f))) {
    return (param_1 & 0xffff) << 0xf;
  }
  return 0x7fff;
}
