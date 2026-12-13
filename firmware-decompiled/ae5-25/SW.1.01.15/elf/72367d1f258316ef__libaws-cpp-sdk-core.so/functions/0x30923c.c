// 功能：通过过程链接表转发对 std::unique_ptr::release 的调用。
// 名称：release
// 地址：0x30923c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::release
          (unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this)

{
  release(this);
  return;
}
