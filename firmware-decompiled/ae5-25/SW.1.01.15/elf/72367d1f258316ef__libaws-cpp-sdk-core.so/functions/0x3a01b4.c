// 功能：初始化AdjustClockSkew 重试判定回调的 std::function 捕获体：将捕获时钟偏差处理上下文指针从源复制/构造到目标 _Any_data，供调用器 0x3a01d8 使用。
// 名称：FUN_003a01b4
// 地址：0x3a01b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a01b4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a019e(param_2);
  FUN_003a1bc0(param_1,uVar1);
  return;
}
