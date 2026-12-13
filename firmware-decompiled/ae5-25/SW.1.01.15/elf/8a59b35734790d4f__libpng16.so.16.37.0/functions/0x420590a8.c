// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x340 处的操作。
// 名称：FUN_420590a8
// 地址：0x420590a8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420590a8(int param_1,undefined4 param_2,int param_3)

{
  *(int *)(param_1 + 0x340) = param_3;
  *(undefined4 *)(param_1 + 0x328) = param_2;
  *(undefined4 *)(param_1 + 0x324) = param_2;
  *(int *)(param_1 + 0x33c) = param_3 + *(int *)(param_1 + 0x334);
  return;
}
