// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::Error::Error、allocator、std::__cxx11::string::string、AlibabaCloud::OSS::Error::setCode、std::__cxx11::string::~string，使用字符串 "NullptrError"，根据条件分支处理，返回处理结果。
// 名称：FUN_001a01ac
// 地址：0x1a01ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

Error * FUN_001a01ac(Error *param_1,undefined4 param_2,shared_ptr *param_3)

{
  bool bVar1;
  HttpResponse *this;
  ostream *poVar2;
  HttpMessage *pHVar3;
  shared_ptr *psVar4;
  __shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *this_00;
  map *pmVar5;
  undefined4 local_180;
  undefined4 uStack_17c;
  stringstream asStack_178 [8];
  ostream aoStack_170 [200];
  string asStack_a8 [24];
  allocator aaStack_90 [4];
  string asStack_8c [24];
  allocator aaStack_74 [4];
  string asStack_70 [24];
  string asStack_58 [24];
  allocator<char> aaStack_40 [4];
  string asStack_3c [24];
  string asStack_24 [24];
  long local_c;

  AlibabaCloud::OSS::Error::Error(param_1);
  bVar1 = std::operator==(param_3,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a8,"NullptrError",aaStack_90);
    AlibabaCloud::OSS::Error::setCode(param_1,asStack_a8);
    std::__cxx11::string::~string(asStack_a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_8c,"HttpResponse is nullptr, should not be here.",aaStack_74);
    AlibabaCloud::OSS::Error::setMessage(param_1,asStack_8c);
    std::__cxx11::string::~string(asStack_8c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
  }
  else {
    this = (HttpResponse *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)param_3);
    local_c = AlibabaCloud::OSS::HttpResponse::statusCode(this);
    AlibabaCloud::OSS::Error::setStatus(param_1,local_c);
    std::__cxx11::stringstream::stringstream(asStack_178);
    if ((local_c == 0xcb) || ((299 < local_c && (local_c < 600)))) {
      poVar2 = std::operator<<(aoStack_170,"ServerError:");
      std::ostream::operator<<(poVar2,local_c);
      std::__cxx11::stringstream::str();
      AlibabaCloud::OSS::Error::setCode(param_1,asStack_70);
      std::__cxx11::string::~string(asStack_70);
      pHVar3 = (HttpMessage *)
               std::
               __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      psVar4 = (shared_ptr *)AlibabaCloud::OSS::HttpMessage::Body(pHVar3);
      bVar1 = std::operator!=(psVar4,(_func_decltype_nullptr *)0x0);
      if (bVar1) {
        pHVar3 = (HttpMessage *)
                 std::
                 __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        this_00 = (__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *)
                  AlibabaCloud::OSS::HttpMessage::Body(pHVar3);
        std::__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::get(this_00);
        std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
                  ((istream *)&local_180);
        std::allocator<char>::allocator();
        std::__cxx11::string::string<std::istreambuf_iterator<char,std::char_traits<char>>,void>
                  (asStack_58,local_180,uStack_17c,0,0xffffffff,aaStack_40);
        AlibabaCloud::OSS::Error::setMessage(param_1,asStack_58);
        std::__cxx11::string::~string(asStack_58);
        std::allocator<char>::~allocator(aaStack_40);
      }
    }
    else {
      poVar2 = std::operator<<(aoStack_170,"ClientError:");
      std::ostream::operator<<(poVar2,local_c);
      std::__cxx11::stringstream::str();
      AlibabaCloud::OSS::Error::setCode(param_1,asStack_3c);
      std::__cxx11::string::~string(asStack_3c);
      std::
      __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>::
      operator->((__shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  *)param_3);
      AlibabaCloud::OSS::HttpResponse::statusMsg_abi_cxx11_();
      AlibabaCloud::OSS::Error::setMessage(param_1,asStack_24);
      std::__cxx11::string::~string(asStack_24);
    }
    pHVar3 = (HttpMessage *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    pmVar5 = (map *)AlibabaCloud::OSS::HttpMessage::Headers_abi_cxx11_(pHVar3);
    AlibabaCloud::OSS::Error::setHeaders(param_1,pmVar5);
    std::__cxx11::stringstream::~stringstream(asStack_178);
  }
  return param_1;
}
