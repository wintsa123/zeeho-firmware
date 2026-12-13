// 功能：功能未能确认；可见对 vsnprintf 的调用。
// 名称：FUN_0003b548
// 地址：0x3b548
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0003b548(char *param_1,int param_2,char *param_3,undefined4 param_4)

{
  undefined4 uStack_4;

  uStack_4 = param_4;
  vsnprintf(param_1,param_2 - 1,param_3,&uStack_4);
  return;
}
