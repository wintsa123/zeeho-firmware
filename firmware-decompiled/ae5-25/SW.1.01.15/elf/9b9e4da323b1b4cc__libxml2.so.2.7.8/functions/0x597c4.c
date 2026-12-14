// 功能：实现 xmlXPathNextAncestorOrSelf：处理相关业务逻辑；调用 xmlXPathNextAncestor，根据条件分支处理，读写参数对象字段，返回处理结果。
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
