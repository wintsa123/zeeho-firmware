// 功能：实现 xmlXPathNextDescendantOrSelf：处理相关业务逻辑；调用 xmlXPathNextDescendant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathNextDescendantOrSelf
// 地址：0x6675c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXPathNextDescendantOrSelf(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  if ((((param_1 != 0) && (iVar1 = 0, *(int *)(param_1 + 0xc) != 0)) &&
      (iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 4), param_2 != 0)) && (iVar1 != 0)) {
    if ((*(uint *)(iVar1 + 4) & 0xffffffef) != 2) {
      iVar1 = xmlXPathNextDescendant();
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}
