// 功能：实现 specialHeaders[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::GetObjectRequest::specialHeaders_abi_cxx11_、OssObjectRequest::specialHeaders_abi_cxx11_、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string，使用字符串 "bytes="，根据条件分支处理，包含循环遍历。
// 名称：specialHeaders[abi:cxx11]
// 地址：0x1f30c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::specialHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::GetObjectRequest::specialHeaders_abi_cxx11_(void)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  ostream *poVar4;
  string *psVar5;
  int iVar6;
  int in_r1;
  stringstream asStack_244 [8];
  ostream aoStack_23c [200];
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  string asStack_164 [24];
  allocator aaStack_14c [4];
  string asStack_148 [24];
  string asStack_130 [24];
  allocator aaStack_118 [4];
  string asStack_114 [24];
  allocator aaStack_fc [4];
  string asStack_f8 [24];
  allocator aaStack_e0 [4];
  string asStack_dc [24];
  allocator aaStack_c4 [4];
  string asStack_c0 [24];
  string asStack_a8 [24];
  allocator aaStack_90 [4];
  string asStack_8c [24];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  string asStack_58 [24];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string *local_24;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_20;
  string *local_1c;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_18;
  char local_12;
  char local_11;

  OssObjectRequest::specialHeaders_abi_cxx11_();
  if (*(char *)(in_r1 + 0xa0) != '\0') {
    std::__cxx11::stringstream::stringstream(asStack_244);
    poVar4 = std::operator<<(aoStack_23c,"bytes=");
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(longlong *)(in_r1 + 0x90));
    std::operator<<(poVar4,"-");
    if (*(int *)(in_r1 + 0x9c) != -1 || *(int *)(in_r1 + 0x98) != -1) {
      std::ostream::operator<<(aoStack_23c,*(longlong *)(in_r1 + 0x98));
    }
    pcVar1 = Http::RANGE;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_164,pcVar1,aaStack_14c);
    psVar5 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_164);
    std::__cxx11::stringstream::str();
    std::__cxx11::string::operator=(psVar5,asStack_148);
    std::__cxx11::string::~string(asStack_148);
    std::__cxx11::string::~string(asStack_164);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14c);
    if (*(char *)(in_r1 + 0x128) != '\0') {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_130,"x-oss-range-behavior",aaStack_118);
      psVar5 = (string *)
               std::
               map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::operator[](in_r0,asStack_130);
      std::__cxx11::string::operator=(psVar5,"standard");
      std::__cxx11::string::~string(asStack_130);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_118);
    }
    std::__cxx11::stringstream::~stringstream(asStack_244);
  }
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_114,"If-Modified-Since",aaStack_fc);
    psVar5 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_114);
    std::__cxx11::string::operator=(psVar5,(string *)(in_r1 + 0xa4));
    std::__cxx11::string::~string(asStack_114);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_fc);
  }
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f8,"If-Unmodified-Since",aaStack_e0);
    psVar5 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_f8);
    std::__cxx11::string::operator=(psVar5,(string *)(in_r1 + 0xbc));
    std::__cxx11::string::~string(asStack_f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
  }
  iVar6 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                     (in_r1 + 0xd4));
  if (iVar6 != 0) {
    std::__cxx11::stringstream::stringstream(asStack_244);
    local_11 = '\x01';
    local_18 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(in_r1 + 0xd4);
    local_168 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                          (local_18);
    local_16c = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                          (local_18);
    while (bVar3 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_168,(__normal_iterator *)&local_16c),
          bVar3) {
      local_1c = (string *)
                 __gnu_cxx::
                 __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_168);
      if (local_11 != '\x01') {
        std::operator<<(aoStack_23c,",");
      }
      std::operator<<(aoStack_23c,local_1c);
      local_11 = '\0';
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_168);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_dc,"If-Match",aaStack_c4);
    psVar5 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_dc);
    std::__cxx11::stringstream::str();
    std::__cxx11::string::operator=(psVar5,asStack_c0);
    std::__cxx11::string::~string(asStack_c0);
    std::__cxx11::string::~string(asStack_dc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c4);
    std::__cxx11::stringstream::~stringstream(asStack_244);
  }
  iVar6 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                     (in_r1 + 0xe0));
  if (iVar6 != 0) {
    std::__cxx11::stringstream::stringstream(asStack_244);
    local_12 = '\x01';
    local_20 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(in_r1 + 0xe0);
    local_170 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                          (local_20);
    local_174 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                          (local_20);
    while (bVar3 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_170,(__normal_iterator *)&local_174),
          bVar3) {
      local_24 = (string *)
                 __gnu_cxx::
                 __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_170);
      if (local_12 != '\x01') {
        std::operator<<(aoStack_23c,",");
      }
      std::operator<<(aoStack_23c,local_24);
      local_12 = '\0';
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_170);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a8,"If-None-Match",aaStack_90);
    psVar5 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_a8);
    std::__cxx11::stringstream::str();
    std::__cxx11::string::operator=(psVar5,asStack_8c);
    std::__cxx11::string::~string(asStack_8c);
    std::__cxx11::string::~string(asStack_a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
    std::__cxx11::stringstream::~stringstream(asStack_244);
  }
  if (*(int *)(in_r1 + 0x124) != 0 || *(int *)(in_r1 + 0x120) != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_74,"x-oss-traffic-limit",aaStack_5c);
    psVar5 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_74);
    std::__cxx11::to_string(CONCAT44(asStack_58,asStack_58));
    std::__cxx11::string::operator=(psVar5,asStack_58);
    std::__cxx11::string::~string(asStack_58);
    std::__cxx11::string::~string(asStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
  }
  cVar2 = std::__cxx11::string::empty();
  pcVar1 = Http::USER_AGENT;
  if (cVar2 != '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,pcVar1,aaStack_28);
    psVar5 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_40);
    std::__cxx11::string::operator=(psVar5,(string *)(in_r1 + 300));
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  }
  return in_r0;
}
