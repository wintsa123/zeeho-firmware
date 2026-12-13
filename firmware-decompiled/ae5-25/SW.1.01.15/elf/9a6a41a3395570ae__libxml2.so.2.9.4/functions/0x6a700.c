// 功能：功能未能确认；可见对 xmlXPathNodeSetFreeNs 的调用。
// 名称：xmlXPathNodeSetRemove
// 地址：0x6a700
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathNodeSetRemove(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = *param_1;
  if (param_2 < iVar2) {
    iVar5 = param_1[2];
    iVar1 = *(int *)(iVar5 + param_2 * 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0x12)) {
      xmlXPathNodeSetFreeNs();
      iVar2 = *param_1;
      iVar5 = param_1[2];
    }
    iVar1 = iVar2 + -1;
    *param_1 = iVar1;
    if (param_2 < iVar1) {
      puVar3 = (undefined4 *)(iVar5 + param_2 * 4);
      do {
        puVar4 = puVar3 + 1;
        *puVar3 = puVar3[1];
        puVar3 = puVar4;
      } while ((undefined4 *)(iVar5 + -4 + iVar2 * 4) != puVar4);
    }
    *(undefined4 *)(iVar5 + iVar1 * 4) = 0;
  }
  return;
}
