// 功能：初始化AttemptExhaustively 重试策略回调的 std::function 捕获体：将捕获重试上下文指针从源复制/构造到目标 _Any_data，供调用器 0x3a02bc 使用。
// 名称：FUN_003a0298
// 地址：0x3a0298
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a0298(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a0282(param_2);
  FUN_003a1c8e(param_1,uVar1);
  return;
}
