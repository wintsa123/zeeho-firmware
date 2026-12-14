// 功能：构造 JsonErrorMarshaller 的 unique_ptr（使用 Aws Deleter）
// 名称：MakeUnique<Aws::Client::JsonErrorMarshaller>
// 地址：0x332b9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Client::JsonErrorMarshaller, Aws::Deleter<Aws::Client::JsonErrorMarshaller>
   > Aws::MakeUnique<Aws::Client::JsonErrorMarshaller>(char const*) */

Aws * __thiscall Aws::MakeUnique<Aws::Client::JsonErrorMarshaller>(Aws *this,char *param_1)

{
  JsonErrorMarshaller *pJVar1;

  pJVar1 = New<Aws::Client::JsonErrorMarshaller>(param_1);
  std::unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>::
  unique_ptr<Aws::Deleter<Aws::Client::JsonErrorMarshaller>,void>
            ((unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
              *)this,pJVar1);
  return this;
}
