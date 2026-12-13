// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x4fa44
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,
   std::allocator<apis::socket_l::CmdSocketClient>, (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
                    /* WARNING: Could not recover jumptable at 0x0004fa4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(this + 0x10) + 0xc))(this + 0x10);
  return;
}
