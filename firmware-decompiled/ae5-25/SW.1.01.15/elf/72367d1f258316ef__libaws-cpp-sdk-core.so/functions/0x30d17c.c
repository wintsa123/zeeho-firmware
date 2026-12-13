// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,void>
// 地址：0x30d17c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
unique_ptr<Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,void>
          (unique_ptr<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
           *this,JsonView *param_1)

{
  unique_ptr<Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,void>(this,param_1);
  return;
}
