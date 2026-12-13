// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<Aws::Crt::Io::InputStream,void>
// 地址：0x2eaa18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Crt::Io::InputStream>::shared_ptr<Aws::Crt::Io::InputStream,void>
          (shared_ptr<Aws::Crt::Io::InputStream> *this,weak_ptr *param_1)

{
  shared_ptr<Aws::Crt::Io::InputStream,void>(this,param_1);
  return;
}
