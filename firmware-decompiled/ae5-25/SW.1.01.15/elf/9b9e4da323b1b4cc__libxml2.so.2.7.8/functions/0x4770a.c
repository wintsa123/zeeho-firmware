// 功能：功能未能确认；可见对 xmlListEmpty 的调用。
// 名称：xmlListPopBack
// 地址：0x4770a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlListPopBack(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *extraout_r2;

  iVar1 = xmlListEmpty(param_1,param_2,param_1);
  if (iVar1 == 0) {
    FUN_00047456(extraout_r2[1],*(undefined4 *)(*extraout_r2 + 4));
    return;
  }
  return;
}
