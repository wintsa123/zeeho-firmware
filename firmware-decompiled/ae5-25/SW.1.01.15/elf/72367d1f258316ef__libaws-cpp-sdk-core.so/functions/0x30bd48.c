// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<aws_credentials_provider*>
// 地址：0x30bd48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<aws_credentials_provider*>::destroy<aws_credentials_provider*>
               (aws_credentials_provider **param_1)

{
  destroy<aws_credentials_provider*>(param_1);
  return;
}
