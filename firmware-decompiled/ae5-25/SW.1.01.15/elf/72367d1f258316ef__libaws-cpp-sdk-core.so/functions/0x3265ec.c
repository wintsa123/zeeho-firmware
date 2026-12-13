// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x3265ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::__cxx11::string*>::move_iterator(std::__cxx11::string*) */

move_iterator<std::__cxx11::string*> * __thiscall
std::move_iterator<std::__cxx11::string*>::move_iterator
          (move_iterator<std::__cxx11::string*> *this,string *param_1)

{
  *(string **)this = param_1;
  return this;
}
