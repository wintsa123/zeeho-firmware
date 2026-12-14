// 功能：销毁并释放 smithy::components::tracing::Histogram 对象。
// 名称：Delete<smithy::components::tracing::Histogram>
// 地址：0x3c2792
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<smithy::components::tracing::Histogram>::value, void>::type
   Aws::Delete<smithy::components::tracing::Histogram>(smithy::components::tracing::Histogram*) */

void Aws::Delete<smithy::components::tracing::Histogram>(Histogram *param_1)

{
  Histogram *pHVar1;

  if (param_1 != (Histogram *)0x0) {
    if (param_1 == (Histogram *)0x0) {
      pHVar1 = (Histogram *)0x0;
    }
    else {
      pHVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pHVar1);
  }
  return;
}
