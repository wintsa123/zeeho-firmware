// 功能：Optional：提供指针式成员访问。
// 名称：operator->
// 地址：0x3b33c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::TEMPNAMEPLACEHOLDERVALUE() */

undefined4 __thiscall
Aws::Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::operator->
          (Optional<Aws::Crt::Endpoints::ResolutionOutcome> *this)

{
  return *(undefined4 *)(this + 4);
}
