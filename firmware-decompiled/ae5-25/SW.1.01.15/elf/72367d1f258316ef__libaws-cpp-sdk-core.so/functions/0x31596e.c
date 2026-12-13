// 功能：_Base_manager：取得内部指针。
// 名称：_M_get_pointer
// 地址：0x31596e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::iostream* (*)()>::_M_get_pointer(std::_Any_data const&)
    */

iostream *
std::_Function_base::_Base_manager<std::iostream*(*)()>::_M_get_pointer(_Any_data *param_1)

{
  iostream *piVar1;

  __const_std___Any_data___M_access<std::iostream*(*)()>__const_();
  piVar1 = __const_std____addressof<std::iostream*(*const)()>_std__iostream___const______();
  return piVar1;
}
