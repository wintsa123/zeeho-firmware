// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41502830
// 地址：0x41502830
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41502830(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;

  iVar3 = *(int *)(param_2 + 0x10);
  iVar1 = *(int *)(param_1 + 0x10) - iVar3;
  if (iVar1 == 0) {
    puVar4 = (uint *)(param_1 + 0x14U) + iVar3;
    puVar2 = (uint *)(param_2 + 0x14 + iVar3 * 4);
    do {
      puVar4 = puVar4 + -1;
      puVar2 = puVar2 + -1;
      if (*puVar4 != *puVar2) {
        if (*puVar4 < *puVar2) {
          return -1;
        }
        return 1;
      }
    } while ((uint *)(param_1 + 0x14U) < puVar4);
  }
  return iVar1;
}
