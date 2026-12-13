// 功能：功能未能确认；可见函数指针操作。
// 名称：SignRequest
// 地址：0x3a5ddc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthSigner::SignRequest(Aws::Http::HttpRequest&, bool) const */

undefined4 Aws::Client::AWSAuthSigner::SignRequest(HttpRequest *param_1,bool param_2)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,param_2);
  return uVar1;
}
