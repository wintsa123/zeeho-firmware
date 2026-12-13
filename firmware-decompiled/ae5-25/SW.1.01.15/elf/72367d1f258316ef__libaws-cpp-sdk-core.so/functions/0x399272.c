// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、std::__cxx11::string::string 的调用。
// 名称：AppendHeaderValueToRequest
// 地址：0x399272
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::AppendHeaderValueToRequest(std::shared_ptr<Aws::Http::HttpRequest>
   const&, std::__cxx11::string, std::__cxx11::string) const */

void __thiscall
Aws::Client::AWSClient::AppendHeaderValueToRequest
          (undefined4 param_1_00,
          __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_1,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  string *psVar4;
  code *pcVar5;
  string asStack_28 [24];

  piVar2 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(param_1);
  pcVar5 = *(code **)(*piVar2 + 0x24);
  uVar3 = std::__cxx11::string::c_str();
  cVar1 = (*pcVar5)(piVar2,uVar3);
  if (cVar1 == '\x01') {
    piVar2 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(param_1);
    pcVar5 = *(code **)(*piVar2 + 0xc);
    uVar3 = std::__cxx11::string::c_str();
    psVar4 = (string *)(*pcVar5)(piVar2,uVar3);
    std::__cxx11::string::string(asStack_28,psVar4);
    psVar4 = (string *)std::__cxx11::string::append((char *)asStack_28);
    std::__cxx11::string::append(psVar4);
    piVar2 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(param_1);
    (**(code **)(*piVar2 + 0x14))(piVar2,param_3,asStack_28);
    std::__cxx11::string::~string(asStack_28);
  }
  else {
    piVar2 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(param_1);
    (**(code **)(*piVar2 + 0x14))(piVar2,param_3,param_4);
  }
  return;
}
