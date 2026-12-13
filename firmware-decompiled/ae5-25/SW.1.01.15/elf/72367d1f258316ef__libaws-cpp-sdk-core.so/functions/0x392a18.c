// 功能：功能未能确认；可见对 std::this_thread::get_id、Aws::Utils::Threading::DefaultExecutor::Detach 的调用。
// 名称：FUN_00392a18
// 地址：0x392a18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00392a18(undefined4 *param_1,function<void()> *param_2)

{
  undefined4 uVar1;
  DefaultExecutor *pDVar2;

  std::function<void()>::operator()(param_2);
  pDVar2 = (DefaultExecutor *)*param_1;
  uVar1 = std::this_thread::get_id();
  Aws::Utils::Threading::DefaultExecutor::Detach(pDVar2,uVar1);
  return;
}
