// 功能：通过过程链接表转发对 Aws::Crt::Optional::operator= 的调用。
// 名称：operator=
// 地址：0x301174
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Optional * __thiscall
Aws::Crt::Optional<unsigned_long_long>::operator=
          (Optional<unsigned_long_long> *this,ulonglong *param_1)

{
  Optional *pOVar1;

  pOVar1 = operator=(this,param_1);
  return pOVar1;
}
