// 功能：功能未能确认；可见对 __xmlRaiseError 的调用。
// 名称：FUN_0006fe58
// 地址：0x6fe58
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006fe58(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    param_1[2] = 2;
    uVar1 = *param_1;
  }
  __xmlRaiseError(0,0,0,0,0,0xe,2,3,0,0,param_2,uVar1,0,0,0,"Memory allocation failed : %s\n",
                  param_2);
  return;
}
