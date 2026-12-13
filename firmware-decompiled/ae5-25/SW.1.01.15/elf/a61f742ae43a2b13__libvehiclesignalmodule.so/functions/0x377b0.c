// 功能：功能未能确认；可见对 __shared_ptr、std::__cxx11::string::string 的调用。
// 名称：FUN_000377b0
// 地址：0x377b0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *
FUN_000377b0(__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *param_1,
            __shared_ptr *param_2)

{
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (param_1,param_2);
  std::__cxx11::string::string((string *)(param_1 + 8),(string *)(param_2 + 8));
  std::__cxx11::string::string((string *)(param_1 + 0x20),(string *)(param_2 + 0x20));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(param_1 + 0x38),(_Rb_tree *)(param_2 + 0x38));
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
             (param_1 + 0x50),param_2 + 0x50);
  return param_1;
}
