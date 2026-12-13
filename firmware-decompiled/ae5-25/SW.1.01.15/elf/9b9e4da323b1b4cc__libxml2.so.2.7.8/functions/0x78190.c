// 功能：功能未能确认；可见对 __xmlSimpleError 的调用。
// 名称：FUN_00078190
// 地址：0x78190
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00078190(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    *(undefined4 *)(param_1 + 0x30) = 0x71a;
  }
  __xmlSimpleError(0x11,2,0,0,param_2,param_2,param_3);
  return;
}
