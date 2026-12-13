// 功能：功能未能确认；可见对 __xmlRaiseError 的调用。
// 名称：FUN_0009d174
// 地址：0x9d174
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0009d174(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    FUN_0009d138(param_2,param_3);
    return;
  }
  __xmlRaiseError(0,0,0,*(undefined4 *)(param_1 + 0x20),0,0x19,param_2,3,0,0,0,0,0,0,0,"%s",param_3)
  ;
  return;
}
