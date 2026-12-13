// 功能：功能未能确认；可见对 Free 的调用。
// 名称：Delete<std::iostream>
// 地址：0x3b5518
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<std::iostream >::value, void>::type Aws::Delete<std::iostream
   >(std::iostream*) */

void Aws::Delete<std::iostream>(iostream *param_1)

{
  iostream *piVar1;

  if (param_1 != (iostream *)0x0) {
    if (param_1 == (iostream *)0x0) {
      piVar1 = (iostream *)0x0;
    }
    else {
      piVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(piVar1);
  }
  return;
}
