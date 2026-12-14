// 功能：初始化HTTP 请求执行回调 398338的 std::function 捕获体：将捕获 HTTP 请求执行上下文指针从源复制/构造到目标 _Any_data，供调用器 0x3a0650 使用。
// 名称：FUN_003a062c
// 地址：0x3a062c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a062c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a0616(param_2);
  FUN_003a1fba(param_1,uVar1);
  return;
}
