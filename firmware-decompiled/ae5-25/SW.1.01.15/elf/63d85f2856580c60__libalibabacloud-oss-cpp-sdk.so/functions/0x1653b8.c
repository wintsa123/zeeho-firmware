// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
// 地址：0x1653b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void ** std::__uninitialized_copy<true>::
        __uninit_copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
                  (void)

{
  void **ppvVar1;

  ppvVar1 = __uninit_copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
                      ();
  return ppvVar1;
}
