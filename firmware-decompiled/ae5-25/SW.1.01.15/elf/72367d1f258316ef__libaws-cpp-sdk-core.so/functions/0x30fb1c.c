// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<char*,Aws::ArrayDeleter<char>,true>
// 地址：0x30fb1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<char*,Aws::ArrayDeleter<char>>::tuple<char*,Aws::ArrayDeleter<char>,true>
          (tuple<char*,Aws::ArrayDeleter<char>> *this)

{
  tuple<char*,Aws::ArrayDeleter<char>,true>(this);
  return;
}
