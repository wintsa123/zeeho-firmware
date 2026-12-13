// 功能：功能未能确认。
// 名称：allocate_shared<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>>
// 地址：0x19e4ba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<std::__cxx11::stringstream > std::allocate_shared<std::__cxx11::stringstream,
   std::allocator<std::__cxx11::stringstream >>(std::allocator<std::__cxx11::stringstream > const&)
    */

allocator *
std::allocate_shared<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<std::__cxx11::stringstream>::shared_ptr<std::allocator<std::__cxx11::stringstream>>
            ((shared_ptr<std::__cxx11::stringstream> *)param_1,in_r1);
  return param_1;
}
