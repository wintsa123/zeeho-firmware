// 功能：功能未能确认；可见对 std::__cxx11::string::c_str 的调用。
// 名称：PresignRequest
// 地址：0x377320
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::PresignRequest(Aws::Http::HttpRequest&, char const*, long long)
   const */

undefined4
Aws::Client::AWSAuthV4Signer::PresignRequest(HttpRequest *param_1,char *param_2,longlong param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  pcVar2 = *(code **)(*(int *)param_1 + 0x24);
  uVar1 = std::__cxx11::string::c_str();
  uVar1 = (*pcVar2)(param_1,param_2,(int)param_3,uVar1,in_stack_00000000,in_stack_00000004);
  return uVar1;
}
