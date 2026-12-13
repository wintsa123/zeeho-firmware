// 功能：功能未能确认；可见对 xmlNodeGetBase、xmlBuildURI 的调用。
// 名称：FUN_00077cc8
// 地址：0x77cc8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00077cc8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = xmlNodeGetBase(*(undefined4 *)(param_3 + 0x20),param_3);
  if (iVar1 == 0) {
    iVar2 = xmlBuildURI(param_2,*(undefined4 *)(*(int *)(param_3 + 0x20) + 0x48));
  }
  else {
    iVar2 = xmlBuildURI(param_2,iVar1);
    (*xmlFree)(iVar1);
  }
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = xmlDictLookup(param_1,iVar2,0xffffffff);
    (*xmlFree)(iVar2);
  }
  return uVar3;
}
