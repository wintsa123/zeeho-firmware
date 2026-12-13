// 功能：将调用转交给 __addsf3。
// 名称：__aeabi_frsub
// 地址：0x420d0af4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __aeabi_frsub(uint param_1)

{
  __addsf3(param_1 ^ 0x80000000);
  return;
}
