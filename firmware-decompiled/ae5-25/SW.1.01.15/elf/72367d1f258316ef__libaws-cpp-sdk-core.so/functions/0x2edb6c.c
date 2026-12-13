// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<Aws::Utils::Array<unsigned_char>**>
// 地址：0x2edb6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<true>::__destroy<Aws::Utils::Array<unsigned_char>**>
               (Array **param_1,Array **param_2)

{
  __destroy<Aws::Utils::Array<unsigned_char>**>(param_1,param_2);
  return;
}
