// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000428e8
// 地址：0x428e8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000428e8(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
    return;
  }
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return;
}
