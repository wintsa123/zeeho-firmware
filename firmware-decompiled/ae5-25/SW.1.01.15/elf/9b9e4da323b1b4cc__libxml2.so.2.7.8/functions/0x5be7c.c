// 功能：功能未能确认；可见对 xmlXPathNodeSetFreeNs 的调用。
// 名称：xmlXPathNodeSetRemove
// 地址：0x5be7c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathNodeSetRemove(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 != (int *)0x0) && (param_2 < *param_1)) {
    iVar1 = *(int *)(param_1[2] + param_2 * 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0x12)) {
      xmlXPathNodeSetFreeNs();
    }
    iVar1 = param_1[2];
    iVar2 = *param_1 + -1;
    *param_1 = iVar2;
    while (param_2 < iVar2) {
      param_2 = param_2 + 1;
      *(undefined4 *)(iVar1 + param_2 * 4 + -4) = *(undefined4 *)(iVar1 + param_2 * 4);
    }
    *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
  }
  return;
}
