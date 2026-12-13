// 功能：ResolutionOutcome：执行赋值操作。
// 名称：operator=
// 地址：0x3f31dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::ResolutionOutcome::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Endpoints::ResolutionOutcome&&)
    */

ResolutionOutcome * __thiscall
Aws::Crt::Endpoints::ResolutionOutcome::operator=
          (ResolutionOutcome *this,ResolutionOutcome *param_1)

{
  type *ptVar1;
  ResolutionOutcome aRStack_c [4];

  if (param_1 != this) {
    ptVar1 = std::move<Aws::Crt::Endpoints::ResolutionOutcome&>(param_1);
    ResolutionOutcome(aRStack_c,(ResolutionOutcome *)ptVar1);
    operator=(this,aRStack_c);
    ~ResolutionOutcome(aRStack_c);
  }
  return this;
}
