// 功能：初始化HttpClient MakeRequest 回调 39837c的 std::function 捕获体：将捕获 MakeRequest 上下文指针从源复制/构造到目标 _Any_data，供调用器 0x3a0734 使用。
// 名称：FUN_003a0710
// 地址：0x3a0710
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a0710(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a06fa(param_2);
  FUN_003a2088(param_1,uVar1);
  return;
}
