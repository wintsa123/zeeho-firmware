// 功能：实现 __gnu_fractudqdf：处理相关业务逻辑；调用 __floatundidf，返回处理结果。
// 名称：__gnu_fractudqdf
// 地址：0x420d4ee0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_fractudqdf(void)

{
  double dVar1;

  dVar1 = (double)__floatundidf();
  return SUB84(dVar1 * 5.421010862427522e-20,0);
}
