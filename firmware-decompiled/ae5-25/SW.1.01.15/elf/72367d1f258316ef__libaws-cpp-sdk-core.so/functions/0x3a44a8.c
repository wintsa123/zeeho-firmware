// 功能：检查 HTTP 请求是否包含 authorization 头（调用 HasHeader("authorization")）。
// 名称：HasAwsAuthorization
// 地址：0x3a44a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::HasAwsAuthorization() const */

undefined4 __thiscall Aws::Http::HttpRequest::HasAwsAuthorization(HttpRequest *this)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)this + 0x24))(this,"authorization");
  return uVar1;
}
