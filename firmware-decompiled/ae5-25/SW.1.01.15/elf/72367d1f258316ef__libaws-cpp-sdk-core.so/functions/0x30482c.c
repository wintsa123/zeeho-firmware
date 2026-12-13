// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,char_const(&)[37],Aws::Client::AWSError<Aws::Client::CoreErrors>>
// 地址：0x30482c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,char_const(&)[37],Aws::Client::AWSError<Aws::Client::CoreErrors>>
               (allocator *param_1,pair *param_2,char *param_3,AWSError *param_4)

{
  construct<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,char_const(&)[37],Aws::Client::AWSError<Aws::Client::CoreErrors>>
            (param_1,param_2,param_3,param_4);
  return;
}
