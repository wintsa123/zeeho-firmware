// 功能：功能未能确认；可见对 xmlGetNsProp、xmlStrEqual 的调用。
// 名称：xmlNodeGetSpacePreserve
// 地址：0x44920
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNodeGetSpacePreserve(int param_1)

{
  int iVar1;
  int iVar2;

  do {
    if (param_1 == 0) {
      return 0xffffffff;
    }
    iVar1 = xmlGetNsProp(param_1,"space","http://www.w3.org/XML/1998/namespace");
    if (iVar1 != 0) {
      iVar2 = xmlStrEqual(iVar1,"preserve");
      if (iVar2 != 0) {
        (*xmlFree)(iVar1);
        return 1;
      }
      iVar2 = xmlStrEqual(iVar1,"default");
      if (iVar2 != 0) {
        (*xmlFree)(iVar1);
        return 0;
      }
      (*xmlFree)(iVar1);
    }
    param_1 = *(int *)(param_1 + 0x14);
  } while( true );
}
