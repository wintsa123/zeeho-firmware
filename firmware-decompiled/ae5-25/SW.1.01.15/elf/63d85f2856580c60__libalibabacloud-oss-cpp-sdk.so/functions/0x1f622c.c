// 功能：构造 InitiateBucketWormResult 对象。
// 名称：InitiateBucketWormResult
// 地址：0x1f622c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateBucketWormResult::InitiateBucketWormResult(std::map<std::__cxx11::string,
   std::__cxx11::string, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

InitiateBucketWormResult * __thiscall
AlibabaCloud::OSS::InitiateBucketWormResult::InitiateBucketWormResult
          (InitiateBucketWormResult *this,map *param_1)

{
  int iVar1;
  string *psVar2;
  undefined4 local_50;
  string asStack_4c [24];
  allocator aaStack_34 [4];
  undefined4 local_30;
  string asStack_2c [24];
  allocator aaStack_14 [8];

  OssResult::OssResult((OssResult *)this,param_1);
  *(undefined ***)this = &PTR__InitiateBucketWormResult_00272bcc;
  std::__cxx11::string::string((string *)(this + 0x20));
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,"x-oss-worm-id",aaStack_34);
  local_50 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)param_1,asStack_4c);
  local_30 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)param_1);
  iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_50,(_Rb_tree_const_iterator *)&local_30)
  ;
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  if (iVar1 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"x-oss-worm-id",aaStack_14);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)param_1,asStack_2c);
    std::__cxx11::string::operator=((string *)(this + 0x20),psVar2);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  this[4] = (InitiateBucketWormResult)0x1;
  return this;
}
