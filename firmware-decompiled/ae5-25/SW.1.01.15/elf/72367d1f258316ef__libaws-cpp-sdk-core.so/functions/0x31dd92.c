// 功能：功能未能确认；可见对 HttpRequest::GetContinueRequestHandler、std::function::operator_cast_to_bool 的调用。
// 名称：ContinueRequest
// 地址：0x31dd92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpClient::ContinueRequest(Aws::Http::HttpRequest const&) const */

undefined4 __thiscall Aws::Http::HttpClient::ContinueRequest(HttpClient *this,HttpRequest *param_1)

{
  bool bVar1;
  function *this_00;
  function<bool(Aws::Http::HttpRequest_const*)> *this_01;
  undefined4 uVar2;

  this_00 = (function *)HttpRequest::GetContinueRequestHandler(param_1);
  bVar1 = std::function::operator_cast_to_bool(this_00);
  if (bVar1) {
    this_01 = (function<bool(Aws::Http::HttpRequest_const*)> *)
              HttpRequest::GetContinueRequestHandler(param_1);
    uVar2 = std::function<bool(Aws::Http::HttpRequest_const*)>::operator()(this_01,param_1);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
