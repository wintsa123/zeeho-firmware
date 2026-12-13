// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x21b98
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::~vector() */

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  for (iVar1 = *(int *)this; iVar2 != iVar1; iVar1 = iVar1 + 0x18) {
    std::__cxx11::string::_M_dispose();
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
