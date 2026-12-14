// 功能：在 TracerProvider 指针非空时调用其析构函数并通过 Aws::Free 释放内存，实现 Aws::Delete 删除策略。
// 名称：Delete<smithy::components::tracing::TracerProvider>
// 地址：0x3c200c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<smithy::components::tracing::TracerProvider>::value,
   void>::type
   Aws::Delete<smithy::components::tracing::TracerProvider>(smithy::components::tracing::TracerProvider*)
    */

void Aws::Delete<smithy::components::tracing::TracerProvider>(TracerProvider *param_1)

{
  TracerProvider *pTVar1;

  if (param_1 != (TracerProvider *)0x0) {
    if (param_1 == (TracerProvider *)0x0) {
      pTVar1 = (TracerProvider *)0x0;
    }
    else {
      pTVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pTVar1);
  }
  return;
}
