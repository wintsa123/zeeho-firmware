// 功能：构造 ResolutionOutcome 对象。
// 名称：ResolutionOutcome
// 地址：0x3f31b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::ResolutionOutcome::ResolutionOutcome(Aws::Crt::Endpoints::ResolutionOutcome&&)
    */

ResolutionOutcome * __thiscall
Aws::Crt::Endpoints::ResolutionOutcome::ResolutionOutcome
          (ResolutionOutcome *this,ResolutionOutcome *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0;
  return this;
}
