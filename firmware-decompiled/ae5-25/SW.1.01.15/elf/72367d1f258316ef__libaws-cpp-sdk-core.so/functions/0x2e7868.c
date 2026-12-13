// 功能：通过过程链接表转发对 std::unique_ptr::operator= 的调用。
// 名称：operator=
// 地址：0x2e7868
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::operator=
          (unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this,
          _func_decltype_nullptr *param_1)

{
  operator=(this,param_1);
  return;
}
