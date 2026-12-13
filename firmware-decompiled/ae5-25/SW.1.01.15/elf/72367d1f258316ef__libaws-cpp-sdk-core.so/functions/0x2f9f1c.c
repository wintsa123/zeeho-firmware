// 功能：通过过程链接表转发对 std::unique_ptr::get 的调用。
// 名称：get
// 地址：0x2f9f1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::Utils::Json::JsonValue,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>::get
          (unique_ptr<Aws::Utils::Json::JsonValue,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>
           *this)

{
  get(this);
  return;
}
