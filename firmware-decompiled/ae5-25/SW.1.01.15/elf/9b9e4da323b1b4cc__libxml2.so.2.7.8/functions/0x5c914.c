// 功能：功能未能确认；可见对 xmlHashLookup2 的调用。
// 名称：xmlXPathFunctionLookupNS
// 地址：0x5c914
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPathFunctionLookupNS(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if ((param_1 != 0) && (param_2 != 0)) {
    if ((*(code **)(param_1 + 0x70) != (code *)0x0) &&
       (iVar1 = (**(code **)(param_1 + 0x70))(*(undefined4 *)(param_1 + 0x74)), iVar1 != 0)) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar1 = xmlHashLookup2(*(int *)(param_1 + 0x28),param_2,param_3);
      return iVar1;
    }
  }
  return 0;
}
