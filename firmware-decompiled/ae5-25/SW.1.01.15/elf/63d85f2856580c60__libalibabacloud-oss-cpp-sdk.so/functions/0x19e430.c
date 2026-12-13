// 功能：创建对象并返回管理该对象的共享指针。
// 名称：make_shared<std::__cxx11::stringstream>
// 地址：0x19e430
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<std::__cxx11::stringstream > std::make_shared<std::__cxx11::stringstream>() */

allocator * std::make_shared<std::__cxx11::stringstream>(void)

{
  allocator *in_r0;
  allocator<std::__cxx11::stringstream> aaStack_c [4];

  allocator<std::__cxx11::stringstream>::allocator(aaStack_c);
  allocate_shared<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>>(in_r0);
  allocator<std::__cxx11::stringstream>::~allocator(aaStack_c);
  return in_r0;
}
