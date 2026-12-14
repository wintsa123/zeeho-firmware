// 功能：实现 AddQueryStringParameters：查询、读取或获取所需数据；调用 Aws::S3::Model::GetObjectRequest::AddQueryStringParameters、std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、Aws::Http::URI::AddQueryStringParameter、std::__cxx11::string::~string，使用字符串 "resp…
// 名称：AddQueryStringParameters
// 地址：0x1eb060
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectRequest::AddQueryStringParameters(Aws::Http::URI&) const */

void __thiscall
Aws::S3::Model::GetObjectRequest::AddQueryStringParameters(GetObjectRequest *this,URI *param_1)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_2d8 [24];
  stringstream asStack_2c0 [8];
  ostream aoStack_2b8 [200];
  string asStack_1f0 [24];
  string asStack_1d8 [24];
  allocator aaStack_1c0 [4];
  string asStack_1bc [24];
  string asStack_1a4 [24];
  allocator aaStack_18c [4];
  string asStack_188 [24];
  string asStack_170 [24];
  allocator aaStack_158 [4];
  string asStack_154 [24];
  string asStack_13c [24];
  allocator aaStack_124 [4];
  string asStack_120 [24];
  string asStack_108 [24];
  allocator aaStack_f0 [4];
  string asStack_ec [24];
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

  std::__cxx11::stringstream::stringstream(asStack_2c0);
  if (this[0x154] != (GetObjectRequest)0x0) {
    std::operator<<(aoStack_2b8,(string *)(this + 0x13c));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"response-cache-control");
    std::__cxx11::string::~string(asStack_1f0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1d8,"",aaStack_1c0);
    std::__cxx11::stringstream::str((string *)asStack_2c0);
    std::__cxx11::string::~string(asStack_1d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c0);
  }
  if (this[0x170] != (GetObjectRequest)0x0) {
    std::operator<<(aoStack_2b8,(string *)(this + 0x158));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter
              ((char *)param_1,(string *)"response-content-disposition");
    std::__cxx11::string::~string(asStack_1bc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1a4,"",aaStack_18c);
    std::__cxx11::stringstream::str((string *)asStack_2c0);
    std::__cxx11::string::~string(asStack_1a4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18c);
  }
  if (this[0x18c] != (GetObjectRequest)0x0) {
    std::operator<<(aoStack_2b8,(string *)(this + 0x174));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"response-content-encoding");
    std::__cxx11::string::~string(asStack_188);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_170,"",aaStack_158);
    std::__cxx11::stringstream::str((string *)asStack_2c0);
    std::__cxx11::string::~string(asStack_170);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_158);
  }
  if (this[0x1a8] != (GetObjectRequest)0x0) {
    std::operator<<(aoStack_2b8,(string *)(this + 400));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"response-content-language");
    std::__cxx11::string::~string(asStack_154);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_13c,"",aaStack_124);
    std::__cxx11::stringstream::str((string *)asStack_2c0);
    std::__cxx11::string::~string(asStack_13c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_124);
  }
  if (this[0x1c4] != (GetObjectRequest)0x0) {
    std::operator<<(aoStack_2b8,(string *)(this + 0x1ac));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"response-content-type");
    std::__cxx11::string::~string(asStack_120);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_108,"",aaStack_f0);
    std::__cxx11::stringstream::str((string *)asStack_2c0);
    std::__cxx11::string::~string(asStack_108);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
  }
  if (this[0x1d8] != (GetObjectRequest)0x0) {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_ec,this + 0x1c8,0);
    std::operator<<(aoStack_2b8,asStack_ec);
    std::__cxx11::string::~string(asStack_ec);
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"response-expires");
    std::__cxx11::string::~string(asStack_d4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_bc,"",aaStack_a4);
    std::__cxx11::stringstream::str((string *)asStack_2c0);
    std::__cxx11::string::~string(asStack_bc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
  }
  if (this[500] != (GetObjectRequest)0x0) {
    std::operator<<(aoStack_2b8,(string *)(this + 0x1dc));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"versionId");
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_88,"",aaStack_70);
    std::__cxx11::stringstream::str((string *)asStack_2c0);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  }
  if (this[600] != (GetObjectRequest)0x0) {
    std::ostream::operator<<(aoStack_2b8,*(int *)(this + 0x254));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"partNumber");
    std::__cxx11::string::~string(asStack_6c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_54,"",aaStack_3c);
    std::__cxx11::stringstream::str((string *)asStack_2c0);
    std::__cxx11::string::~string(asStack_54);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
  }
  cVar2 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::empty((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(this + 0x280));
  if (cVar2 != '\x01') {
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_2d8);
    local_14 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)(this + 0x280);
    local_2dc = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_14);
    local_2e0 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_14);
    while (iVar4 = std::operator!=((_Rb_tree_const_iterator *)&local_2dc,
                                   (_Rb_tree_const_iterator *)&local_2e0), iVar4 != 0) {
      local_18 = std::
                 _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_2dc);
      bVar1 = false;
      cVar2 = std::__cxx11::string::empty();
      if ((cVar2 == '\x01') || (cVar2 = std::__cxx11::string::empty(), cVar2 == '\x01')) {
LAB_001eb5d4:
        bVar3 = false;
      }
      else {
        std::__cxx11::string::substr((uint)asStack_38,local_18);
        bVar1 = true;
        bVar3 = std::operator==(asStack_38,"x-");
        if (!bVar3) goto LAB_001eb5d4;
        bVar3 = true;
      }
      if (bVar1) {
        std::__cxx11::string::~string(asStack_38);
      }
      if (bVar3) {
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::emplace<std::__cxx11::string_const&,std::__cxx11::string_const&>
                  (asStack_20,(string *)amStack_2d8);
      }
      std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
      operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  *)&local_2dc);
    }
    cVar2 = std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::empty(amStack_2d8);
    if (cVar2 != '\x01') {
      Aws::Http::URI::AddQueryStringParameter((map *)param_1);
    }
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_2d8);
  }
  std::__cxx11::stringstream::~stringstream(asStack_2c0);
  return;
}
