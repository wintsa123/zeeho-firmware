// 功能：功能未能确认；可见将 param_3 写入 param_2 偏移 0xb8 处的操作。
// 名称：FUN_000147d8
// 地址：0x147d8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000147d8(undefined4 *param_1,int param_2,int param_3)

{
  if (*(int *)(param_2 + 0xb0) == 0) {
    if ((int *)*param_1 != (int *)(param_2 + 0xb0)) {
      *(int *)*param_1 = param_2;
      if ((param_3 != 0) && (*(int *)(param_3 + 0xb8) != 0)) {
        param_3 = *(int *)(param_3 + 0xb8);
      }
      *(int *)(param_2 + 0xb8) = param_3;
      *param_1 = (int *)(param_2 + 0xb0);
    }
  }
  return;
}
