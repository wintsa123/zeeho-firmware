// 功能：功能未能确认；可见对 Free 的调用。
// 名称：Delete<Aws::Auth::DefaultAuthSignerProvider>
// 地址：0x3c99f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::Auth::DefaultAuthSignerProvider>::value, void>::type
   Aws::Delete<Aws::Auth::DefaultAuthSignerProvider>(Aws::Auth::DefaultAuthSignerProvider*) */

void Aws::Delete<Aws::Auth::DefaultAuthSignerProvider>(DefaultAuthSignerProvider *param_1)

{
  DefaultAuthSignerProvider *pDVar1;

  if (param_1 != (DefaultAuthSignerProvider *)0x0) {
    if (param_1 == (DefaultAuthSignerProvider *)0x0) {
      pDVar1 = (DefaultAuthSignerProvider *)0x0;
    }
    else {
      pDVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (**(code **)(*(int *)param_1 + 0xc))(param_1);
    Free(pDVar1);
  }
  return;
}
