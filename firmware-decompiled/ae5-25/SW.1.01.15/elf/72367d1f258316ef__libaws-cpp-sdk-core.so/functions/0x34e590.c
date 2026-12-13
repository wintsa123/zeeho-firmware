// 功能：构造 random_device 对象。
// 名称：random_device
// 地址：0x34e590
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::random_device::random_device() */

random_device * __thiscall std::random_device::random_device(random_device *this)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"default",aaStack_c);
  std::random_device::_M_init((string *)this);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
