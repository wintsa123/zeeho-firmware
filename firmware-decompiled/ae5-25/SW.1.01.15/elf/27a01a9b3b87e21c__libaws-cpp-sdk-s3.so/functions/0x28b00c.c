// 功能：实现 GeneratePresignedUrlWithSSEC：处理相关业务逻辑；调用 Aws::S3::S3Client::GeneratePresignedUrlWithSSEC、map、Model::ServerSideEncryptionMapper::GetNameForServerSideEncryption_abi_cxx11_、char_const、std::__cxx11::string::~string，返回处理结果。
// 名称：GeneratePresignedUrlWithSSEC
// 地址：0x28b00c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::GeneratePresignedUrlWithSSEC(std::__cxx11::string const&, std::__cxx11::string
   const&, Aws::Http::HttpMethod, std::__cxx11::string const&, unsigned long long) */

S3Client *
Aws::S3::S3Client::GeneratePresignedUrlWithSSEC
          (S3Client *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char *pcVar1;
  uint uVar2;
  string asStack_a4 [24];
  string asStack_8c [12];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_80 [24];
  char acStack_68 [8];
  ServerSideEncryptionMapper aSStack_60 [24];
  char acStack_48 [8];
  allocator aaStack_40 [4];
  char acStack_3c [8];
  Array aAStack_34 [24];
  string asStack_1c [12];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_80);
  Model::ServerSideEncryptionMapper::GetNameForServerSideEncryption_abi_cxx11_(aSStack_60,1);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::emplace<char_const(&)[48],std::__cxx11::string>(acStack_68,(string *)amStack_80);
  std::__cxx11::string::~string((string *)aSStack_60);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::emplace<char_const(&)[42],std::__cxx11::string_const&>(acStack_48,(string *)amStack_80);
  Aws::Utils::HashingUtils::Base64Decode(asStack_8c);
  pcVar1 = (char *)Utils::Array<unsigned_char>::GetUnderlyingData
                             ((Array<unsigned_char> *)asStack_8c);
  uVar2 = Utils::Array<unsigned_char>::GetLength((Array<unsigned_char> *)asStack_8c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_a4,pcVar1,uVar2,aaStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  Aws::Utils::HashingUtils::CalculateMD5(asStack_1c);
  Aws::Utils::HashingUtils::Base64Encode_abi_cxx11_(aAStack_34);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::emplace<char_const(&)[46],std::__cxx11::string>(acStack_3c,(string *)amStack_80);
  std::__cxx11::string::~string((string *)aAStack_34);
  Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)asStack_1c);
  GeneratePresignedUrl(param_1,param_2,param_3,param_4,param_5,amStack_80,param_7,param_8);
  std::__cxx11::string::~string(asStack_a4);
  Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)asStack_8c);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_80);
  return param_1;
}
