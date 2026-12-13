// 功能：将调用转交给 __aeabi_f2ulz。
// 名称：__gnu_fractsfudq
// 地址：0x420d535c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __gnu_fractsfudq(float param_1)

{
  __aeabi_f2ulz(param_1 * 1.8446744e+19);
  return;
}
