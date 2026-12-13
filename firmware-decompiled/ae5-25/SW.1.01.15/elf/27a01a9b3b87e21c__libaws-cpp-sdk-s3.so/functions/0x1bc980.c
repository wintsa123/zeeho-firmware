// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
// 地址：0x1bc980
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
               (allocator *param_1,pair *param_2,string *param_3,shared_ptr *param_4)

{
  construct<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
            (param_1,param_2,param_3,param_4);
  return;
}
