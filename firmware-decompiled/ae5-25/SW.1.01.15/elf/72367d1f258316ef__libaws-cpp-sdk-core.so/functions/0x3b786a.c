// 功能：调用 std::function<void()> 的常量引用包装器：转发后委托 __invoke_impl 执行目标函数。
// 名称：__invoke<std::function<void()>const&>
// 地址：0x3b786a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__invoke_result<std::function<void ()> const&>::type std::__invoke<std::function<void ()>
   const&>(std::function<void ()> const&) */

void std::__invoke<std::function<void()>const&>(function *param_1)

{
  forward<std::function<void()>const&>((type *)param_1);
  __invoke_impl<void,std::function<void()>const&>();
  return;
}
