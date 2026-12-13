// 功能：Optional：执行赋值操作。
// 名称：operator=
// 地址：0x3b0140
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<bool>& Aws::Crt::Optional<bool>::TEMPNAMEPLACEHOLDERVALUE(bool&) */

Optional * __thiscall Aws::Crt::Optional<bool>::operator=(Optional<bool> *this,bool *param_1)

{
  bool bVar1;
  bool *pbVar2;
  undefined1 *puVar3;

  if (*(int *)(this + 4) == 0) {
    pbVar2 = std::forward<bool&>((type *)param_1);
    bVar1 = *pbVar2;
    puVar3 = operator_new(1,this);
    *puVar3 = bVar1;
    *(Optional<bool> **)(this + 4) = this;
  }
  else {
    pbVar2 = std::forward<bool&>((type *)param_1);
    **(undefined1 **)(this + 4) = *pbVar2;
  }
  return (Optional *)this;
}
