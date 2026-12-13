// 功能：析构 Optional 对象。
// 名称：~Optional
// 地址：0x3b337c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::~Optional() */

Optional<Aws::Crt::Endpoints::ResolutionOutcome> * __thiscall
Aws::Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::~Optional
          (Optional<Aws::Crt::Endpoints::ResolutionOutcome> *this)

{
  if (*(int *)(this + 4) != 0) {
    Endpoints::ResolutionOutcome::~ResolutionOutcome(*(ResolutionOutcome **)(this + 4));
  }
  return this;
}
