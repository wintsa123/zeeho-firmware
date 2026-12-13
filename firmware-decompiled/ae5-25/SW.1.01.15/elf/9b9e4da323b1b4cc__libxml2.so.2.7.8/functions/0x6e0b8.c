// 功能：功能未能确认；可见对 __xmlRaiseError 的调用。
// 名称：FUN_0006e0b8
// 地址：0x6e0b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006e0b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x28) = param_3;
  }
  __xmlRaiseError(0,0,0,param_1,param_2,0x15,param_3,2,0,0,0,0,0,0,0,"%s",param_4);
  return;
}
