// 功能：通过过程链接表转发对 Aws::MakeUnique 的调用。
// 名称：MakeUnique<Aws::Client::JsonErrorMarshaller>
// 地址：0x301f94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall Aws::MakeUnique<Aws::Client::JsonErrorMarshaller>(Aws *this,char *param_1)

{
  MakeUnique<Aws::Client::JsonErrorMarshaller>(this,param_1);
  return;
}
