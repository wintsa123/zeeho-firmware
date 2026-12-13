// 功能：功能未能确认；可见对 __xmlSimpleError 的调用。
// 名称：FUN_00081fa0
// 地址：0x81fa0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00081fa0(int param_1,undefined4 param_2)

{
  __xmlSimpleError(0x1d,7000,0,0,param_2);
  if ((param_1 != 0) && (*(int *)(param_1 + 0x20) == 0)) {
    *(undefined4 *)(param_1 + 0x20) = 7000;
  }
  return;
}
