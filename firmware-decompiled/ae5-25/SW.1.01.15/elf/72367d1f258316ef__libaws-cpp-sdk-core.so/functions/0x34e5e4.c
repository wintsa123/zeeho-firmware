// 功能：析构 random_device 对象。
// 名称：~random_device
// 地址：0x34e5e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::random_device::~random_device() */

random_device * __thiscall std::random_device::~random_device(random_device *this)

{
  std::random_device::_M_fini();
  return this;
}
