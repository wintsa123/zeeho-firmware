// 功能：实现 GetEndpointContextParams：查询、读取或获取所需数据；调用 Aws::S3::Model::DeleteBucketIntelligentTieringConfigurationRequest::GetEndpointContextParams、vector、allocator、std::__cxx11::string::string、std::__cxx11::string::~string，使用字符串 "UseS3ExpressControlEndpoint"，根据条件分支处理…
// 名称：GetEndpointContextParams
// 地址：0x1da6b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketIntelligentTieringConfigurationRequest::GetEndpointContextParams()
   const */

vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>> *
Aws::S3::Model::DeleteBucketIntelligentTieringConfigurationRequest::GetEndpointContextParams(void)

{
  vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>> *in_r0;
  int iVar1;
  string *psVar2;
  DeleteBucketIntelligentTieringConfigurationRequest *in_r1;
  string asStack_48 [24];
  allocator aaStack_30 [3];
  bool local_2d;
  undefined4 local_2c;
  string asStack_28 [24];
  allocator aaStack_10 [4];
  undefined4 local_c;

  std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  vector(in_r0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_48,"UseS3ExpressControlEndpoint",aaStack_30);
  local_2d = true;
  local_2c = 0;
  std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  emplace_back<std::__cxx11::string,bool,Aws::Endpoint::EndpointParameter::ParameterOrigin>
            (in_r0,asStack_48,&local_2d,(ParameterOrigin *)&local_2c);
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  iVar1 = BucketHasBeenSet(in_r1);
  if (iVar1 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_28,"Bucket",aaStack_10);
    psVar2 = (string *)GetBucket_abi_cxx11_(in_r1);
    local_c = 1;
    std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
    emplace_back<std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
              (in_r0,asStack_28,psVar2,(ParameterOrigin *)&local_c);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  return in_r0;
}
