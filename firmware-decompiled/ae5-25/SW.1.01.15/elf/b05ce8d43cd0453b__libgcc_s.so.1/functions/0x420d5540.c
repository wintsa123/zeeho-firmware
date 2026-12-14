// 功能：实现 __gnu_fractdfusa：处理相关业务逻辑；返回处理结果。
// 名称：__gnu_fractdfusa
// 地址：0x420d5540
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_fractdfusa(void)

{
  double in_d0;

  return (uint)(0.0 < in_d0 * 65536.0) * (int)(longlong)(in_d0 * 65536.0);
}
