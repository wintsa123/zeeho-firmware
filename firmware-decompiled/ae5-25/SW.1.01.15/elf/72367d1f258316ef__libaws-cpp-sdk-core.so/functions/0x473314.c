// 功能：功能未能确认；可见对 aws_ref_count_acquire 的调用。
// 名称：aws_pkcs11_lib_acquire
// 地址：0x473314
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_pkcs11_lib_acquire(undefined4 param_1)

{
  aws_ref_count_acquire(param_1);
  return param_1;
}
