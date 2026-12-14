// 功能：实现 AddQueryStringParameters：查询、读取或获取所需数据；调用 Aws::S3::Model::ListObjectsV2Request::AddQueryStringParameters、std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、Aws::Http::URI::AddQueryStringParameter、std::__cxx11::string::~string，使用字符串 "…
// 名称：AddQueryStringParameters
// 地址：0x1fe380
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsV2Request::AddQueryStringParameters(Aws::Http::URI&) const */

void __thiscall
Aws::S3::Model::ListObjectsV2Request::AddQueryStringParameters
          (ListObjectsV2Request *this,URI *param_1)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 local_2ac;
  undefined4 local_2a8;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_2a4 [24];
  stringstream asStack_28c [8];
  ostream aoStack_284 [200];
  string asStack_1bc [24];
  string asStack_1a4 [24];
  allocator aaStack_18c [4];
  EncodingTypeMapper aEStack_188 [24];
  string asStack_170 [24];
  string asStack_158 [24];
  allocator aaStack_140 [4];
  string asStack_13c [24];
  string asStack_124 [24];
  allocator aaStack_10c [4];
  string asStack_108 [24];
  string asStack_f0 [24];
  allocator aaStack_d8 [4];
  string asStack_d4 [24];
  string asStack_bc [24];
  allocator aaStack_a4 [4];
  string asStack_a0 [24];
  string asStack_88 [24];
  allocator aaStack_70 [4];
  string asStack_6c [24];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  string asStack_38 [24];
  string asStack_20 [8];
  uint local_18;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  std::__cxx11::stringstream::stringstream(asStack_28c);
  if (this[0xb8] != (ListObjectsV2Request)0x0) {
    std::operator<<(aoStack_284,(string *)(this + 0xa0));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"delimiter");
    std::__cxx11::string::~string(asStack_1bc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1a4,"",aaStack_18c);
    std::__cxx11::stringstream::str((string *)asStack_28c);
    std::__cxx11::string::~string(asStack_1a4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18c);
  }
  if (this[0xc0] != (ListObjectsV2Request)0x0) {
    EncodingTypeMapper::GetNameForEncodingType_abi_cxx11_(aEStack_188,*(undefined4 *)(this + 0xbc));
    std::operator<<(aoStack_284,(string *)aEStack_188);
    std::__cxx11::string::~string((string *)aEStack_188);
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"encoding-type");
    std::__cxx11::string::~string(asStack_170);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_158,"",aaStack_140);
    std::__cxx11::stringstream::str((string *)asStack_28c);
    std::__cxx11::string::~string(asStack_158);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_140);
  }
  if (this[200] != (ListObjectsV2Request)0x0) {
    std::ostream::operator<<(aoStack_284,*(int *)(this + 0xc4));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"max-keys");
    std::__cxx11::string::~string(asStack_13c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_124,"",aaStack_10c);
    std::__cxx11::stringstream::str((string *)asStack_28c);
    std::__cxx11::string::~string(asStack_124);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10c);
  }
  if (this[0xe4] != (ListObjectsV2Request)0x0) {
    std::operator<<(aoStack_284,(string *)(this + 0xcc));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"prefix");
    std::__cxx11::string::~string(asStack_108);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f0,"",aaStack_d8);
    std::__cxx11::stringstream::str((string *)asStack_28c);
    std::__cxx11::string::~string(asStack_f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
  }
  if (this[0x100] != (ListObjectsV2Request)0x0) {
    std::operator<<(aoStack_284,(string *)(this + 0xe8));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"continuation-token");
    std::__cxx11::string::~string(asStack_d4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_bc,"",aaStack_a4);
    std::__cxx11::stringstream::str((string *)asStack_28c);
    std::__cxx11::string::~string(asStack_bc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
  }
  if (this[0x102] != (ListObjectsV2Request)0x0) {
    std::ostream::operator<<(aoStack_284,(bool)this[0x101]);
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"fetch-owner");
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_88,"",aaStack_70);
    std::__cxx11::stringstream::str((string *)asStack_28c);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  }
  if (this[0x11c] != (ListObjectsV2Request)0x0) {
    std::operator<<(aoStack_284,(string *)(this + 0x104));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"start-after");
    std::__cxx11::string::~string(asStack_6c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_54,"",aaStack_3c);
    std::__cxx11::stringstream::str((string *)asStack_28c);
    std::__cxx11::string::~string(asStack_54);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
  }
  cVar2 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::empty((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(this + 0x154));
  if (cVar2 != '\x01') {
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_2a4);
    local_14 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)(this + 0x154);
    local_2a8 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_14);
    local_2ac = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_14);
    while (iVar4 = std::operator!=((_Rb_tree_const_iterator *)&local_2a8,
                                   (_Rb_tree_const_iterator *)&local_2ac), iVar4 != 0) {
      local_18 = std::
                 _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_2a8);
      bVar1 = false;
      cVar2 = std::__cxx11::string::empty();
      if ((cVar2 == '\x01') || (cVar2 = std::__cxx11::string::empty(), cVar2 == '\x01')) {
LAB_001fe862:
        bVar3 = false;
      }
      else {
        std::__cxx11::string::substr((uint)asStack_38,local_18);
        bVar1 = true;
        bVar3 = std::operator==(asStack_38,"x-");
        if (!bVar3) goto LAB_001fe862;
        bVar3 = true;
      }
      if (bVar1) {
        std::__cxx11::string::~string(asStack_38);
      }
      if (bVar3) {
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::emplace<std::__cxx11::string_const&,std::__cxx11::string_const&>
                  (asStack_20,(string *)amStack_2a4);
      }
      std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
      operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  *)&local_2a8);
    }
    cVar2 = std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::empty(amStack_2a4);
    if (cVar2 != '\x01') {
      Aws::Http::URI::AddQueryStringParameter((map *)param_1);
    }
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_2a4);
  }
  std::__cxx11::stringstream::~stringstream(asStack_28c);
  return;
}
