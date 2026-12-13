// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x344 处的操作。
// 名称：FUN_00018712
// 地址：0x18712
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00018712(int param_1,undefined4 param_2,int param_3)

{
  *(int *)(param_1 + 0x344) = param_3;
  *(undefined4 *)(param_1 + 0x32c) = param_2;
  *(undefined4 *)(param_1 + 0x328) = param_2;
  *(int *)(param_1 + 0x340) = param_3 + *(int *)(param_1 + 0x338);
  return;
}
