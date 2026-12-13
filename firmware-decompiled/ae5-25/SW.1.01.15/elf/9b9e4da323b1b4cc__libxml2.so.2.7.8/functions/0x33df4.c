// 功能：功能未能确认；可见对 __xmlRaiseError 的调用。
// 名称：FUN_00033df4
// 地址：0x33df4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00033df4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (((param_1 == 0) || (*(int *)(param_1 + 0xd4) == 0)) || (*(int *)(param_1 + 0xac) != -1)) {
    __xmlRaiseError(0,0,0,param_1,0,3,100,1,0,0,param_3,param_4,0,0,0,param_2,param_3,param_4,0);
  }
  return;
}
