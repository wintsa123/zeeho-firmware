// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,char_const(&)[26],Aws::Client::AWSError<Aws::Client::CoreErrors>>
// 地址：0x308570
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
::
construct<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,char_const(&)[26],Aws::Client::AWSError<Aws::Client::CoreErrors>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
           *this,pair *param_1,char *param_2,AWSError *param_3)

{
  construct<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,char_const(&)[26],Aws::Client::AWSError<Aws::Client::CoreErrors>>
            (this,param_1,param_2,param_3);
  return;
}
