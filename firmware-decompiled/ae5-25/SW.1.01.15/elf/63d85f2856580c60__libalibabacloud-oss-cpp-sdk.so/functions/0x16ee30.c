// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<char*>,char*>
// 地址：0x16ee30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char * std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<char*>,char*>(void)

{
  char *pcVar1;

  pcVar1 = __uninit_copy<std::move_iterator<char*>,char*>();
  return pcVar1;
}
