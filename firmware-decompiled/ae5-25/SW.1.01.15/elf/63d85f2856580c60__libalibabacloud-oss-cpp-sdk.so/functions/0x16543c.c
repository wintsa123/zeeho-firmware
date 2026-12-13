// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<unsigned_int*>,unsigned_int*>
// 地址：0x16543c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint * std::__uninitialized_copy<true>::
       __uninit_copy<std::move_iterator<unsigned_int*>,unsigned_int*>(void)

{
  uint *puVar1;

  puVar1 = __uninit_copy<std::move_iterator<unsigned_int*>,unsigned_int*>();
  return puVar1;
}
