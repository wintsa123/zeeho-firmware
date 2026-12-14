// 功能：非空时调用 ApiHandle 析构函数并通过 Aws::Free 释放其内存
// 名称：Delete<Aws::Crt::ApiHandle>
// 地址：0x319922
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::is_polymorphic<Aws::Crt::ApiHandle>::value, void>::type
   Aws::Delete<Aws::Crt::ApiHandle>(Aws::Crt::ApiHandle*) */

void Aws::Delete<Aws::Crt::ApiHandle>(ApiHandle *param_1)

{
  if (param_1 != (ApiHandle *)0x0) {
    Crt::ApiHandle::~ApiHandle(param_1);
    Free(param_1);
  }
  return;
}
