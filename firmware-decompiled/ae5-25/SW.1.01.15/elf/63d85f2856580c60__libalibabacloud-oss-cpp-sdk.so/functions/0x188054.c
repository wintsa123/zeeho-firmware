// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::HttpRequest::method、allocator、std::__cxx11::string::string、AlibabaCloud::OSS::HttpMessage::setHeader、std::__cxx11::string::~string，操作全局量 LAB_001881e4、LAB_00188302，根据条件分支处理。
// 名称：FUN_00188054
// 地址：0x188054
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00188054(undefined4 param_1,
                 __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                 *param_2,shared_ptr *param_3,char param_4)

{
  bool bVar1;
  char *pcVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  HttpRequest *this;
  HttpMessage *pHVar6;
  string *psVar7;
  undefined4 uVar8;
  string asStack_128 [24];
  undefined1 auStack_110 [16];
  string asStack_100 [24];
  allocator aaStack_e8 [4];
  string asStack_e4 [24];
  allocator aaStack_cc [4];
  string asStack_c8 [24];
  allocator aaStack_b0 [4];
  string asStack_ac [24];
  allocator aaStack_94 [4];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  string asStack_74 [24];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  int local_24;

  bVar3 = std::operator==(param_3,(_func_decltype_nullptr *)0x0);
  if (bVar3) {
    this = (HttpRequest *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
    local_24 = AlibabaCloud::OSS::HttpRequest::method(this);
    if ((local_24 == 0) || (local_24 == 2)) {
      pHVar6 = (HttpMessage *)
               std::
               __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      pcVar2 = AlibabaCloud::OSS::Http::CONTENT_LENGTH;
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_100,pcVar2,aaStack_e8);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_e4,"0",aaStack_cc);
      AlibabaCloud::OSS::HttpMessage::setHeader(pHVar6,asStack_100,asStack_e4);
      std::__cxx11::string::~string(asStack_e4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
      std::__cxx11::string::~string(asStack_100);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
    }
    else {
      psVar7 = (string *)
               std::
               __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      pcVar2 = AlibabaCloud::OSS::Http::CONTENT_LENGTH;
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_c8,pcVar2,aaStack_b0);
      AlibabaCloud::OSS::HttpMessage::removeHeader(psVar7);
      std::__cxx11::string::~string(asStack_c8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
    }
  }
  bVar1 = false;
  bVar3 = false;
  bVar4 = std::operator!=(param_3,(_func_decltype_nullptr *)0x0);
  if (bVar4) {
    pHVar6 = (HttpMessage *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    pcVar2 = AlibabaCloud::OSS::Http::CONTENT_LENGTH;
    std::allocator<char>::allocator();
    bVar1 = true;
    std::__cxx11::string::string(asStack_ac,pcVar2,aaStack_94);
    bVar3 = true;
    cVar5 = AlibabaCloud::OSS::HttpMessage::hasHeader(pHVar6,asStack_ac);
    if (cVar5 == '\x01') goto LAB_001881e4;
    bVar4 = true;
  }
  else {
LAB_001881e4:
    bVar4 = false;
  }
  if (bVar3) {
    std::__cxx11::string::~string(asStack_ac);
  }
  if (bVar1) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
  }
  if (bVar4) {
    uVar8 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator*((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                      param_3);
    FUN_0022c5d4(auStack_110,uVar8);
    pHVar6 = (HttpMessage *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    pcVar2 = AlibabaCloud::OSS::Http::CONTENT_LENGTH;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_90,pcVar2,aaStack_78);
    FUN_0019306e(auStack_110);
    std::__cxx11::to_string(CONCAT44(asStack_74,asStack_74));
    AlibabaCloud::OSS::HttpMessage::setHeader(pHVar6,asStack_90,asStack_74);
    std::__cxx11::string::~string(asStack_74);
    std::__cxx11::string::~string(asStack_90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
  }
  bVar1 = false;
  bVar3 = false;
  if ((param_4 != '\0') &&
     (bVar4 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_3), bVar4)) {
    pHVar6 = (HttpMessage *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    pcVar2 = AlibabaCloud::OSS::Http::CONTENT_MD5;
    std::allocator<char>::allocator();
    bVar1 = true;
    std::__cxx11::string::string(asStack_5c,pcVar2,aaStack_44);
    bVar3 = true;
    cVar5 = AlibabaCloud::OSS::HttpMessage::hasHeader(pHVar6,asStack_5c);
    if (cVar5 != '\x01') {
      bVar4 = true;
      goto LAB_00188302;
    }
  }
  bVar4 = false;
LAB_00188302:
  if (bVar3) {
    std::__cxx11::string::~string(asStack_5c);
  }
  if (bVar1) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
  }
  if (bVar4) {
    uVar8 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator*((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                      param_3);
    FUN_00229e70(asStack_128,uVar8);
    pHVar6 = (HttpMessage *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    pcVar2 = AlibabaCloud::OSS::Http::CONTENT_MD5;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,pcVar2,aaStack_28);
    AlibabaCloud::OSS::HttpMessage::setHeader(pHVar6,asStack_40,asStack_128);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    std::__cxx11::string::~string(asStack_128);
  }
  pHVar6 = (HttpMessage *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  AlibabaCloud::OSS::HttpMessage::addBody(pHVar6,param_3);
  return;
}
