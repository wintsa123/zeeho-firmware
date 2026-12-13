// 功能：返回表达式 *(int *)(this + 0x10) != 0 的值。
// 名称：IsValid
// 地址：0x3ee026
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::IsValid() const */

bool __thiscall Aws::Crt::Auth::CredentialsProvider::IsValid(CredentialsProvider *this)

{
  return *(int *)(this + 0x10) != 0;
}
