// 功能：功能未能确认；可见对 __xmlRaiseError 的调用。
// 名称：FUN_0005676c
// 地址：0x5676c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005676c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  __xmlRaiseError(0,0,0,0,*(undefined4 *)(param_1 + 0x74),0x18,param_2,2,0,0,0,0,0,0,0,param_3,
                  param_4);
  return;
}
