// 功能：功能未能确认；可见对 xmlXPtrLocationSetAdd 的调用。
// 名称：xmlXPtrLocationSetMerge
// 地址：0x642fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPtrLocationSetMerge(int param_1,int *param_2)

{
  int iVar1;

  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    for (iVar1 = 0; iVar1 < *param_2; iVar1 = iVar1 + 1) {
      xmlXPtrLocationSetAdd(param_1,*(undefined4 *)(param_2[2] + iVar1 * 4));
    }
  }
  return param_1;
}
