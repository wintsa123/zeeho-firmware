// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x284fa
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<APPListener, std::allocator<APPListener>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::_Sp_counted_ptr_inplace<APPListener,std::allocator<APPListener>,(__gnu_cxx::_Lock_policy)2>::
_M_dispose(_Sp_counted_ptr_inplace<APPListener,std::allocator<APPListener>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
                    /* WARNING: Could not recover jumptable at 0x00028500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(this + 0xc))(this + 0xc);
  return;
}
