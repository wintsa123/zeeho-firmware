// 功能：实现 AddQueryStringParameters：查询、读取或获取所需数据；调用 Aws::S3::Model::ListBucketIntelligentTieringConfigurationsRequest::AddQueryStringParameters、std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、Aws::Http::URI::AddQueryStringParameter、std::__c…
// 名称：AddQueryStringParameters
// 地址：0x1f8ff8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketIntelligentTieringConfigurationsRequest::AddQueryStringParameters(Aws::Http::URI&)
   const */

void __thiscall
Aws::S3::Model::ListBucketIntelligentTieringConfigurationsRequest::AddQueryStringParameters
          (ListBucketIntelligentTieringConfigurationsRequest *this,URI *param_1)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 local_15c;
  undefined4 local_158;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_154 [24];
  stringstream asStack_13c [8];
  ostream aoStack_134 [200];
  string asStack_6c [24];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  string asStack_38 [24];
  string asStack_20 [8];
  uint local_18;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  std::__cxx11::stringstream::stringstream(asStack_13c);
  if (this[0xb8] != (ListBucketIntelligentTieringConfigurationsRequest)0x0) {
    std::operator<<(aoStack_134,(string *)(this + 0xa0));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"continuation-token");
    std::__cxx11::string::~string(asStack_6c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_54,"",aaStack_3c);
    std::__cxx11::stringstream::str((string *)asStack_13c);
    std::__cxx11::string::~string(asStack_54);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
  }
  cVar2 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::empty((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(this + 0xbc));
  if (cVar2 != '\x01') {
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_154);
    local_14 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)(this + 0xbc);
    local_158 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_14);
    local_15c = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_14);
    while (iVar4 = std::operator!=((_Rb_tree_const_iterator *)&local_158,
                                   (_Rb_tree_const_iterator *)&local_15c), iVar4 != 0) {
      local_18 = std::
                 _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_158);
      bVar1 = false;
      cVar2 = std::__cxx11::string::empty();
      if ((cVar2 == '\x01') || (cVar2 = std::__cxx11::string::empty(), cVar2 == '\x01')) {
LAB_001f916a:
        bVar3 = false;
      }
      else {
        std::__cxx11::string::substr((uint)asStack_38,local_18);
        bVar1 = true;
        bVar3 = std::operator==(asStack_38,"x-");
        if (!bVar3) goto LAB_001f916a;
        bVar3 = true;
      }
      if (bVar1) {
        std::__cxx11::string::~string(asStack_38);
      }
      if (bVar3) {
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::emplace<std::__cxx11::string_const&,std::__cxx11::string_const&>
                  (asStack_20,(string *)amStack_154);
      }
      std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
      operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  *)&local_158);
    }
    cVar2 = std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::empty(amStack_154);
    if (cVar2 != '\x01') {
      Aws::Http::URI::AddQueryStringParameter((map *)param_1);
    }
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_154);
  }
  std::__cxx11::stringstream::~stringstream(asStack_13c);
  return;
}
