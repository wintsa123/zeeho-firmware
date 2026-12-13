// 功能：URI：执行赋值操作。
// 名称：operator=
// 地址：0x3aa550
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::TEMPNAMEPLACEHOLDERVALUE(Aws::Http::URI&&) */

URI * __thiscall Aws::Http::URI::operator=(URI *this,URI *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::operator=((string *)(this + 4),(string *)(param_1 + 4));
  *(undefined2 *)(this + 0x1c) = *(undefined2 *)(param_1 + 0x1c);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x20),
             (vector *)(param_1 + 0x20));
  this[0x2c] = param_1[0x2c];
  this[0x2d] = param_1[0x2d];
  std::__cxx11::string::operator=((string *)(this + 0x30),(string *)(param_1 + 0x30));
  return this;
}
