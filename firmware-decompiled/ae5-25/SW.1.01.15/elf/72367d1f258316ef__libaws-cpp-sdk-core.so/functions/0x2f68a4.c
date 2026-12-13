// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::ArrayDeleter<char>,void>
// 地址：0x2f68a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<char,Aws::ArrayDeleter<char>>::unique_ptr<Aws::ArrayDeleter<char>,void>
          (unique_ptr<char,Aws::ArrayDeleter<char>> *this,char *param_1)

{
  unique_ptr<Aws::ArrayDeleter<char>,void>(this,param_1);
  return;
}
