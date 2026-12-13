// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x1a1aa
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::~vector() */

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  _Destroy_aux<false>::__destroy<std::__cxx11::string*>(*(string **)this,*(string **)(this + 4));
  FUN_00018b2a(*(undefined4 *)this);
  return this;
}
