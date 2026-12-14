// 功能：通过 std::allocate_shared 默认构造一个 std::stringstream 并返回其共享指针
// 名称：MakeShared<std::__cxx11::stringstream>
// 地址：0x313494
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::__cxx11::stringstream > Aws::MakeShared<std::__cxx11::stringstream>(char
   const*) */

char * Aws::MakeShared<std::__cxx11::stringstream>(char *param_1)

{
  allocator<std::__cxx11::stringstream> aaStack_c [4];

  std::allocator<std::__cxx11::stringstream>::allocator(aaStack_c);
  std::allocate_shared<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>>
            ((allocator *)param_1);
  std::allocator<std::__cxx11::stringstream>::~allocator(aaStack_c);
  return param_1;
}
