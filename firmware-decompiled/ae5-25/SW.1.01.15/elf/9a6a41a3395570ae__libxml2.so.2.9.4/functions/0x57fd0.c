// 功能：功能未能确认；可见对 xmlNodeListGetString、xmlHashLookup 的调用。
// 名称：xmlRemoveID
// 地址：0x57fd0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlRemoveID(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (((param_2 != 0 && param_1 != 0) && (iVar3 = *(int *)(param_1 + 0x40), iVar3 != 0)) &&
     (iVar1 = xmlNodeListGetString(param_1,*(undefined4 *)(param_2 + 0xc),1,param_4,param_4),
     iVar1 != 0)) {
    iVar2 = xmlHashLookup(iVar3,iVar1);
    if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 8), iVar2 == param_2)) {
      xmlHashRemoveEntry(iVar3,iVar1,0x558b5);
      (*xmlFree)(iVar1);
      *(undefined4 *)(iVar2 + 0x28) = 0;
      return 0;
    }
    (*xmlFree)(iVar1);
  }
  return 0xffffffff;
}
