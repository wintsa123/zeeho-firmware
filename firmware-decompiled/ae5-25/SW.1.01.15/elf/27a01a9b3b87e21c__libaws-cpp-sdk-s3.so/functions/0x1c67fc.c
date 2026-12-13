// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<std::thread*,Aws::Deleter<std::thread>,true>
// 地址：0x1c67fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<std::thread*,Aws::Deleter<std::thread>>::
tuple<std::thread*,Aws::Deleter<std::thread>,true>
          (tuple<std::thread*,Aws::Deleter<std::thread>> *this)

{
  tuple<std::thread*,Aws::Deleter<std::thread>,true>(this);
  return;
}
