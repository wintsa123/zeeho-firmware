// 功能：实现 LoadS3SpecificConfig：查询、读取或获取所需数据；调用 Aws::S3::S3ClientConfiguration::LoadS3SpecificConfig、allocator、std::__cxx11::string::string、vector、Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile，使用字符串 "AWS_S3_US_EAST_1_REGIONAL_ENDPOINT"，根据条件分支处理，包含循环遍历。
// 名称：LoadS3SpecificConfig
// 地址：0x1c7b62
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ClientConfiguration::LoadS3SpecificConfig(std::__cxx11::string const&) */

void __thiscall
Aws::S3::S3ClientConfiguration::LoadS3SpecificConfig(S3ClientConfiguration *this,string *param_1)

{
  bool bVar1;
  string *psVar2;
  string asStack_304 [24];
  string asStack_2ec [24];
  string asStack_2d4 [24];
  string asStack_2bc [24];
  string asStack_2a4 [24];
  allocator aaStack_28c [4];
  string asStack_288 [24];
  allocator aaStack_270 [4];
  string asStack_26c [12];
  string *local_260;
  undefined4 local_25c;
  string asStack_258 [24];
  string asStack_240 [24];
  allocator aaStack_228 [4];
  allocator aaStack_224 [4];
  allocator<std::__cxx11::string> aaStack_220 [4];
  string asStack_21c [24];
  allocator aaStack_204 [4];
  string asStack_200 [24];
  allocator aaStack_1e8 [4];
  string asStack_1e4 [24];
  allocator aaStack_1cc [4];
  string asStack_1c8 [12];
  string *local_1bc;
  undefined4 local_1b8;
  string asStack_1b4 [24];
  string asStack_19c [24];
  allocator aaStack_184 [4];
  allocator aaStack_180 [4];
  allocator<std::__cxx11::string> aaStack_17c [4];
  string asStack_178 [24];
  allocator aaStack_160 [4];
  string asStack_15c [24];
  allocator aaStack_144 [4];
  string asStack_140 [24];
  allocator aaStack_128 [4];
  string asStack_124 [12];
  string *local_118;
  undefined4 local_114;
  string asStack_110 [24];
  string asStack_f8 [24];
  allocator aaStack_e0 [4];
  allocator aaStack_dc [4];
  allocator<std::__cxx11::string> aaStack_d8 [4];
  string asStack_d4 [24];
  allocator aaStack_bc [4];
  string asStack_b8 [24];
  allocator aaStack_a0 [4];
  string asStack_9c [24];
  allocator aaStack_84 [4];
  string asStack_80 [12];
  string *local_74;
  undefined4 local_70;
  string asStack_6c [24];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  allocator aaStack_38 [4];
  allocator<std::__cxx11::string> aaStack_34 [4];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  string *local_14;

  if (*(int *)(this + 0x224) == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2a4,"AWS_S3_US_EAST_1_REGIONAL_ENDPOINT",aaStack_28c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_288,"s3_us_east_1_regional_endpoint",aaStack_270);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_258,"legacy",aaStack_228);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_240,"regional",aaStack_224);
    local_260 = asStack_258;
    local_25c = 2;
    std::allocator<std::__cxx11::string>::allocator(aaStack_220);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
              (asStack_26c,local_260,local_25c,aaStack_220);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_21c,"regional",aaStack_204);
    Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile
              (asStack_304,asStack_2a4,param_1,(vector *)asStack_288,asStack_26c);
    local_14 = asStack_304;
    std::__cxx11::string::~string(asStack_21c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_204);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)asStack_26c);
    std::allocator<std::__cxx11::string>::~allocator(aaStack_220);
    psVar2 = (string *)aaStack_228;
    while (psVar2 != asStack_258) {
      psVar2 = psVar2 + -0x18;
      std::__cxx11::string::~string(psVar2);
    }
    std::allocator<char>::~allocator((allocator<char> *)aaStack_224);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_228);
    std::__cxx11::string::~string(asStack_288);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_270);
    std::__cxx11::string::~string(asStack_2a4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28c);
    bVar1 = std::operator==(local_14,"legacy");
    if (bVar1) {
      *(undefined4 *)(this + 0x224) = 1;
    }
    else {
      *(undefined4 *)(this + 0x224) = 2;
    }
    std::__cxx11::string::~string(asStack_304);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_200,"AWS_S3_DISABLE_MULTIREGION_ACCESS_POINTS",aaStack_1e8);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1e4,"s3_disable_multiregion_access_points",aaStack_1cc);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1b4,"true",aaStack_184);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_19c,"false",aaStack_180);
  local_1bc = asStack_1b4;
  local_1b8 = 2;
  std::allocator<std::__cxx11::string>::allocator(aaStack_17c);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            (asStack_1c8,local_1bc,local_1b8,aaStack_17c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_178,"false",aaStack_160);
  Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile
            (asStack_2bc,asStack_200,param_1,(vector *)asStack_1e4,asStack_1c8);
  std::__cxx11::string::~string(asStack_178);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_160);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)asStack_1c8);
  std::allocator<std::__cxx11::string>::~allocator(aaStack_17c);
  psVar2 = (string *)aaStack_184;
  while (psVar2 != asStack_1b4) {
    psVar2 = psVar2 + -0x18;
    std::__cxx11::string::~string(psVar2);
  }
  std::allocator<char>::~allocator((allocator<char> *)aaStack_180);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_184);
  std::__cxx11::string::~string(asStack_1e4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1cc);
  std::__cxx11::string::~string(asStack_200);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1e8);
  bVar1 = std::operator==(asStack_2bc,"true");
  if (bVar1) {
    this[0x228] = (S3ClientConfiguration)0x1;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_15c,"AWS_S3_DISABLE_S3_EXPRESS_AUTH",aaStack_144);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_140,"s3_disable_s3_express_auth",aaStack_128);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_110,"true",aaStack_e0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_f8,"false",aaStack_dc);
  local_118 = asStack_110;
  local_114 = 2;
  std::allocator<std::__cxx11::string>::allocator(aaStack_d8);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            (asStack_124,local_118,local_114,aaStack_d8);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_d4,"false",aaStack_bc);
  Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile
            (asStack_2d4,asStack_15c,param_1,(vector *)asStack_140,asStack_124);
  std::__cxx11::string::~string(asStack_d4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_bc);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)asStack_124);
  std::allocator<std::__cxx11::string>::~allocator(aaStack_d8);
  psVar2 = (string *)aaStack_e0;
  while (psVar2 != asStack_110) {
    psVar2 = psVar2 + -0x18;
    std::__cxx11::string::~string(psVar2);
  }
  std::allocator<char>::~allocator((allocator<char> *)aaStack_dc);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
  std::__cxx11::string::~string(asStack_140);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
  std::__cxx11::string::~string(asStack_15c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_144);
  bVar1 = std::operator==(asStack_2d4,"true");
  if (bVar1) {
    this[0x230] = (S3ClientConfiguration)0x1;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_b8,"AWS_S3_USE_ARN_REGION",aaStack_a0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_9c,"s3_use_arn_region",aaStack_84);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_6c,"true",aaStack_3c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_54,"false",aaStack_38);
  local_74 = asStack_6c;
  local_70 = 2;
  std::allocator<std::__cxx11::string>::allocator(aaStack_34);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            (asStack_80,local_74,local_70,aaStack_34);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_30,"false",aaStack_18);
  Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile
            (asStack_2ec,asStack_b8,param_1,(vector *)asStack_9c,asStack_80);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)asStack_80);
  std::allocator<std::__cxx11::string>::~allocator(aaStack_34);
  psVar2 = (string *)aaStack_3c;
  while (psVar2 != asStack_6c) {
    psVar2 = psVar2 + -0x18;
    std::__cxx11::string::~string(psVar2);
  }
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
  std::__cxx11::string::~string(asStack_9c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_84);
  std::__cxx11::string::~string(asStack_b8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  bVar1 = std::operator==(asStack_2ec,"true");
  if (bVar1) {
    this[0x229] = (S3ClientConfiguration)0x1;
  }
  std::__cxx11::string::~string(asStack_2ec);
  std::__cxx11::string::~string(asStack_2d4);
  std::__cxx11::string::~string(asStack_2bc);
  return;
}
