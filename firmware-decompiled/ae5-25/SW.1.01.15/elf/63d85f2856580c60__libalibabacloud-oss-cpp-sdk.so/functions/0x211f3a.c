// 功能：构造 UploadPartCopyResult 对象。
// 名称：UploadPartCopyResult
// 地址：0x211f3a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyResult::UploadPartCopyResult(std::shared_ptr<std::iostream >
   const&, std::map<std::__cxx11::string, std::__cxx11::string,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&) */

UploadPartCopyResult * __thiscall
AlibabaCloud::OSS::UploadPartCopyResult::UploadPartCopyResult
          (UploadPartCopyResult *this,shared_ptr *param_1,map *param_2)

{
  int iVar1;
  string *psVar2;
  string asStack_7c [24];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  string asStack_50 [24];
  allocator aaStack_38 [4];
  undefined4 local_34;
  string asStack_30 [24];
  allocator aaStack_18 [4];
  allocator<char> aaStack_14 [8];

  OssObjectResult::OssObjectResult((OssObjectResult *)this,param_2);
  *(undefined ***)this = &PTR__UploadPartCopyResult_00272730;
  std::__cxx11::string::string((string *)(this + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68));
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_50,"x-oss-copy-source-version-id",aaStack_38);
  local_54 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)param_2,asStack_50);
  local_34 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)param_2);
  iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_54,(_Rb_tree_const_iterator *)&local_34)
  ;
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  if (iVar1 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_30,"x-oss-copy-source-version-id",aaStack_18);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)param_2,asStack_30);
    std::__cxx11::string::operator=((string *)(this + 0x68),psVar2);
    std::__cxx11::string::~string(asStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  std::__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::get
            ((__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *)param_1);
  std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator((istream *)&local_5c);
  local_64 = 0;
  local_60 = 0xffffffff;
  std::allocator<char>::allocator();
  std::__cxx11::string::string<std::istreambuf_iterator<char,std::char_traits<char>>,void>
            (asStack_7c,local_5c,uStack_58,local_64,local_60,aaStack_14);
  std::allocator<char>::~allocator(aaStack_14);
  operator=(this,asStack_7c);
  std::__cxx11::string::~string(asStack_7c);
  return this;
}
