// 功能：功能未能确认；可见对 __xmlRaiseError 的调用。
// 名称：FUN_00076280
// 地址：0x76280
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00076280(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  }
  __xmlRaiseError(0,0,0,param_1,param_2,0xb,2,2,0,0,param_3,0,0,0,0,
                  "Memory allocation failed : %s\n",param_3);
  return;
}
