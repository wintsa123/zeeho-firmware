// 功能：_Sp_counted_ptr_inplace：查询对象的删除器。
// 名称：_M_get_deleter
// 地址：0x4fa0c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,
   std::allocator<apis::socket_l::CmdSocketClient>,
   (__gnu_cxx::_Lock_policy)2>::_M_get_deleter(std::type_info const&) */

_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,(__gnu_cxx::_Lock_policy)2>
::_M_get_deleter(_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,(__gnu_cxx::_Lock_policy)2>
                 *this,type_info *param_1)

{
  int iVar1;
  _Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,(__gnu_cxx::_Lock_policy)2>
  *p_Var2;

  p_Var2 = this + 0x10;
  if (param_1 != (type_info *)&_Sp_make_shared_tag::_S_ti()::__tag) {
    iVar1 = std::type_info::operator==(param_1,(type_info *)&_Sp_make_shared_tag::typeinfo);
    if (iVar1 == 0) {
      p_Var2 = (_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,(__gnu_cxx::_Lock_policy)2>
                *)0x0;
    }
  }
  return p_Var2;
}
