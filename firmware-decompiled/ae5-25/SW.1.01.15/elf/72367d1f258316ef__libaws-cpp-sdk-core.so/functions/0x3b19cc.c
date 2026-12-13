// 功能：将 param_2 写入 this 偏移 0x7c 处的字段。
// 名称：SetResponseCode
// 地址：0x3b19cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::SetResponseCode(Aws::Http::HttpResponseCode) */

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetResponseCode
          (AWSError<Aws::Client::CoreErrors> *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x7c) = param_2;
  return;
}
