// 功能：把 std::function<void()> 任务与目标执行器参数转发给 392a18 的任务入队函数。
// 名称：FUN_003a304c
// 地址：0x3a304c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a304c(undefined4 param_1,undefined4 param_2,type *param_3)

{
  undefined4 uVar1;
  function *pfVar2;

  uVar1 = FUN_003a3036(param_2);
  pfVar2 = std::forward<std::function<void()>&>(param_3);
  FUN_00392a18(uVar1,pfVar2);
  return;
}
