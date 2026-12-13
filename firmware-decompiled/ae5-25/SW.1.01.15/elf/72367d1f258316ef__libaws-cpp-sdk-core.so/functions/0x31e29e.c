// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x31e29e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<bool (Aws::Http::HttpRequest
   const*)>::TEMPNAMEPLACEHOLDERVALUE(Aws::Http::HttpRequest const*) const */

undefined4 __thiscall
std::function<bool(Aws::Http::HttpRequest_const*)>::operator()
          (function<bool(Aws::Http::HttpRequest_const*)> *this,HttpRequest *param_1)

{
  function<bool(Aws::Http::HttpRequest_const*)> *pfVar1;
  int iVar2;
  HttpRequest **ppHVar3;
  undefined4 uVar4;
  code *pcVar5;
  HttpRequest *local_18;
  function<bool(Aws::Http::HttpRequest_const*)> *local_14;

  local_18 = param_1;
  local_14 = this;
  iVar2 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  pfVar1 = local_14;
  pcVar5 = *(code **)(local_14 + 0xc);
  ppHVar3 = forward<Aws::Http::HttpRequest_const*>((type *)&local_18);
  uVar4 = (*pcVar5)(pfVar1,ppHVar3);
  return uVar4;
}
