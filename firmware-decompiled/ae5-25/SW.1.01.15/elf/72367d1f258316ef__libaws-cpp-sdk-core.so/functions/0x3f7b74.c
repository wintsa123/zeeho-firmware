// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x3f7b74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Crt::Http::HttpClientConnection&,
   int)>::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Http::HttpClientConnection&, int) const */

void __thiscall
std::function<void(Aws::Crt::Http::HttpClientConnection&,int)>::operator()
          (function<void(Aws::Crt::Http::HttpClientConnection&,int)> *this,
          HttpClientConnection *param_1,int param_2)

{
  function<void(Aws::Crt::Http::HttpClientConnection&,int)> *pfVar1;
  int iVar2;
  HttpClientConnection *pHVar3;
  int *piVar4;
  code *pcVar5;
  int local_24;
  HttpClientConnection *local_20;
  function<void(Aws::Crt::Http::HttpClientConnection&,int)> *local_1c;

  local_24 = param_2;
  local_20 = param_1;
  local_1c = this;
  iVar2 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  pfVar1 = local_1c;
  pcVar5 = *(code **)(local_1c + 0xc);
  pHVar3 = forward<Aws::Crt::Http::HttpClientConnection&>((type *)local_20);
  piVar4 = forward<int>((type *)&local_24);
  (*pcVar5)(pfVar1,pHVar3,piVar4);
  return;
}
