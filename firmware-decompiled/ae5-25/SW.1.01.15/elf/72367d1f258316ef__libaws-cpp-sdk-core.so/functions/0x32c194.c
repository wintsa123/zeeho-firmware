// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x32c194
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Http::HttpRequest const*, Aws::Http::HttpResponse*, long
   long)>::TEMPNAMEPLACEHOLDERVALUE(Aws::Http::HttpRequest const*, Aws::Http::HttpResponse*, long
   long) const */

void std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::
     operator()(HttpRequest *param_1,HttpResponse *param_2,longlong param_3)

{
  HttpRequest *pHVar1;
  int iVar2;
  HttpRequest **ppHVar3;
  HttpResponse **ppHVar4;
  longlong *plVar5;
  code *pcVar6;
  undefined1 uStack00000000;
  undefined4 local_24;
  HttpResponse *local_20;
  HttpRequest *local_1c;

  local_24 = (undefined4)param_3;
  local_20 = param_2;
  local_1c = param_1;
  iVar2 = _Function_base::_M_empty((_Function_base *)param_1);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  pHVar1 = local_1c;
  pcVar6 = *(code **)(local_1c + 0xc);
  ppHVar3 = forward<Aws::Http::HttpRequest_const*>((type *)&local_20);
  ppHVar4 = forward<Aws::Http::HttpResponse*>((type *)&local_24);
  plVar5 = forward<long_long>((type *)&uStack00000000);
  (*pcVar6)(pHVar1,ppHVar3,ppHVar4,plVar5);
  return;
}
