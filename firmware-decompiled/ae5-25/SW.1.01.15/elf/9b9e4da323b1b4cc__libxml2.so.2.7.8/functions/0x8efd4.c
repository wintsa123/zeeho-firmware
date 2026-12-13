// 功能：功能未能确认；可见对 xmlStrlen 的调用。
// 名称：FUN_0008efd4
// 地址：0x8efd4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0008efd4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = xmlStrlen(param_2);
  if ((iVar1 != 0) && (*(char *)(param_2 + iVar1 + -1) != ':')) {
    uVar2 = FUN_0008eeec(param_2);
    FUN_0008efa0(param_1,1,uVar2);
  }
  return;
}
