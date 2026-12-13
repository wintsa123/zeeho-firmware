// 功能：通过过程链接表转发对 std::enable_shared_from_this::_M_weak_assign 的调用。
// 名称：_M_weak_assign<Aws::Crt::Io::StdIOStreamInputStream>
// 地址：0x30d0bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::enable_shared_from_this<Aws::Crt::Io::InputStream>::
_M_weak_assign<Aws::Crt::Io::StdIOStreamInputStream>
          (enable_shared_from_this<Aws::Crt::Io::InputStream> *this,StdIOStreamInputStream *param_1,
          __shared_count *param_2)

{
  _M_weak_assign<Aws::Crt::Io::StdIOStreamInputStream>(this,param_1,param_2);
  return;
}
