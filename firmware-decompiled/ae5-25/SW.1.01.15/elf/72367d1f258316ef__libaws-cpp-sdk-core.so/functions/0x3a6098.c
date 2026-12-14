// 功能：Bearer 签名器的带凭据字符串预签名重载，转发 64 位过期时间参数。
// 名称：PresignRequest
// 地址：0x3a6098
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthBearerSigner::PresignRequest(Aws::Http::HttpRequest&, char const*, long long)
   const */

undefined4
Aws::Client::AWSAuthBearerSigner::PresignRequest
          (HttpRequest *param_1,char *param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  uVar1 = (**(code **)(*(int *)param_1 + 0x1c))(param_1,param_2,in_stack_00000000,in_stack_00000004)
  ;
  return uVar1;
}
