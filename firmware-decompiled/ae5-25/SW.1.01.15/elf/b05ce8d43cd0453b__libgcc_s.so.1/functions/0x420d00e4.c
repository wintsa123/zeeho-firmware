// 功能：将调用转交给 __adddf3。
// 名称：__aeabi_drsub
// 地址：0x420d00e4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __aeabi_drsub(undefined4 param_1,uint param_2)

{
  __adddf3(param_1,param_2 ^ 0x80000000);
  return;
}
