// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::allocator<unsigned_char>&>
// 地址：0x2fade6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::allocator<unsigned char>&>::type&& std::move<std::allocator<unsigned
   char>&>(std::allocator<unsigned char>&) */

type * std::move<std::allocator<unsigned_char>&>(allocator *param_1)

{
  return (type *)param_1;
}
