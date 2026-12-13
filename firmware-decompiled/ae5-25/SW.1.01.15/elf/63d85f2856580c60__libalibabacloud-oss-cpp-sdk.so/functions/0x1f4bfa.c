// 功能：构造 GetObjectTaggingResult 对象。
// 名称：GetObjectTaggingResult
// 地址：0x1f4bfa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectTaggingResult::GetObjectTaggingResult(std::map<std::__cxx11::string,
   std::__cxx11::string, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&,
   std::shared_ptr<std::iostream > const&) */

GetObjectTaggingResult * __thiscall
AlibabaCloud::OSS::GetObjectTaggingResult::GetObjectTaggingResult
          (GetObjectTaggingResult *this,map *param_1,shared_ptr *param_2)

{
  string asStack_3c [24];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  allocator<char> aaStack_14 [8];

  OssObjectResult::OssObjectResult((OssObjectResult *)this,param_1);
  *(undefined ***)this = &PTR__GetObjectTaggingResult_00272acc;
  Tagging::Tagging((Tagging *)(this + 0x38));
  std::__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::get
            ((__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *)param_2);
  std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator((istream *)&local_1c);
  local_24 = 0;
  local_20 = 0xffffffff;
  std::allocator<char>::allocator();
  std::__cxx11::string::string<std::istreambuf_iterator<char,std::char_traits<char>>,void>
            (asStack_3c,local_1c,uStack_18,local_24,local_20,aaStack_14);
  std::allocator<char>::~allocator(aaStack_14);
  operator=(this,asStack_3c);
  std::__cxx11::string::~string(asStack_3c);
  return this;
}
