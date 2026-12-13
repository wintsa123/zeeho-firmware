// 功能：通过过程链接表转发对 std::unique_ptr::get 的调用。
// 名称：get
// 地址：0x1b2c6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::get
          (unique_ptr<std::thread,Aws::Deleter<std::thread>> *this)

{
  get(this);
  return;
}
