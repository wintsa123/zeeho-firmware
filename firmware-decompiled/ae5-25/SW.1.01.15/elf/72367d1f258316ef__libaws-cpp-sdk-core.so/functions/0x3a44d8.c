// 功能：功能未能确认；可见函数指针操作。
// 名称：GetAwsAuthorization[abi:cxx11]
// 地址：0x3a44d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::GetAwsAuthorization[abi:cxx11]() const */

undefined4 __thiscall Aws::Http::HttpRequest::GetAwsAuthorization_abi_cxx11_(HttpRequest *this)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)this + 0xc))(this,"authorization");
  return uVar1;
}
