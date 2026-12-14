// 功能：实现 copysignl：处理相关业务逻辑；使用常量 0x7fffffff、0x80000000、0xffffffff，返回处理结果。
// 名称：copysignl
// 地址：0x41d96c38
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

double copysignl(double __x,double __y)

{
  uint uStack_4;

  uStack_4 = (uint)((ulonglong)__y >> 0x20);
  return (double)(((ulonglong)((uint)((ulonglong)__x >> 0x20) & 0x7fffffff | uStack_4 & 0x80000000)
                  << 0x20) + ((ulonglong)__x & 0xffffffff));
}
