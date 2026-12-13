// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<smithy::components::tracing::NoopUpDownCounter>
// 地址：0x3b7c58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopUpDownCounter*
   Aws::New<smithy::components::tracing::NoopUpDownCounter>(char const*) */

NoopUpDownCounter * Aws::New<smithy::components::tracing::NoopUpDownCounter>(char *param_1)

{
  void *pvVar1;
  NoopUpDownCounter *this;

  pvVar1 = (void *)Malloc(param_1,4);
  this = operator_new(4,pvVar1);
  *(undefined4 *)this = 0;
  smithy::components::tracing::NoopUpDownCounter::NoopUpDownCounter(this);
  return this;
}
