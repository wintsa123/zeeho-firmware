// 功能：实现 xmlListSize：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xmlListSize
// 地址：0x476d8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlListSize(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 == (int *)0x0) {
    return -1;
  }
  iVar1 = 0;
  for (puVar2 = *(undefined4 **)*param_1; (undefined4 *)*param_1 != puVar2;
      puVar2 = (undefined4 *)*puVar2) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
