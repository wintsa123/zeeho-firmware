// 功能：销毁并释放堆上的 std::function<void()> 对象：析构后调用 Free。
// 名称：Delete<std::function<void()>>
// 地址：0x3b5b08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::is_polymorphic<std::function<void ()> >::value, void>::type
   Aws::Delete<std::function<void ()> >(std::function<void ()>*) */

void Aws::Delete<std::function<void()>>(function *param_1)

{
  if (param_1 != (function *)0x0) {
    std::function<void()>::~function((function<void()> *)param_1);
    Free(param_1);
  }
  return;
}
