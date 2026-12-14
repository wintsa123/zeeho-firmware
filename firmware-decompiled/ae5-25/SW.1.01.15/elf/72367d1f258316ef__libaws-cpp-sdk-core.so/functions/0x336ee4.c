// 功能：返回请求的 UserAgent 字符串（未配置时返回原成员值）
// 名称：GetUserAgent[abi:cxx11]
// 地址：0x336ee4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::GetUserAgent[abi:cxx11]() const */

undefined4 __thiscall Aws::Http::HttpRequest::GetUserAgent_abi_cxx11_(HttpRequest *this)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)this + 0xc))(this,"user-agent");
  return uVar1;
}
