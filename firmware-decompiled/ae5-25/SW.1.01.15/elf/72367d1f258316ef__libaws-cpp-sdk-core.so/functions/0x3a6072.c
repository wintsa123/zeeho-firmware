// 功能：功能未能确认；可见函数指针操作。
// 名称：PresignRequest
// 地址：0x3a6072
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthBearerSigner::PresignRequest(Aws::Http::HttpRequest&, long long) const */

undefined4 Aws::Client::AWSAuthBearerSigner::PresignRequest(HttpRequest *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 in_r1;

  uVar1 = (**(code **)(*(int *)param_1 + 8))
                    (param_1,in_r1,(int)param_2,*(code **)(*(int *)param_1 + 8),param_2);
  return uVar1;
}
