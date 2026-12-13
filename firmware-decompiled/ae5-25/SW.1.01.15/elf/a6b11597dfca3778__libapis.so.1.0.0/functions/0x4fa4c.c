// 功能：_Sp_counted_ptr_inplace：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x4fa4c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,
   std::allocator<apis::socket_l::CmdSocketClient>, (__gnu_cxx::_Lock_policy)2>::_M_destroy() */

void __thiscall
std::
_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,(__gnu_cxx::_Lock_policy)2>
::_M_destroy(_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  operator_delete(this);
  return;
}
