// 功能：实现 DSO_METHOD_dlfcn：处理相关业务逻辑；操作全局量 PTR_s_OpenSSL__dlfcn__shared_library_m_00363318，返回处理结果。
// 名称：DSO_METHOD_dlfcn
// 地址：0x221f90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_METHOD * DSO_METHOD_dlfcn(void)

{
  return (DSO_METHOD *)&PTR_s_OpenSSL__dlfcn__shared_library_m_00363318;
}
