// 功能：通过过程链接表转发对 std::unique_ptr::release 的调用。
// 名称：release
// 地址：0x311db4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>::
release(unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>
        *this)

{
  release(this);
  return;
}
