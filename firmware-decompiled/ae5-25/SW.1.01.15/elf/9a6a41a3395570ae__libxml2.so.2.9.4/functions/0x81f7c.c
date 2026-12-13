// 功能：功能未能确认；可见对 __xmlSimpleError 的调用。
// 名称：FUN_00081f7c
// 地址：0x81f7c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00081f7c(int param_1,undefined4 param_2)

{
  __xmlSimpleError(0x1d,2,0,0,param_2);
  if ((param_1 != 0) && (*(int *)(param_1 + 0x20) == 0)) {
    *(undefined4 *)(param_1 + 0x20) = 2;
  }
  return;
}
