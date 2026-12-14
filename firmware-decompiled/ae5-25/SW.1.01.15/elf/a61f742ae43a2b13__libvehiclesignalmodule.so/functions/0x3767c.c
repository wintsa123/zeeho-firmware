// 功能：拷贝构造目录上传任务闭包：复制 TransferManager 共享指针、bucket/key 两个字符串、元数据 map 与 TransferHandle 共享指针。
// 名称：FUN_0003767c
// 地址：0x3767c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *
FUN_0003767c(__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *param_1,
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
