// 功能：标记响应发生客户端错误并记录错误类型到 this+0x14
// 名称：SetClientErrorType
// 地址：0x32be00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpResponse::SetClientErrorType(Aws::Client::CoreErrors) */

void __thiscall Aws::Http::HttpResponse::SetClientErrorType(HttpResponse *this,undefined4 param_2)

{
  this[0x10] = (HttpResponse)0x1;
  *(undefined4 *)(this + 0x14) = param_2;
  return;
}
