// 功能：构造 CompleteMultipartUploadResult 对象。
// 名称：CompleteMultipartUploadResult
// 地址：0x1dd91a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadResult::CompleteMultipartUploadResult(std::shared_ptr<std::iostream
   > const&, std::map<std::__cxx11::string, std::__cxx11::string,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&) */

CompleteMultipartUploadResult * __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadResult::CompleteMultipartUploadResult
          (CompleteMultipartUploadResult *this,shared_ptr *param_1,map *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  ulonglong uVar7;
  string asStack_14c [24];
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 uStack_128;
  string asStack_124 [24];
  undefined4 local_10c;
  string asStack_108 [24];
  allocator aaStack_f0 [4];
  undefined4 local_ec;
  string asStack_e8 [24];
  string asStack_d0 [24];
  allocator aaStack_b8 [4];
  allocator<char> aaStack_b4 [4];
  undefined4 local_b0;
  string asStack_ac [24];
  allocator aaStack_94 [4];
  undefined4 local_90;
  string asStack_8c [24];
  allocator aaStack_74 [4];
  undefined4 local_70;
  string asStack_6c [24];
  allocator aaStack_54 [4];
  undefined4 local_50;
  string asStack_4c [24];
  string asStack_34 [24];
  allocator aaStack_1c [4];

  OssObjectResult::OssObjectResult((OssObjectResult *)this,param_2);
  *(undefined ***)this = &PTR__CompleteMultipartUploadResult_00272a9c;
  std::__cxx11::string::string((string *)(this + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68));
  std::__cxx11::string::string((string *)(this + 0x80));
  std::__cxx11::string::string((string *)(this + 0x98));
  *(undefined8 *)(this + 0xb0) = 0;
  std::shared_ptr<std::iostream>::shared_ptr((_func_decltype_nullptr *)(this + 0xb8));
  std::__cxx11::string::string(asStack_124);
  pcVar6 = Http::CONTENT_TYPE;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_108,pcVar6,aaStack_f0);
  local_10c = std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *)param_2,asStack_108);
  local_ec = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)param_2);
  iVar4 = std::operator!=((_Rb_tree_const_iterator *)&local_10c,(_Rb_tree_const_iterator *)&local_ec
                         );
  std::__cxx11::string::~string(asStack_108);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
  pcVar6 = Http::CONTENT_TYPE;
  if (iVar4 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_d0,pcVar6,aaStack_b8);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)param_2,asStack_d0);
    uVar5 = std::__cxx11::string::c_str();
    FUN_0022a6bc(asStack_e8,uVar5);
    std::__cxx11::string::operator=(asStack_124,asStack_e8);
    std::__cxx11::string::~string(asStack_e8);
    std::__cxx11::string::~string(asStack_d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
  }
  iVar4 = std::__cxx11::string::compare((char *)asStack_124);
  if (iVar4 == 0) {
    std::shared_ptr<std::iostream>::operator=((shared_ptr<std::iostream> *)(this + 0xb8),param_1);
    this[4] = (CompleteMultipartUploadResult)0x1;
  }
  else {
    std::__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::get
              ((__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *)param_1);
    std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
              ((istream *)&local_12c);
    local_134 = 0;
    local_130 = 0xffffffff;
    std::allocator<char>::allocator();
    std::__cxx11::string::string<std::istreambuf_iterator<char,std::char_traits<char>>,void>
              (asStack_14c,local_12c,uStack_128,local_134,local_130,aaStack_b4);
    std::allocator<char>::~allocator(aaStack_b4);
    operator=(this,asStack_14c);
    std::__cxx11::string::~string(asStack_14c);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_ac,"x-oss-hash-crc64ecma",aaStack_94);
  local_b0 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)param_2,asStack_ac);
  local_90 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)param_2);
  iVar4 = std::operator!=((_Rb_tree_const_iterator *)&local_b0,(_Rb_tree_const_iterator *)&local_90)
  ;
  std::__cxx11::string::~string(asStack_ac);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
  if (iVar4 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_8c,"x-oss-hash-crc64ecma",aaStack_74);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)param_2,asStack_8c);
    pcVar6 = (char *)std::__cxx11::string::c_str();
    uVar7 = strtoull(pcVar6,(char **)0x0,10);
    *(ulonglong *)(this + 0xb0) = uVar7;
    std::__cxx11::string::~string(asStack_8c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
  }
  bVar2 = false;
  bVar1 = false;
  iVar4 = std::__cxx11::string::empty();
  pcVar6 = Http::ETAG;
  if (iVar4 != 0) {
    std::allocator<char>::allocator();
    bVar2 = true;
    std::__cxx11::string::string(asStack_6c,pcVar6,aaStack_54);
    bVar1 = true;
    local_70 = std::
               map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)param_2,asStack_6c);
    local_50 = std::
               map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *)param_2);
    iVar4 = std::operator!=((_Rb_tree_const_iterator *)&local_70,
                            (_Rb_tree_const_iterator *)&local_50);
    if (iVar4 != 0) {
      bVar3 = true;
      goto LAB_001ddca8;
    }
  }
  bVar3 = false;
LAB_001ddca8:
  if (bVar1) {
    std::__cxx11::string::~string(asStack_6c);
  }
  if (bVar2) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
  }
  pcVar6 = Http::ETAG;
  if (bVar3) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,pcVar6,aaStack_1c);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)param_2,asStack_34);
    uVar5 = std::__cxx11::string::c_str();
    FUN_0022a65c(asStack_4c,uVar5);
    std::__cxx11::string::operator=((string *)(this + 0x80),asStack_4c);
    std::__cxx11::string::~string(asStack_4c);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  std::__cxx11::string::~string(asStack_124);
  return this;
}
