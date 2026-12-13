// 功能：功能未能确认；可见对 map、Free 的调用。
// 名称：Delete<std::map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>>
// 地址：0x3b192c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::is_polymorphic<std::map<std::__cxx11::string,
   Aws::Client::AWSError<Aws::Client::CoreErrors>, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > > > >::value, void>::type
   Aws::Delete<std::map<std::__cxx11::string, Aws::Client::AWSError<Aws::Client::CoreErrors>,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > > > >(std::map<std::__cxx11::string,
   Aws::Client::AWSError<Aws::Client::CoreErrors>, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > > >*) */

void Aws::
     Delete<std::map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>>
               (map *param_1)

{
  if (param_1 != (map *)0x0) {
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::~map((map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
            *)param_1);
    Free(param_1);
  }
  return;
}
