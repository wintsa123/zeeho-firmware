// 功能：功能未能确认；可见对 xmlXPathNextAncestor 的调用。
// 名称：xmlXPathNextAncestorOrSelf
// 地址：0x597c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathNextAncestorOrSelf(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(int *)(param_1 + 0xc) != 0)) {
    if (param_2 != 0) {
      uVar1 = xmlXPathNextAncestor();
      return uVar1;
    }
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
  }
  return uVar1;
}
