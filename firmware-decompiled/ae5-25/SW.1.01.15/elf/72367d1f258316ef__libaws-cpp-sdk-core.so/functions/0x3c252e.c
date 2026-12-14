// 功能：销毁并回收 NoopMonotonicCounter 对象，非空时析构后 Free。
// 名称：Delete<smithy::components::tracing::NoopMonotonicCounter>
// 地址：0x3c252e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<smithy::components::tracing::NoopMonotonicCounter>::value,
   void>::type
   Aws::Delete<smithy::components::tracing::NoopMonotonicCounter>(smithy::components::tracing::NoopMonotonicCounter*)
    */

void Aws::Delete<smithy::components::tracing::NoopMonotonicCounter>(NoopMonotonicCounter *param_1)

{
  NoopMonotonicCounter *pNVar1;

  if (param_1 != (NoopMonotonicCounter *)0x0) {
    if (param_1 == (NoopMonotonicCounter *)0x0) {
      pNVar1 = (NoopMonotonicCounter *)0x0;
    }
    else {
      pNVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pNVar1);
  }
  return;
}
