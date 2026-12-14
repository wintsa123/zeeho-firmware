// 功能：初始化XML Outcome 转换回调 39d720的 std::function 捕获体：将捕获 XML 响应上下文指针从源复制/构造到目标 _Any_data，供调用器 0x3a0e74 使用。
// 名称：FUN_003a0e50
// 地址：0x3a0e50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a0e50(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a0e3a(param_2);
  FUN_003a2650(param_1,uVar1);
  return;
}
