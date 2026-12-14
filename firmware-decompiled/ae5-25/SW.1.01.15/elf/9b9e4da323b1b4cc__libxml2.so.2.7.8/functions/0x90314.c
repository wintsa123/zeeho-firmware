// 功能：实现 xmlTextReaderAttributeCount：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderAttributeCount
// 地址：0x90314
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextReaderAttributeCount(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (param_1 == 0) {
    return -1;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar3 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar3 = *(int *)(param_1 + 0x40);
    }
    if (((*(int *)(iVar3 + 4) == 1) && (*(int *)(param_1 + 0x10) != 2)) &&
       (*(int *)(param_1 + 0x10) != 4)) {
      iVar1 = 0;
      for (iVar2 = *(int *)(iVar3 + 0x2c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
        iVar1 = iVar1 + 1;
      }
      for (piVar4 = *(int **)(iVar3 + 0x30); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        iVar1 = iVar1 + 1;
      }
      return iVar1;
    }
  }
  return 0;
}
