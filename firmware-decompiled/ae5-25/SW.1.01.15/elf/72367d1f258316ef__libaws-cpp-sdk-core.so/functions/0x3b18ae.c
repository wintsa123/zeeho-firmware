// 功能：错误码映射的 emplace 模板实例：把长度 18 的错误名 C 字符串键与 AWSError 值转发构造节点并插入 map。
// 名称：emplace<char_const(&)[18],Aws::Client::AWSError<Aws::Client::CoreErrors>>
// 地址：0x3b18ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > >, bool> std::map<std::__cxx11::string,
   Aws::Client::AWSError<Aws::Client::CoreErrors>, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > > >::emplace<char const (&) [18],
   Aws::Client::AWSError<Aws::Client::CoreErrors> >(char const (&) [18],
   Aws::Client::AWSError<Aws::Client::CoreErrors>&&) */

char * std::
       map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
       ::emplace<char_const(&)[18],Aws::Client::AWSError<Aws::Client::CoreErrors>>
                 (char *param_1,AWSError *param_2)

{
  _func_forward_type_ptr_conflict24 **in_r2;
  type *in_r3;

  ::const(in_r2);
  forward<Aws::Client::AWSError<Aws::Client::CoreErrors>>(in_r3);
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
  ::_M_emplace_unique<char_const(&)[18],Aws::Client::AWSError<Aws::Client::CoreErrors>>
            (param_1,param_2);
  return param_1;
}
