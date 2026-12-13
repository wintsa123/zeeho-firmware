// 功能：功能未能确认；可见对 Free 的调用。
// 名称：Delete<std::streambuf>
// 地址：0x3b55ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<std::streambuf >::value, void>::type
   Aws::Delete<std::streambuf >(std::streambuf*) */

void Aws::Delete<std::streambuf>(streambuf *param_1)

{
  streambuf *psVar1;

  if (param_1 != (streambuf *)0x0) {
    if (param_1 == (streambuf *)0x0) {
      psVar1 = (streambuf *)0x0;
    }
    else {
      psVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(psVar1);
  }
  return;
}
