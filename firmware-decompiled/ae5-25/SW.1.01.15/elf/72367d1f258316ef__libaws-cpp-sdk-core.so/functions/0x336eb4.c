// 功能：拷贝返回请求对象中保存的 AWS SessionToken 字符串
// 名称：GetAwsSessionToken[abi:cxx11]
// 地址：0x336eb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::GetAwsSessionToken[abi:cxx11]() const */

undefined4 __thiscall Aws::Http::HttpRequest::GetAwsSessionToken_abi_cxx11_(HttpRequest *this)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)this + 0xc))(this,"X-Amz-Security-Token");
  return uVar1;
}
