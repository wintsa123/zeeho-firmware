// 功能：功能未能确认；可见对 _Function_base 的调用。
// 名称：SetRequestSignedHandler
// 地址：0x31408
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetRequestSignedHandler(std::function<void (Aws::Http::HttpRequest
   const&)> const&) */

void __thiscall
Aws::AmazonWebServiceRequest::SetRequestSignedHandler
          (AmazonWebServiceRequest *this,function *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  _Any_data a_Stack_28 [8];
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = 0;
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))(a_Stack_28,param_1,2);
    local_1c = *(undefined4 *)(param_1 + 0xc);
    local_20 = *(undefined4 *)(param_1 + 8);
  }
  std::swap<std::_Any_data>(a_Stack_28,(_Any_data *)(this + 0x5c));
  uVar1 = *(undefined4 *)(this + 100);
  *(undefined4 *)(this + 100) = local_20;
  uVar2 = *(undefined4 *)(this + 0x68);
  *(undefined4 *)(this + 0x68) = local_1c;
  local_20 = uVar1;
  local_1c = uVar2;
  std::_Function_base::~_Function_base((_Function_base *)a_Stack_28);
  return;
}
