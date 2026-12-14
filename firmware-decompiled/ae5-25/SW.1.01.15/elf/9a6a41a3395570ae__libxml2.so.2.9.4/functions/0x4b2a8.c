// 功能：实现 xmlHasProp：检查条件或比较数据并返回判断结果；调用 xmlStrEqual、xmlGetDtdAttrDesc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlHasProp
// 地址：0x4b2a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlHasProp(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 != 0) && (*(int *)(param_1 + 4) == 1 && param_2 != 0)) {
    for (iVar2 = *(int *)(param_1 + 0x2c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
      iVar1 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),param_2);
      if (iVar1 != 0) {
        return iVar2;
      }
    }
    iVar2 = *(int *)(param_1 + 0x20);
    if ((((iVar2 != 0) && (*(int *)(iVar2 + 0x2c) != 0)) &&
        ((iVar1 = xmlGetDtdAttrDesc(*(int *)(iVar2 + 0x2c),*(undefined4 *)(param_1 + 8),param_2),
         iVar1 != 0 ||
         ((*(int *)(iVar2 + 0x30) != 0 &&
          (iVar1 = xmlGetDtdAttrDesc(*(int *)(iVar2 + 0x30),*(undefined4 *)(param_1 + 8),param_2),
          iVar1 != 0)))))) && (*(int *)(iVar1 + 0x30) != 0)) {
      return iVar1;
    }
  }
  return 0;
}
