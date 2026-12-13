// 功能：功能未能确认；可见对 vector、allocator 的调用。
// 名称：GetEndpointContextParams
// 地址：0x22867c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::WriteGetObjectResponseRequest::GetEndpointContextParams() const */

WriteGetObjectResponseRequest * __thiscall
Aws::S3::Model::WriteGetObjectResponseRequest::GetEndpointContextParams
          (WriteGetObjectResponseRequest *this)

{
  string asStack_28 [24];
  allocator aaStack_10 [3];
  bool local_d;
  undefined4 local_c;

  std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  vector((vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
          *)this);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_28,"UseObjectLambdaEndpoint",aaStack_10);
  local_d = true;
  local_c = 0;
  std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  emplace_back<std::__cxx11::string,bool,Aws::Endpoint::EndpointParameter::ParameterOrigin>
            ((vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
              *)this,asStack_28,&local_d,(ParameterOrigin *)&local_c);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  return this;
}
