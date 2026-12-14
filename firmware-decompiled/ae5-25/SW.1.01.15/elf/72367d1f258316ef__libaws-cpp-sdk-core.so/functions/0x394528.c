// 功能：按名称通过 AWSAuthSignerProvider 查找签名器，返回裸指针；查找结果为空时返回 nullptr。
// 名称：GetSignerByName
// 地址：0x394528
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::GetSignerByName(char const*) const */

undefined4 __thiscall Aws::Client::AWSClient::GetSignerByName(AWSClient *this,char *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  __shared_ptr a_Stack_38 [8];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  __shared_ptr *local_14;

  puVar2 = (undefined4 *)
           std::
           __shared_ptr_access<Aws::Auth::AWSAuthSignerProvider,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<Aws::Auth::AWSAuthSignerProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x24));
  pcVar4 = *(code **)*puVar2;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_30,param_1,aaStack_18);
  (*pcVar4)(a_Stack_38,puVar2,asStack_30);
  local_14 = a_Stack_38;
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  bVar1 = std::__shared_ptr::operator_cast_to_bool(local_14);
  if (bVar1) {
    uVar3 = std::__shared_ptr<Aws::Client::AWSAuthSigner,(__gnu_cxx::_Lock_policy)2>::get
                      ((__shared_ptr<Aws::Client::AWSAuthSigner,(__gnu_cxx::_Lock_policy)2> *)
                       local_14);
  }
  else {
    uVar3 = 0;
  }
  std::shared_ptr<Aws::Client::AWSAuthSigner>::~shared_ptr
            ((shared_ptr<Aws::Client::AWSAuthSigner> *)a_Stack_38);
  return uVar3;
}
