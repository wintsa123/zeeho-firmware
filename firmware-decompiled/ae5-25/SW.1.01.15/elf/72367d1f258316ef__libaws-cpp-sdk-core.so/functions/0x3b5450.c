// 功能：构造 unique_lock 对象。
// 名称：unique_lock
// 地址：0x3b5450
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_lock<std::mutex>::unique_lock(std::mutex&, std::defer_lock_t) */

undefined4 * std::unique_lock<std::mutex>::unique_lock(undefined4 *param_1,mutex *param_2)

{
  mutex *pmVar1;

  pmVar1 = __addressof<std::mutex>(param_2);
  *param_1 = pmVar1;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}
