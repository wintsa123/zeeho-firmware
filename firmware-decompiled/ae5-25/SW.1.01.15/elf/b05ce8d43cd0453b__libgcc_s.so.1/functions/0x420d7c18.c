// 功能：实现 __gnu_satfractdfusa：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractdfusa
// 地址：0x420d7c18
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractdfusa(void)

{
  double in_d0;

  if (65535.99998474121 <= in_d0) {
    return -1;
  }
  if (0.0 < in_d0) {
    return (uint)(0.0 < in_d0 * 65536.0) * (int)(longlong)(in_d0 * 65536.0);
  }
  return 0;
}
