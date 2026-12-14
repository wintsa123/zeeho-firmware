// 功能：判断响应是否应视为错误：HasClientError 为真，或状态码不在 200–299 闭区间即返回真。
// 名称：DoesResponseGenerateError
// 地址：0x394130
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::DoesResponseGenerateError(std::shared_ptr<Aws::Http::HttpResponse>
   const&) */

undefined4 Aws::Client::AWSClient::DoesResponseGenerateError(shared_ptr *param_1)

{
  HttpResponse *this;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  this = (HttpResponse *)
         std::__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>::
         operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)param_1);
  iVar1 = Http::HttpResponse::HasClientError(this);
  if (iVar1 == 0) {
    piVar2 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_1);
    iVar1 = (**(code **)(*piVar2 + 0x1c))(piVar2);
    if ((iVar1 < 200) || (299 < iVar1)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
