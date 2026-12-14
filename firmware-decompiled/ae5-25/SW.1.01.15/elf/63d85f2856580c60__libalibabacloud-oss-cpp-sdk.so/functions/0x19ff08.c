// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::HttpClient::isEnable、FUN_001a0cc8、FUN_001a01ac、FUN_001a0c1e、AlibabaCloud::OSS::Error::~Error，使用字符串 "ClientError:100002"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019ff08
// 地址：0x19ff08
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0019ff08(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  HttpClient *this;
  int *piVar2;
  int iVar3;
  shared_ptr<AlibabaCloud::OSS::HttpResponse> asStack_f0 [8];
  shared_ptr<AlibabaCloud::OSS::HttpRequest> asStack_e8 [8];
  Error aEStack_e0 [76];
  string asStack_94 [24];
  allocator aaStack_7c [4];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  Error aEStack_5c [80];

  this = (HttpClient *)
         std::
         __shared_ptr_access<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>::
         operator->((__shared_ptr_access<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)(param_2 + 0x46));
  cVar1 = AlibabaCloud::OSS::HttpClient::isEnable(this);
  if (cVar1 == '\x01') {
    (**(code **)(*param_2 + 8))(asStack_e8,param_2,param_3,param_4,param_5);
    piVar2 = (int *)std::
                    __shared_ptr_access<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(param_2 + 0x46));
    (**(code **)(*piVar2 + 8))(asStack_f0,piVar2,asStack_e8);
    iVar3 = (**(code **)(*param_2 + 0xc))(param_2,asStack_f0);
    if (iVar3 == 0) {
      FUN_001a0cc8(param_1,asStack_f0);
    }
    else {
      FUN_001a01ac(aEStack_5c,param_2,asStack_f0);
      FUN_001a0c1e(param_1,aEStack_5c);
      AlibabaCloud::OSS::Error::~Error(aEStack_5c);
    }
    std::shared_ptr<AlibabaCloud::OSS::HttpResponse>::~shared_ptr(asStack_f0);
    std::shared_ptr<AlibabaCloud::OSS::HttpRequest>::~shared_ptr(asStack_e8);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_94,"ClientError:100002",aaStack_7c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_78,"Disable all requests by upper.",aaStack_60);
    AlibabaCloud::OSS::Error::Error(aEStack_e0,asStack_94,asStack_78);
    FUN_001a0c1e(param_1,aEStack_e0);
    AlibabaCloud::OSS::Error::~Error(aEStack_e0);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    std::__cxx11::string::~string(asStack_94);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
  }
  return param_1;
}
