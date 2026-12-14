// 功能：实现 AddQueryStringParameters：查询、读取或获取所需数据；调用 Aws::S3::Model::ListDirectoryBucketsRequest::AddQueryStringParameters、std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、Aws::Http::URI::AddQueryStringParameter、std::__cxx11::string::~string，…
// 名称：AddQueryStringParameters
// 地址：0x1fa838
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListDirectoryBucketsRequest::AddQueryStringParameters(Aws::Http::URI&) const */

void __thiscall
Aws::S3::Model::ListDirectoryBucketsRequest::AddQueryStringParameters
          (ListDirectoryBucketsRequest *this,URI *param_1)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 local_190;
  undefined4 local_18c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_188 [24];
  stringstream asStack_170 [8];
  ostream aoStack_168 [200];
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

  std::__cxx11::stringstream::stringstream(asStack_170);
  if (this[0x9c] != (ListDirectoryBucketsRequest)0x0) {
    std::operator<<(aoStack_168,(string *)(this + 0x84));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"continuation-token");
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_88,"",aaStack_70);
    std::__cxx11::stringstream::str((string *)asStack_170);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  }
  if (this[0xa4] != (ListDirectoryBucketsRequest)0x0) {
    std::ostream::operator<<(aoStack_168,*(int *)(this + 0xa0));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"max-directory-buckets");
    std::__cxx11::string::~string(asStack_6c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_54,"",aaStack_3c);
    std::__cxx11::stringstream::str((string *)asStack_170);
    std::__cxx11::string::~string(asStack_54);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
  }
  cVar2 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::empty((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(this + 0xa8));
  if (cVar2 != '\x01') {
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_188);
    local_14 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)(this + 0xa8);
    local_18c = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_14);
    local_190 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_14);
    while (iVar4 = std::operator!=((_Rb_tree_const_iterator *)&local_18c,
                                   (_Rb_tree_const_iterator *)&local_190), iVar4 != 0) {
      local_18 = std::
                 _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_18c);
      bVar1 = false;
      cVar2 = std::__cxx11::string::empty();
      if ((cVar2 == '\x01') || (cVar2 = std::__cxx11::string::empty(), cVar2 == '\x01')) {
LAB_001faa36:
        bVar3 = false;
      }
      else {
        std::__cxx11::string::substr((uint)asStack_38,local_18);
        bVar1 = true;
        bVar3 = std::operator==(asStack_38,"x-");
        if (!bVar3) goto LAB_001faa36;
        bVar3 = true;
      }
      if (bVar1) {
        std::__cxx11::string::~string(asStack_38);
      }
      if (bVar3) {
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::emplace<std::__cxx11::string_const&,std::__cxx11::string_const&>
                  (asStack_20,(string *)amStack_188);
      }
      std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
      operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  *)&local_18c);
    }
    cVar2 = std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::empty(amStack_188);
    if (cVar2 != '\x01') {
      Aws::Http::URI::AddQueryStringParameter((map *)param_1);
    }
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_188);
  }
  std::__cxx11::stringstream::~stringstream(asStack_170);
  return;
}
