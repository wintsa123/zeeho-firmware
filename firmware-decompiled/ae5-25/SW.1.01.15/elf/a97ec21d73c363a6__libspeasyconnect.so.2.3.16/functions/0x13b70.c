// 功能：析构 IPCString 对象。
// 名称：~IPCString
// 地址：0x13b70
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

/* service_framework::IPCString::~IPCString() */

IPCString * __thiscall service_framework::IPCString::~IPCString(IPCString *this)

{
  *(undefined **)this = &__cxxabiv1::__class_type_info::vtable;
  std::__cxx11::string::_M_dispose();
  return this;
}
