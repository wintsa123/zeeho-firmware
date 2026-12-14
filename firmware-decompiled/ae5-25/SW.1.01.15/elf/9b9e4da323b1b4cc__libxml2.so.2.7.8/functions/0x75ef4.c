// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00075ef4
// 地址：0x75ef4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00075ef4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xa4) != 0) {
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0xa4); iVar2 = iVar2 + 1) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xa0) + iVar2 * 4);
      if (*(int *)(iVar1 + 0x30) == param_2) {
        return iVar1;
      }
    }
  }
  return 0;
}
