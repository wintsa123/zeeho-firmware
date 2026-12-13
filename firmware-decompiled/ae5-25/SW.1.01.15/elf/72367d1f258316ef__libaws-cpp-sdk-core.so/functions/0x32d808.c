// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str 的调用。
// 名称：GetResourceWithAWSWebServiceResult[abi:cxx11]
// 地址：0x32d808
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::AWSHttpResourceClient::GetResourceWithAWSWebServiceResult[abi:cxx11](char const*,
   char const*, char const*) const */

char * Aws::Internal::AWSHttpResourceClient::GetResourceWithAWSWebServiceResult_abi_cxx11_
                 (char *param_1,char *param_2,char *param_3)

{
  HttpRequest *this;
  int *piVar1;
  char *in_r3;
  code *pcVar2;
  char *in_stack_00000000;
  Http aHStack_134 [8];
  stringstream asStack_12c [8];
  ostream aoStack_124 [200];
  string asStack_5c [24];
  function<std::iostream*()> afStack_44 [16];
  string asStack_34 [24];
  allocator aaStack_1c [8];

  std::__cxx11::stringstream::stringstream(asStack_12c);
  std::operator<<(aoStack_124,param_3);
  if (in_r3 != (char *)0x0) {
    std::operator<<(aoStack_124,in_r3);
  }
  std::__cxx11::stringstream::str();
  std::function<std::iostream*()>::function<std::iostream*(*)(),void,void>
            (afStack_44,Utils::Stream::DefaultResponseStreamFactoryMethod);
  Http::CreateHttpRequest(aHStack_134,asStack_5c,0,afStack_44);
  std::function<std::iostream*()>::~function(afStack_44);
  std::__cxx11::string::~string(asStack_5c);
  this = (HttpRequest *)
         std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
         operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)aHStack_134);
  Http::HttpRequest::SetUserAgent(this,(string *)(param_2 + 0x1c));
  if (in_stack_00000000 != (char *)0x0) {
    piVar1 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)aHStack_134);
    pcVar2 = *(code **)(*piVar1 + 0x10);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,in_stack_00000000,aaStack_1c);
    (*pcVar2)(piVar1,"authorization",asStack_34);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  (**(code **)(*(int *)param_2 + 0x10))(param_1,param_2,aHStack_134);
  std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr
            ((shared_ptr<Aws::Http::HttpRequest> *)aHStack_134);
  std::__cxx11::stringstream::~stringstream(asStack_12c);
  return param_1;
}
