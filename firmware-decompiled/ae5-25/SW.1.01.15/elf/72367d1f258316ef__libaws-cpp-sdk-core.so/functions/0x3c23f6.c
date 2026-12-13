// 功能：功能未能确认；可见对 Free 的调用。
// 名称：Delete<smithy::components::tracing::NoopUpDownCounter>
// 地址：0x3c23f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<smithy::components::tracing::NoopUpDownCounter>::value,
   void>::type
   Aws::Delete<smithy::components::tracing::NoopUpDownCounter>(smithy::components::tracing::NoopUpDownCounter*)
    */

void Aws::Delete<smithy::components::tracing::NoopUpDownCounter>(NoopUpDownCounter *param_1)

{
  NoopUpDownCounter *pNVar1;

  if (param_1 != (NoopUpDownCounter *)0x0) {
    if (param_1 == (NoopUpDownCounter *)0x0) {
      pNVar1 = (NoopUpDownCounter *)0x0;
    }
    else {
      pNVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pNVar1);
  }
  return;
}
