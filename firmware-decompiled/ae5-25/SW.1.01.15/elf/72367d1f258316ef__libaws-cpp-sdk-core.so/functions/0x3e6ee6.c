// 功能：把可调用对象/tuple 参数按 std::forward 转发到 __invoke_impl 执行（目标 std::function<void()>），返回其结果。
// 名称：__invoke<std::function<void()>>
// 地址：0x3e6ee6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__invoke_result<std::function<void ()>>::type std::__invoke<std::function<void
   ()>>(std::function<void ()>&&) */

void std::__invoke<std::function<void()>>(function *param_1)

{
  forward<std::function<void()>>((type *)param_1);
  __invoke_impl<void,std::function<void()>>();
  return;
}
