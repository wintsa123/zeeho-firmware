// 功能：功能未能确认；可见对 Aws::Http::HttpClient::ContinueRequest、Aws::Http::HttpClient::IsRequestProcessingEnabled 的调用。
// 名称：FUN_00329480
// 地址：0x329480
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00329480(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  bool bVar1;
  char cVar2;
  __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *this;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  HttpClient *this_00;
  undefined4 local_c;

  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  this_00 = (HttpClient *)*param_1;
  cVar2 = Aws::Http::HttpClient::ContinueRequest(this_00,(HttpRequest *)param_1[3]);
  if ((cVar2 == '\x01') &&
     (cVar2 = Aws::Http::HttpClient::IsRequestProcessingEnabled(this_00), cVar2 == '\x01')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    return 1;
  }
  this = (__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
         (**(code **)(*(int *)param_1[3] + 0x20))((int *)param_1[3]);
  if (param_5 == 2) {
    local_c = 2;
  }
  else {
    if (2 < param_5) {
      return 1;
    }
    if (param_5 == 0) {
      local_c = 0;
    }
    else {
      if (param_5 != 1) {
        return 1;
      }
      local_c = 1;
    }
  }
  piVar3 = (int *)std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(this);
  std::ios::clear((int)piVar3 + *(int *)(*piVar3 + -0xc),0);
  uVar4 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                    (this);
  std::istream::seekg(uVar4,uVar4,param_3,param_4,local_c);
  std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->(this);
  iVar5 = std::ios::fail();
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 2;
  }
  return uVar4;
}
