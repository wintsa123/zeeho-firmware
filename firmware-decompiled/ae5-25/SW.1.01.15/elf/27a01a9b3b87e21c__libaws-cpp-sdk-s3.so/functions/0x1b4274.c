// 功能：通过过程链接表转发对 std::unique_ptr::reset 的调用。
// 名称：reset
// 地址：0x1b4274
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::reset
          (unique_ptr<std::thread,Aws::Deleter<std::thread>> *this,thread *param_1)

{
  reset(this,param_1);
  return;
}
