// 功能：实现 __gnu_fractudadf：处理相关业务逻辑；调用 __floatundidf，返回处理结果。
// 名称：__gnu_fractudadf
// 地址：0x420d50e0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_fractudadf(void)

{
  double dVar1;

  dVar1 = (double)__floatundidf();
  return SUB84(dVar1 * 2.3283064365386963e-10,0);
}
