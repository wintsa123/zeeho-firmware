// 功能：销毁并 Free 一个 NoopTracer 对象。
// 名称：Delete<smithy::components::tracing::NoopTracer>
// 地址：0x3c28ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<smithy::components::tracing::NoopTracer>::value, void>::type
   Aws::Delete<smithy::components::tracing::NoopTracer>(smithy::components::tracing::NoopTracer*) */

void Aws::Delete<smithy::components::tracing::NoopTracer>(NoopTracer *param_1)

{
  NoopTracer *pNVar1;

  if (param_1 != (NoopTracer *)0x0) {
    if (param_1 == (NoopTracer *)0x0) {
      pNVar1 = (NoopTracer *)0x0;
    }
    else {
      pNVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pNVar1);
  }
  return;
}
