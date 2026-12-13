// 功能：功能未能确认；可见对 xmlXPathNodeSetFreeNs 的调用。
// 名称：FUN_00069c7c
// 地址：0x69c7c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00069c7c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_2 != 0) && (iVar2 = *param_1, 0 < iVar2)) {
    iVar3 = 0;
    do {
      while( true ) {
        iVar1 = *(int *)(param_1[2] + iVar3 * 4);
        iVar3 = iVar3 + 1;
        if ((iVar1 == 0) || (*(int *)(iVar1 + 4) != 0x12)) break;
        xmlXPathNodeSetFreeNs();
        iVar2 = *param_1;
        if (iVar2 <= iVar3) goto LAB_00069cac;
      }
    } while (iVar3 < iVar2);
  }
LAB_00069cac:
  *param_1 = 0;
  return;
}
