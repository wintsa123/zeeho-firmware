// 功能：功能未能确认；可见对 xmlXPathNodeSetFreeNs 的调用。
// 名称：FUN_0005b6dc
// 地址：0x5b6dc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005b6dc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 != (int *)0x0) && (0 < *param_1)) {
    if (param_2 != 0) {
      iVar2 = 0;
      do {
        iVar1 = *(int *)(param_1[2] + iVar2 * 4);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0x12)) {
          xmlXPathNodeSetFreeNs();
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *param_1);
    }
    *param_1 = 0;
  }
  return;
}
