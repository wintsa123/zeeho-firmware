// 功能：功能未能确认；可见函数指针操作。
// 名称：HasAwsSessionToken
// 地址：0x336e84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::HasAwsSessionToken() const */

undefined4 __thiscall Aws::Http::HttpRequest::HasAwsSessionToken(HttpRequest *this)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)this + 0x24))(this,"X-Amz-Security-Token");
  return uVar1;
}
