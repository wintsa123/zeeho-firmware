// 功能：功能未能确认；可见对 xmlStrEqual 的调用。
// 名称：FUN_0008c8ec
// 地址：0x8c8ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool FUN_0008c8ec(undefined4 param_1,uint *param_2,uint param_3)

{
  int iVar1;

  iVar1 = xmlStrEqual(param_1,"qualified");
  if (iVar1 == 0) {
    iVar1 = xmlStrEqual(param_1,"unqualified");
    return iVar1 == 0;
  }
  if ((*param_2 & param_3) == 0) {
    *param_2 = *param_2 | param_3;
  }
  return false;
}
