// 功能：功能未能确认；可见对 std::ios::eof、std::istream::peek 的调用。
// 名称：FUN_0032957a
// 地址：0x32957a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0032957a(int param_1)

{
  __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *this;
  int iVar1;

  this = (__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
         (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(*(undefined4 *)(param_1 + 0xc));
  std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->(this);
  iVar1 = std::ios::eof();
  if (iVar1 == 0) {
    std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->(this)
    ;
    std::istream::peek();
    curl_easy_pause(*(undefined4 *)(param_1 + 4),0);
  }
  else {
    curl_easy_pause(*(undefined4 *)(param_1 + 4),0);
  }
  return 0;
}
