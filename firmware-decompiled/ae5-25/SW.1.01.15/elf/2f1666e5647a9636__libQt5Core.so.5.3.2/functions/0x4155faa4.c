// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4155faa4
// 地址：0x4155faa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4155faa4(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    iVar2 = *(int *)(param_1 + 0x60);
    iVar1 = *(int *)(param_1 + 100);
  }
  else {
    iVar2 = **(int **)(param_1 + 0x10);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  return *(int *)(iVar2 + 0xc) + iVar1 * 2 + iVar2;
}
