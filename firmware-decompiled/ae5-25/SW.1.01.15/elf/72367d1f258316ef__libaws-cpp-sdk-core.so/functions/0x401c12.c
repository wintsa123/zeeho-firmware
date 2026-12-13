// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x401c12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void
   (Aws::Crt::Io::TaskStatus)>::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Io::TaskStatus) const */

void __thiscall
std::function<void(Aws::Crt::Io::TaskStatus)>::operator()
          (function<void(Aws::Crt::Io::TaskStatus)> *this,undefined4 param_2)

{
  function<void(Aws::Crt::Io::TaskStatus)> *pfVar1;
  int iVar2;
  TaskStatus *pTVar3;
  code *pcVar4;
  undefined4 local_18;
  function<void(Aws::Crt::Io::TaskStatus)> *local_14;

  local_18 = param_2;
  local_14 = this;
  iVar2 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  pfVar1 = local_14;
  pcVar4 = *(code **)(local_14 + 0xc);
  pTVar3 = forward<Aws::Crt::Io::TaskStatus>((type *)&local_18);
  (*pcVar4)(pfVar1,pTVar3);
  return;
}
