// 功能：功能未能确认；可见将 param_2 写入 this 偏移 0x14 处的操作。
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
