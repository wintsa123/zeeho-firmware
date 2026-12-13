// 功能：原样返回传入的 this。
// 名称：native_handle
// 地址：0x1d8a34
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::mutex::native_handle() */

mutex * __thiscall std::mutex::native_handle(mutex *this)

{
  return this;
}
