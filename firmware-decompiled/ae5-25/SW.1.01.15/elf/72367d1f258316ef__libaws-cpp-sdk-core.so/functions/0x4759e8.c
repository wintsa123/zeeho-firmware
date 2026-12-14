// 功能：GENERAL_NAMES_free 包装，释放通用名称列表
// 名称：FUN_004759e8
// 地址：0x4759e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004759e8(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    GENERAL_NAMES_free((GENERAL_NAMES *)*param_1);
  }
  return;
}
