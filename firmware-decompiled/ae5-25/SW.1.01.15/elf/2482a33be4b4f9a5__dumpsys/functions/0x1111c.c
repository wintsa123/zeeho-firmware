// 功能：通过过程链接表转发对 android::VectorImpl::sort 的调用。
// 名称：sort
// 地址：0x1111c
// 组件：dumpsys
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::sort(_func_int_void_ptr_void_ptr *param_1)

{
  sort(param_1);
  return;
}
