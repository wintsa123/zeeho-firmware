// 功能：功能未能确认；可见对 tuple 的调用。
// 名称：FUN_003a1b2e
// 地址：0x3a1b2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_003a1b2e(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  std::tuple<std::function<void()>>::tuple
            ((tuple<std::function<void()>> *)(param_1 + 1),(tuple *)(param_2 + 1));
  return param_1;
}
