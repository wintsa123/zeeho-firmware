// 功能：实现 hashmapCountCollisions：检查条件或比较数据并返回判断结果；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：hashmapCountCollisions
// 地址：0x42183da6
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int hashmapCountCollisions(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = 0;
  for (iVar3 = 0; param_1[1] != iVar3; iVar3 = iVar3 + 1) {
    iVar2 = *(int *)(*param_1 + iVar3 * 4);
    while ((iVar2 != 0 && (iVar2 = *(int *)(iVar2 + 0xc), iVar2 != 0))) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}
