// 功能：功能未能确认；可见对 xmlFreeDocElementContent、xmlDictOwns 的调用。
// 名称：xmlFreeDocElementContent
// 地址：0x56b8c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeDocElementContent(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = 0;
  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 0x50);
  }
  while( true ) {
    if (param_2 == (int *)0x0) {
      return;
    }
    piVar2 = (int *)param_2[4];
    if (3 < *param_2 - 1U) break;
    if (param_2[3] != 0) {
      xmlFreeDocElementContent(param_1);
    }
    if (iVar3 == 0) {
      if (param_2[2] != 0) {
        (*xmlFree)();
      }
      if (param_2[6] != 0) {
        (*xmlFree)();
      }
    }
    else {
      if ((param_2[2] != 0) && (iVar1 = xmlDictOwns(iVar3), iVar1 == 0)) {
        (*xmlFree)(param_2[2]);
      }
      if ((param_2[6] != 0) && (iVar1 = xmlDictOwns(iVar3), iVar1 == 0)) {
        (*xmlFree)(param_2[6]);
      }
    }
    (*xmlFree)(param_2);
    param_2 = piVar2;
  }
  FUN_0005544c(0,1,"Internal: ELEMENT content corrupted invalid type\n");
  return;
}
