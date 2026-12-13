// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::ArrayDeleter<std::__cxx11::string>,void>
// 地址：0x30a094
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::
unique_ptr<Aws::ArrayDeleter<std::__cxx11::string>,void>
          (unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *this,
          string *param_1)

{
  unique_ptr<Aws::ArrayDeleter<std::__cxx11::string>,void>(this,param_1);
  return;
}
