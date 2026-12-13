// 功能：通过过程链接表转发对 QHashData::detach_helper 的调用。
// 名称：detach_helper
// 地址：0x138b4
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QHashData::detach_helper
               (_func_void_Node_ptr_void_ptr *param_1,_func_void_Node_ptr *param_2,int param_3,
               int param_4)

{
  detach_helper(param_1,param_2,param_3,param_4);
  return;
}
