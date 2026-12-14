// 功能：TransferHandle::GetMetadata：在互斥锁保护下返回元数据 std::map 的副本。
// 名称：GetMetadata[abi:cxx11]
// 地址：0x37648
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::GetMetadata[abi:cxx11]() const */

void Aws::Transfer::TransferHandle::GetMetadata_abi_cxx11_(void)

{
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int in_r1;
  mutex *local_14;

  local_14 = (mutex *)(in_r1 + 0x2a0);
  std::mutex::lock(local_14);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_Rb_tree(in_r0,(_Rb_tree *)(in_r1 + 0x128));
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_14);
  return;
}
